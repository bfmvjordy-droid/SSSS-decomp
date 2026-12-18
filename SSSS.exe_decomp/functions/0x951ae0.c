// rea decompile_all
// name: FUN_00951ae0
// address: 0x951ae0
// body: available
// range: 0x951ae0-0x951be0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00951ae0(undefined8 *param_1,undefined8 *param_2,int param_3,int param_4,short param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  
  puVar5 = (undefined8 *)(param_3 + (int)param_1);
  do {
    uVar1 = *param_1;
    uVar2 = *(undefined8 *)((int)param_1 + 1);
    uVar9 = (ushort)(((uint7)(byte)((ulonglong)uVar1 >> 0x18) << 0x30) >> 0x28);
    uVar10 = (ushort)(((uint7)(byte)((ulonglong)uVar2 >> 0x18) << 0x30) >> 0x28);
    uVar3 = *puVar5;
    uVar4 = *(undefined8 *)((int)puVar5 + 1);
    uVar11 = (ushort)(((uint7)(byte)((ulonglong)uVar3 >> 0x18) << 0x30) >> 0x28);
    uVar12 = (ushort)(((uint7)(byte)((ulonglong)uVar4 >> 0x18) << 0x30) >> 0x28);
    uVar6 = (ushort)(((ushort)uVar1 & 0xff) + ((ushort)uVar2 & 0xff) + ((ushort)uVar3 & 0xff) +
                     ((ushort)uVar4 & 0xff) + 2) >> 2;
    uVar7 = (ushort)((ushort)(byte)((ulonglong)uVar1 >> 8) + (ushort)(byte)((ulonglong)uVar2 >> 8) +
                     (ushort)(byte)((ulonglong)uVar3 >> 8) + (ushort)(byte)((ulonglong)uVar4 >> 8) +
                    2) >> 2;
    uVar8 = (ushort)((short)CONCAT21(uVar9,(char)((ulonglong)uVar1 >> 0x10)) +
                     (short)CONCAT21(uVar10,(char)((ulonglong)uVar2 >> 0x10)) +
                     (short)CONCAT21(uVar11,(char)((ulonglong)uVar3 >> 0x10)) +
                     (short)CONCAT21(uVar12,(char)((ulonglong)uVar4 >> 0x10)) + 2U) >> 2;
    uVar9 = (ushort)((uVar9 >> 8) + (uVar10 >> 8) + (uVar11 >> 8) + (uVar12 >> 8) + 2) >> 2;
    uVar10 = (ushort)((ushort)(byte)((ulonglong)uVar1 >> 0x20) +
                      (ushort)(byte)((ulonglong)uVar2 >> 0x20) +
                      (ushort)(byte)((ulonglong)uVar3 >> 0x20) +
                      (ushort)(byte)((ulonglong)uVar4 >> 0x20) + 2) >> 2;
    uVar11 = (ushort)((ushort)(byte)((ulonglong)uVar1 >> 0x28) +
                      (ushort)(byte)((ulonglong)uVar2 >> 0x28) +
                      (ushort)(byte)((ulonglong)uVar3 >> 0x28) +
                      (ushort)(byte)((ulonglong)uVar4 >> 0x28) + 2) >> 2;
    uVar12 = (ushort)((ushort)(byte)((ulonglong)uVar1 >> 0x30) +
                      (ushort)(byte)((ulonglong)uVar2 >> 0x30) +
                      (ushort)(byte)((ulonglong)uVar3 >> 0x30) +
                      (ushort)(byte)((ulonglong)uVar4 >> 0x30) + 2) >> 2;
    uVar13 = (ushort)((ushort)(byte)((ulonglong)uVar1 >> 0x38) +
                      (ushort)(byte)((ulonglong)uVar2 >> 0x38) +
                      (ushort)(byte)((ulonglong)uVar3 >> 0x38) +
                      (ushort)(byte)((ulonglong)uVar4 >> 0x38) + 2) >> 2;
    *param_2 = CONCAT44(CONCAT13((uVar13 != 0) * (uVar13 < 0x100) * (char)uVar13 - (0xff < uVar13),
                                 CONCAT12((uVar12 != 0) * (uVar12 < 0x100) * (char)uVar12 -
                                          (0xff < uVar12),
                                          CONCAT11((uVar11 != 0) * (uVar11 < 0x100) * (char)uVar11 -
                                                   (0xff < uVar11),
                                                   (uVar10 != 0) * (uVar10 < 0x100) * (char)uVar10 -
                                                   (0xff < uVar10)))),
                        CONCAT13((uVar9 != 0) * (uVar9 < 0x100) * (char)uVar9 - (0xff < uVar9),
                                 CONCAT12((uVar8 != 0) * (uVar8 < 0x100) * (char)uVar8 -
                                          (0xff < uVar8),
                                          CONCAT11((uVar7 != 0) * (uVar7 < 0x100) * (char)uVar7 -
                                                   (0xff < uVar7),
                                                   (uVar6 != 0) * (uVar6 < 0x100) * (char)uVar6 -
                                                   (0xff < uVar6)))));
    uVar1 = param_1[1];
    uVar2 = *(undefined8 *)((int)param_1 + 9);
    uVar9 = (ushort)(((uint7)(byte)((ulonglong)uVar1 >> 0x18) << 0x30) >> 0x28);
    uVar10 = (ushort)(((uint7)(byte)((ulonglong)uVar2 >> 0x18) << 0x30) >> 0x28);
    param_1 = (undefined8 *)((int)param_1 + param_4);
    uVar3 = puVar5[1];
    uVar4 = *(undefined8 *)((int)puVar5 + 9);
    uVar11 = (ushort)(((uint7)(byte)((ulonglong)uVar3 >> 0x18) << 0x30) >> 0x28);
    uVar12 = (ushort)(((uint7)(byte)((ulonglong)uVar4 >> 0x18) << 0x30) >> 0x28);
    puVar5 = (undefined8 *)((int)puVar5 + param_4);
    uVar6 = (ushort)(((ushort)uVar1 & 0xff) + ((ushort)uVar2 & 0xff) + ((ushort)uVar3 & 0xff) +
                     ((ushort)uVar4 & 0xff) + 2) >> 2;
    uVar7 = (ushort)((ushort)(byte)((ulonglong)uVar1 >> 8) + (ushort)(byte)((ulonglong)uVar2 >> 8) +
                     (ushort)(byte)((ulonglong)uVar3 >> 8) + (ushort)(byte)((ulonglong)uVar4 >> 8) +
                    2) >> 2;
    uVar8 = (ushort)((short)CONCAT21(uVar9,(char)((ulonglong)uVar1 >> 0x10)) +
                     (short)CONCAT21(uVar10,(char)((ulonglong)uVar2 >> 0x10)) +
                     (short)CONCAT21(uVar11,(char)((ulonglong)uVar3 >> 0x10)) +
                     (short)CONCAT21(uVar12,(char)((ulonglong)uVar4 >> 0x10)) + 2U) >> 2;
    uVar9 = (ushort)((uVar9 >> 8) + (uVar10 >> 8) + (uVar11 >> 8) + (uVar12 >> 8) + 2) >> 2;
    uVar10 = (ushort)((ushort)(byte)((ulonglong)uVar1 >> 0x20) +
                      (ushort)(byte)((ulonglong)uVar2 >> 0x20) +
                      (ushort)(byte)((ulonglong)uVar3 >> 0x20) +
                      (ushort)(byte)((ulonglong)uVar4 >> 0x20) + 2) >> 2;
    uVar11 = (ushort)((ushort)(byte)((ulonglong)uVar1 >> 0x28) +
                      (ushort)(byte)((ulonglong)uVar2 >> 0x28) +
                      (ushort)(byte)((ulonglong)uVar3 >> 0x28) +
                      (ushort)(byte)((ulonglong)uVar4 >> 0x28) + 2) >> 2;
    uVar12 = (ushort)((ushort)(byte)((ulonglong)uVar1 >> 0x30) +
                      (ushort)(byte)((ulonglong)uVar2 >> 0x30) +
                      (ushort)(byte)((ulonglong)uVar3 >> 0x30) +
                      (ushort)(byte)((ulonglong)uVar4 >> 0x30) + 2) >> 2;
    uVar13 = (ushort)((ushort)(byte)((ulonglong)uVar1 >> 0x38) +
                      (ushort)(byte)((ulonglong)uVar2 >> 0x38) +
                      (ushort)(byte)((ulonglong)uVar3 >> 0x38) +
                      (ushort)(byte)((ulonglong)uVar4 >> 0x38) + 2) >> 2;
    param_2[1] = CONCAT44(CONCAT13((uVar13 != 0) * (uVar13 < 0x100) * (char)uVar13 - (0xff < uVar13)
                                   ,CONCAT12((uVar12 != 0) * (uVar12 < 0x100) * (char)uVar12 -
                                             (0xff < uVar12),
                                             CONCAT11((uVar11 != 0) * (uVar11 < 0x100) *
                                                      (char)uVar11 - (0xff < uVar11),
                                                      (uVar10 != 0) * (uVar10 < 0x100) *
                                                      (char)uVar10 - (0xff < uVar10)))),
                          CONCAT13((uVar9 != 0) * (uVar9 < 0x100) * (char)uVar9 - (0xff < uVar9),
                                   CONCAT12((uVar8 != 0) * (uVar8 < 0x100) * (char)uVar8 -
                                            (0xff < uVar8),
                                            CONCAT11((uVar7 != 0) * (uVar7 < 0x100) * (char)uVar7 -
                                                     (0xff < uVar7),
                                                     (uVar6 != 0) * (uVar6 < 0x100) * (char)uVar6 -
                                                     (0xff < uVar6)))));
    param_2 = (undefined8 *)((int)param_2 + param_4);
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  return;
}

