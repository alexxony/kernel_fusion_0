cmake_minimum_required(VERSION 3.16)
project(attn_bfm CXX C)

# ---- Standards ----
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# ---- SystemC location (pkg-config does NOT find systemc; link manually) ----
# Override with -DSYSTEMC_HOME=... ; default to the verified install.
if(NOT DEFINED SYSTEMC_HOME)
  if(DEFINED ENV{SYSTEMC_HOME})
    set(SYSTEMC_HOME $ENV{SYSTEMC_HOME})
  else()
    set(SYSTEMC_HOME "/home/kimsh/.local")
  endif()
endif()
message(STATUS "SYSTEMC_HOME = ${SYSTEMC_HOME}")

set(SYSTEMC_INCLUDE "${SYSTEMC_HOME}/include")
set(SYSTEMC_LIBDIR  "${SYSTEMC_HOME}/lib")
find_library(SYSTEMC_LIB NAMES systemc PATHS ${SYSTEMC_LIBDIR} NO_DEFAULT_PATH)
if(NOT SYSTEMC_LIB)
  message(FATAL_ERROR "libsystemc not found in ${SYSTEMC_LIBDIR}")
endif()
message(STATUS "SYSTEMC_LIB = ${SYSTEMC_LIB}")

# ---- refc golden reference (bit-exact source of LUTs + integer primitives) ----
set(REFC_DIR "${CMAKE_CURRENT_SOURCE_DIR}/../refc")

# ---- BFM executable ----
add_executable(bfm_sim
  ${CMAKE_CURRENT_SOURCE_DIR}/src/sc_main.cpp
  ${CMAKE_CURRENT_SOURCE_DIR}/src/attn_bfm.cpp
  ${REFC_DIR}/src/attn_ref.c          # golden integer math, compiled in
)

target_include_directories(bfm_sim PRIVATE
  ${CMAKE_CURRENT_SOURCE_DIR}/include
  ${REFC_DIR}/include
  ${SYSTEMC_INCLUDE}
)

target_compile_options(bfm_sim PRIVATE -Wall -Wextra)
# SC_HAS_PROCESS is deprecated in IEEE 1666-2023 (still required by SystemC 3.0 modules);
# suppress the library-emitted deprecation note for a clean -Wall -Wextra build.
target_compile_definitions(bfm_sim PRIVATE SC_ALLOW_DEPRECATED_IEEE_API)

target_link_libraries(bfm_sim PRIVATE ${SYSTEMC_LIB} m)

# rpath so the binary finds libsystemc.so at runtime
set_target_properties(bfm_sim PROPERTIES
  BUILD_RPATH   "${SYSTEMC_LIBDIR}"
  INSTALL_RPATH "${SYSTEMC_LIBDIR}"
)
