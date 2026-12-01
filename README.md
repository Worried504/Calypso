# Calypso

## Purpose:
I created this program due to a weird bug we were experiencing that would cause powershell scripts to fail within SCCM.  To resolve this I created a serized C++ program to launch the program for you.

## Required files:
program.ini
Calypso.exe

## Files created:
programlogs.txt

## Limitations:
Calyspo can only consume 10 commands.  The concept was to not offload all the work to Calypso but to augment SCCMs abililty and functionality.  Our business unit discovered a limitation with only allowing 5 commands and bumped it up to 10.
