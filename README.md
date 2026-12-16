# XV6 RISC-V | Evaluación de Producto - Unidad 02

<p align="center">
  <strong>Sistemas Operativos</strong><br>
  Universidad Nacional Jorge Basadre Grohmann<br>
  Sexto Ciclo | Semestre 2026-II
</p>

---

## Descripción del Proyecto

Este proyecto consiste en la modificación e implementación de nuevas funcionalidades en el núcleo (*kernel*) y el espacio de usuario del sistema operativo **xv6 para la arquitectura RISC-V**.

El objetivo es analizar y ampliar diferentes componentes fundamentales de un sistema operativo mediante la implementación de comandos, pruebas de funcionamiento y evaluación de rendimiento.

### Funcionalidades implementadas

| N.º | Módulo | Funcionalidades |
|:---:|---|---|
| 01 | **Inspección de Memoria** | Comando `meminfo` y pruebas de memoria `memtest`. |
| 02 | **Planificación de Procesos** | Contador de despachos en el PCB, comando `psinfo` y pruebas `cpuwork`. |
| 03 | **Gestión de Archivos y E/S** | Comando `fileinfo` y pruebas de rendimiento `iotest`. |
| 04 | **Seguridad y Sistemas Distribuidos** | Validación de parámetros, exclusión mutua y análisis comparativo xv6 vs. Linux. |

---

## Integrantes del Equipo

| Integrante | Responsabilidad | Funcionalidades |
|---|---|---|
| **Ronald Alexander Huaman Huanca** | Integrante 1 - Gestión de Memoria | `meminfo`, `memtest` |
| **Franklin Cristofier Anahua Cahuachia** | Integrante 2 - Planificación de Procesos | `psinfo`, `cpuwork` |
| **Jhon Williams Anahua Layme** | Integrante 3 - Gestión de Archivos, E/S y Sistemas Distribuidos | `fileinfo`, `iotest` |

---

## Tecnologías y Herramientas

| Herramienta | Descripción |
|---|---|
| **Ubuntu 24.04 LTS** | Sistema operativo de desarrollo recomendado. |
| **GCC RISC-V** | Compilador cruzado para la arquitectura RISC-V. |
| **QEMU** | Emulador para ejecutar xv6. |
| **Git** | Control de versiones. |
| **GDB** | Depuración del sistema. |

### Requisitos del sistema

- Ubuntu 24.04 LTS (instalación nativa, máquina virtual o WSL 2).
- GCC para RISC-V.
- QEMU.
- Git.
- GDB multiarch.
- Herramientas de compilación de Linux.

---

##  Instalación de dependencias

Para instalar las herramientas necesarias en Ubuntu o Debian, ejecutar los siguientes comandos en la terminal:

**1. Actualizar los repositorios:**

```bash
sudo apt update
```

**2. Instalar las dependencias:**

```bash
sudo apt install -y git build-essential gdb-multiarch qemu-system-misc gcc-riscv64-linux-gnu binutils-riscv64-linux-gnu bc
```

---

##  Repositorio y versión base

El proyecto utiliza como referencia el repositorio original de xv6 desarrollado por MIT.

- **Repositorio original:** [mit-pdos/xv6-riscv](https://github.com/mit-pdos/xv6-riscv)
- **Arquitectura:** RISC-V
- **Commit base:** `fa2ddcb7ca87a77af579380a6eafd5aff163b44f`

---

## Archivos y documentación

| Documento | Descripción | Enlace |
|---|---|---|
|  **Informe final** | Documento con el desarrollo, implementación y resultados del proyecto. | [Ver informe](https://docs.google.com/document/d/1bngWFMEvav4mcGHYuT_cjFsFK2J1DY-J9qXM1JP6R0/edit?usp=sharing) |
| **Diapositivas** | Presentación utilizada para la exposición del proyecto. | [Ver presentación](https://canva.link/5spw9r91a502769) |

---
