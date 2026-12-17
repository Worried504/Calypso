# Calypso

## Overview

Calypso is a lightweight utility that runs application installation commands in sequence as part of a Microsoft System Center Configuration Manager (SCCM) deployment.

Calypso was developed to address recurring PowerShell script failures in SCCM. Administrators can update the deployment by editing a plain-text configuration file and review the execution log to troubleshoot failures.

## Features

- Run multiple installation commands in a single deployment.
- Control execution order through a plain-text file.
- Record commands and reported errors in a local log.
- Change commands without rebuilding the executable.

## Required files

| File | Description |
| --- | --- |
| `Calypso.exe` | Runs the commands listed in the configuration file. |
| `program.ini` | Contains the commands in execution order. |

## Generated files

| File | Description |
| --- | --- |
| `programlogs.txt` | Records execution history and reported errors. |

## Configuration

Enter one command per line in `program.ini`. Calypso runs the commands from top to bottom, waiting for each command to finish before starting the next.

## Limitations

Keep `program.ini` to **10 lines or fewer**. The original five-command limit was increased to ten to accommodate larger deployments.

Calypso supplements SCCM by handling command execution and logging within a deployment.
