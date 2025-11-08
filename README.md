# BT-Jamm (Authorized Bluetooth Lab Project)

> **Disclaimer:**  
> This repository is for educational and authorized research purposes **only**.  
> It does **not** include any operational jamming code.  
> Unauthorized interference with wireless communications is illegal in most countries.  
> Use this only in a controlled lab environment you own or have explicit written permission to operate in.

## Overview
BT-Jamm is a research skeleton for experimenting with **Bluetooth signal analysis** on the ESP32 platform.  
It demonstrates project organization, dependency management, and safe simulation of BLE packet generation.

## Contents
- `firmware/bt_jamm_stub.ino` – a harmless stub sketch that simply prints simulated “jam” events over serial.
- `requirements.txt` – reference list of Arduino/PlatformIO dependencies.
- This `README.md` – documentation and legal disclaimer.

## Legal Notes
This project intentionally excludes all functionality that could emit or interfere with radio signals.  
To learn about lawful RF testing, consult your local regulatory authority (e.g., FCC, CE, TRA, CITC, or NTRA).

## Authorized Lab Workflow
1. Set up an isolated test environment (Faraday box or shielded enclosure).
2. Use official Espressif libraries only.
3. For simulations, rely on the provided stub sketch or virtual devices.

## Credits
Author: Rayan  
License: MIT (for educational use)
