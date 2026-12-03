@echo off
rem build_rtl.bat - builds tinytracer_sim_rtl.exe: the simulator with the CORDIC RTL model.
rem Run from this folder after regenerating the model (raytracer\cordic\generate.sh in WSL).
setlocal enabledelayedexpansion
set C=..\..\raytracer\cordic
set SRCS=
for %%f in (%C%\model\*.cpp) do set SRCS=!SRCS! %%f
g++ -O2 -std=c++17 -DCORDIC_RTL -DVL_TIME_CONTEXT -I%C% -I%C%\model -I%C%\runtime -I%C%\runtime\vltstd ^
    tinytracer_sim.cpp %SRCS% %C%\runtime\verilated.cpp %C%\runtime\verilated_threads.cpp -o tinytracer_sim_rtl
if errorlevel 1 (echo build failed) else (echo built tinytracer_sim_rtl.exe)
