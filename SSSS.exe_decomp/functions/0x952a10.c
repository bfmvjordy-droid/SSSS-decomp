// rea decompile_all
// name: FUN_00952a10
// address: 0x952a10
// body: available
// range: 0x952a10-0x952b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00952a10(undefined8 *param_1,ulonglong *param_2,int param_3,int param_4,short param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ushort uVar5;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  
  puVar4 = (undefined8 *)(param_3 + (int)param_1);
  do {
    uVar8 = *param_1;
    uVar1 = *(undefined8 *)((int)param_1 + 1);
    uVar11 = (ushort)(((uint7)(byte)((ulonglong)uVar8 >> 0x18) << 0x30) >> 0x28);
    uVar12 = (ushort)(((uint7)(byte)((ulonglong)uVar1 >> 0x18) << 0x30) >> 0x28);
    uVar2 = *puVar4;
    uVar3 = *(undefined8 *)((int)puVar4 + 1);
    uVar13 = (ushort)(((uint7)(byte)((ulonglong)uVar2 >> 0x18) << 0x30) >> 0x28);
    uVar14 = (ushort)(((uint7)(byte)((ulonglong)uVar3 >> 0x18) << 0x30) >> 0x28);
    uVar5 = (ushort)(((ushort)uVar8 & 0xff) + ((ushort)uVar1 & 0xff) + ((ushort)uVar2 & 0xff) +
                     ((ushort)uVar3 & 0xff) + 2) >> 2;
    uVar9 = (ushort)((ushort)(byte)((ulonglong)uVar8 >> 8) + (ushort)(byte)((ulonglong)uVar1 >> 8) +
                     (ushort)(byte)((ulonglong)uVar2 >> 8) + (ushort)(byte)((ulonglong)uVar3 >> 8) +
                    2) >> 2;
    uVar10 = (ushort)((short)CONCAT21(uVar11,(char)((ulonglong)uVar8 >> 0x10)) +
                      (short)CONCAT21(uVar12,(char)((ulonglong)uVar1 >> 0x10)) +
                      (short)CONCAT21(uVar13,(char)((ulonglong)uVar2 >> 0x10)) +
                      (short)CONCAT21(uVar14,(char)((ulonglong)uVar3 >> 0x10)) + 2U) >> 2;
    uVar11 = (ushort)((uVar11 >> 8) + (uVar12 >> 8) + (uVar13 >> 8) + (uVar14 >> 8) + 2) >> 2;
    uVar12 = (ushort)((ushort)(byte)((ulonglong)uVar8 >> 0x20) +
                      (ushort)(byte)((ulonglong)uVar1 >> 0x20) +
                      (ushort)(byte)((ulonglong)uVar2 >> 0x20) +
                      (ushort)(byte)((ulonglong)uVar3 >> 0x20) + 2) >> 2;
    uVar13 = (ushort)((ushort)(byte)((ulonglong)uVar8 >> 0x28) +
                      (ushort)(byte)((ulonglong)uVar1 >> 0x28) +
                      (ushort)(byte)((ulonglong)uVar2 >> 0x28) +
                      (ushort)(byte)((ulonglong)uVar3 >> 0x28) + 2) >> 2;
    uVar14 = (ushort)((ushort)(byte)((ulonglong)uVar8 >> 0x30) +
                      (ushort)(byte)((ulonglong)uVar1 >> 0x30) +
                      (ushort)(byte)((ulonglong)uVar2 >> 0x30) +
                      (ushort)(byte)((ulonglong)uVar3 >> 0x30) + 2) >> 2;
    uVar15 = (ushort)((ushort)(byte)((ulonglong)uVar8 >> 0x38) +
                      (ushort)(byte)((ulonglong)uVar1 >> 0x38) +
                      (ushort)(byte)((ulonglong)uVar2 >> 0x38) +
                      (ushort)(byte)((ulonglong)uVar3 >> 0x38) + 2) >> 2;
    uVar6 = CONCAT44(CONCAT13((uVar15 != 0) * (uVar15 < 0x100) * (char)uVar15 - (0xff < uVar15),
                              CONCAT12((uVar14 != 0) * (uVar14 < 0x100) * (char)uVar14 -
                                       (0xff < uVar14),
                                       CONCAT11((uVar13 != 0) * (uVar13 < 0x100) * (char)uVar13 -
                                                (0xff < uVar13),
                                                (uVar12 != 0) * (uVar12 < 0x100) * (char)uVar12 -
                                                (0xff < uVar12)))),
                     CONCAT13((uVar11 != 0) * (uVar11 < 0x100) * (char)uVar11 - (0xff < uVar11),
                              CONCAT12((uVar10 != 0) * (uVar10 < 0x100) * (char)uVar10 -
                                       (0xff < uVar10),
                                       CONCAT11((uVar9 != 0) * (uVar9 < 0x100) * (char)uVar9 -
                                                (0xff < uVar9),
                                                (uVar5 != 0) * (uVar5 < 0x100) * (char)uVar5 -
                                                (0xff < uVar5)))));
    uVar7 = uVar6 ^ *param_2;
    uVar8 = paddusb((uVar7 & 0xfefefefefefefefe) >> 1,uVar7 & 0x101010101010101);
    uVar6 = paddusb(uVar8,uVar6 & *param_2);
    *param_2 = uVar6;
    uVar8 = param_1[1];
    uVar1 = *(undefined8 *)((int)param_1 + 9);
    uVar11 = (ushort)(((uint7)(byte)((ulonglong)uVar8 >> 0x18) << 0x30) >> 0x28);
    uVar12 = (ushort)(((uint7)(byte)((ulonglong)uVar1 >> 0x18) << 0x30) >> 0x28);
    param_1 = (undefined8 *)((int)param_1 + param_4);
    uVar2 = puVar4[1];
    uVar3 = *(undefined8 *)((int)puVar4 + 9);
    uVar13 = (ushort)(((uint7)(byte)((ulonglong)uVar2 >> 0x18) << 0x30) >> 0x28);
    uVar14 = (ushort)(((uint7)(byte)((ulonglong)uVar3 >> 0x18) << 0x30) >> 0x28);
    puVar4 = (undefined8 *)((int)puVar4 + param_4);
    uVar5 = (ushort)(((ushort)uVar8 & 0xff) + ((ushort)uVar1 & 0xff) + ((ushort)uVar2 & 0xff) +
                     ((ushort)uVar3 & 0xff) + 2) >> 2;
    uVar9 = (ushort)((ushort)(byte)((ulonglong)uVar8 >> 8) + (ushort)(byte)((ulonglong)uVar1 >> 8) +
                     (ushort)(byte)((ulonglong)uVar2 >> 8) + (ushort)(byte)((ulonglong)uVar3 >> 8) +
                    2) >> 2;
    uVar10 = (ushort)((short)CONCAT21(uVar11,(char)((ulonglong)uVar8 >> 0x10)) +
                      (short)CONCAT21(uVar12,(char)((ulonglong)uVar1 >> 0x10)) +
                      (short)CONCAT21(uVar13,(char)((ulonglong)uVar2 >> 0x10)) +
                      (short)CONCAT21(uVar14,(char)((ulonglong)uVar3 >> 0x10)) + 2U) >> 2;
    uVar11 = (ushort)((uVar11 >> 8) + (uVar12 >> 8) + (uVar13 >> 8) + (uVar14 >> 8) + 2) >> 2;
    uVar12 = (ushort)((ushort)(byte)((ulonglong)uVar8 >> 0x20) +
                      (ushort)(byte)((ulonglong)uVar1 >> 0x20) +
                      (ushort)(byte)((ulonglong)uVar2 >> 0x20) +
                      (ushort)(byte)((ulonglong)uVar3 >> 0x20) + 2) >> 2;
    uVar13 = (ushort)((ushort)(byte)((ulonglong)uVar8 >> 0x28) +
                      (ushort)(byte)((ulonglong)uVar1 >> 0x28) +
                      (ushort)(byte)((ulonglong)uVar2 >> 0x28) +
                      (ushort)(byte)((ulonglong)uVar3 >> 0x28) + 2) >> 2;
    uVar14 = (ushort)((ushort)(byte)((ulonglong)uVar8 >> 0x30) +
                      (ushort)(byte)((ulonglong)uVar1 >> 0x30) +
                      (ushort)(byte)((ulonglong)uVar2 >> 0x30) +
                      (ushort)(byte)((ulonglong)uVar3 >> 0x30) + 2) >> 2;
    uVar15 = (ushort)((ushort)(byte)((ulonglong)uVar8 >> 0x38) +
                      (ushort)(byte)((ulonglong)uVar1 >> 0x38) +
                      (ushort)(byte)((ulonglong)uVar2 >> 0x38) +
                      (ushort)(byte)((ulonglong)uVar3 >> 0x38) + 2) >> 2;
    uVar6 = CONCAT44(CONCAT13((uVar15 != 0) * (uVar15 < 0x100) * (char)uVar15 - (0xff < uVar15),
                              CONCAT12((uVar14 != 0) * (uVar14 < 0x100) * (char)uVar14 -
                                       (0xff < uVar14),
                                       CONCAT11((uVar13 != 0) * (uVar13 < 0x100) * (char)uVar13 -
                                                (0xff < uVar13),
                                                (uVar12 != 0) * (uVar12 < 0x100) * (char)uVar12 -
                                                (0xff < uVar12)))),
                     CONCAT13((uVar11 != 0) * (uVar11 < 0x100) * (char)uVar11 - (0xff < uVar11),
                              CONCAT12((uVar10 != 0) * (uVar10 < 0x100) * (char)uVar10 -
                                       (0xff < uVar10),
                                       CONCAT11((uVar9 != 0) * (uVar9 < 0x100) * (char)uVar9 -
                                                (0xff < uVar9),
                                                (uVar5 != 0) * (uVar5 < 0x100) * (char)uVar5 -
                                                (0xff < uVar5)))));
    uVar7 = uVar6 ^ param_2[1];
    uVar8 = paddusb((uVar7 & 0xfefefefefefefefe) >> 1,uVar7 & 0x101010101010101);
    uVar6 = paddusb(uVar8,uVar6 & param_2[1]);
    param_2[1] = uVar6;
    param_2 = (ulonglong *)((int)param_2 + param_4);
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  return;
}

