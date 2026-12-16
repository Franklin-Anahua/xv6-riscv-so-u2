Proyecto XV6 RISC-V - Evaluación de Producto Unidad 02

Asignatura: Sistemas Operativos
Universidad: Universidad Nacional Jorge Basadre Grohmann
Ciclo: Sexto | Semestre: 2026-II

Integrantes del Equipo

Ronald Alexander Huaman Huanca (Integrante 1) - Gestión de Memoria (meminfo, memtest)

Franklin Cristofier Anahua Cahuachia (Integrante 2) - Planificación de Procesos (psinfo, cpuwork)

Jhon Williams Anahua Layme (Integrante 3) - Gestión de Archivos, E/S (fileinfo, iotest) y Sistemas Distribuidos

Descripción del Proyecto

Modificación e implementación de funcionalidades en el núcleo y espacio de usuario del sistema operativo xv6 (arquitectura RISC-V):

Inspección de Memoria: Comando meminfo (tamaño de página, marcos libres, memoria física y virtual) y pruebas en memtest.

Planificación de Procesos: Contador de despachos en el PCB, comando psinfo y pruebas multiprocesador en cpuwork (CPUS=1 y CPUS=3).

Gestión de Archivos y E/S: Comando fileinfo (inodos, enlaces y bloques) y pruebas de rendimiento de búferes en iotest.

Seguridad y Sistemas Distribuidos: Validación de parámetros kernel/usuario, exclusión mutua y análisis comparativo xv6 vs. Linux.

Commit Base de XV6

Repositorio Original: https://github.com/mit-pdos/xv6-riscv

Commit Base Hash: fa2ddcb7ca87a77af579380a6eafd5aff163b44f

Requisitos de Software

SO recomendado: Ubuntu 24.04 LTS (Nativo, Máquina Virtual o mediante WSL 2)

Herramientas: GCC para RISC-V (gcc-riscv64-linux-gnu), QEMU (qemu-system-misc), Git, GDB.

Instalación de dependencias en Ubuntu/Debian

sudo apt update
sudo apt install git build-essential gdb-multiarch qemu-system-misc gcc-riscv64-linux-gnu binutils-riscv64-linux-gnu bc

Archivos y documentación

Informe final del proyecto: https://docs.google.com/document/d/1bngWFMEvav4mcGHYuT_cjJFsFK2J1DY-J9qXM1JP6R0/edit?usp=sharing

Diapositivas de presentación: https://canva.link/5spw9r91a502769


