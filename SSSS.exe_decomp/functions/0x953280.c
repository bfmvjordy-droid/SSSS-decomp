// rea decompile_all
// name: FUN_00953280
// address: 0x953280
// body: available
// range: 0x953280-0x95336c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00953280(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,int param_4,int param_5
                 )

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  
  if (param_5 == 8) {
    uVar1 = *param_1;
    uVar2 = *param_2;
    uVar4 = pavgb((char)uVar1,(char)uVar2);
    uVar5 = pavgb((char)((ulonglong)uVar1 >> 8),(char)((ulonglong)uVar2 >> 8));
    uVar6 = pavgb((char)((ulonglong)uVar1 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
    uVar7 = pavgb((char)((ulonglong)uVar1 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
    uVar8 = pavgb((char)((ulonglong)uVar1 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
    uVar9 = pavgb((char)((ulonglong)uVar1 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
    uVar10 = pavgb((char)((ulonglong)uVar1 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
    uVar11 = pavgb((char)((ulonglong)uVar1 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
    *param_2 = CONCAT17(uVar11,CONCAT16(uVar10,CONCAT15(uVar9,CONCAT14(uVar8,CONCAT13(uVar7,CONCAT12
                                                  (uVar6,CONCAT11(uVar5,uVar4)))))));
    param_2 = (undefined8 *)((int)param_2 + param_4);
    uVar1 = *(undefined8 *)((int)param_1 + param_4);
    puVar3 = (undefined8 *)((int)param_1 + param_4 + param_4);
    uVar2 = *param_2;
    uVar4 = pavgb((char)uVar1,(char)uVar2);
    uVar5 = pavgb((char)((ulonglong)uVar1 >> 8),(char)((ulonglong)uVar2 >> 8));
    uVar6 = pavgb((char)((ulonglong)uVar1 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
    uVar7 = pavgb((char)((ulonglong)uVar1 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
    uVar8 = pavgb((char)((ulonglong)uVar1 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
    uVar9 = pavgb((char)((ulonglong)uVar1 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
    uVar10 = pavgb((char)((ulonglong)uVar1 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
    uVar11 = pavgb((char)((ulonglong)uVar1 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
    *param_2 = CONCAT17(uVar11,CONCAT16(uVar10,CONCAT15(uVar9,CONCAT14(uVar8,CONCAT13(uVar7,CONCAT12
                                                  (uVar6,CONCAT11(uVar5,uVar4)))))));
    param_2 = (undefined8 *)((int)param_2 + param_4);
    uVar1 = *puVar3;
    puVar3 = (undefined8 *)((int)puVar3 + param_4);
    uVar2 = *param_2;
    uVar4 = pavgb((char)uVar1,(char)uVar2);
    uVar5 = pavgb((char)((ulonglong)uVar1 >> 8),(char)((ulonglong)uVar2 >> 8));
    uVar6 = pavgb((char)((ulonglong)uVar1 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
    uVar7 = pavgb((char)((ulonglong)uVar1 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
    uVar8 = pavgb((char)((ulonglong)uVar1 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
    uVar9 = pavgb((char)((ulonglong)uVar1 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
    uVar10 = pavgb((char)((ulonglong)uVar1 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
    uVar11 = pavgb((char)((ulonglong)uVar1 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
    *param_2 = CONCAT17(uVar11,CONCAT16(uVar10,CONCAT15(uVar9,CONCAT14(uVar8,CONCAT13(uVar7,CONCAT12
                                                  (uVar6,CONCAT11(uVar5,uVar4)))))));
    param_2 = (undefined8 *)((int)param_2 + param_4);
    uVar1 = *puVar3;
    puVar3 = (undefined8 *)((int)puVar3 + param_4);
    uVar2 = *param_2;
    uVar4 = pavgb((char)uVar1,(char)uVar2);
    uVar5 = pavgb((char)((ulonglong)uVar1 >> 8),(char)((ulonglong)uVar2 >> 8));
    uVar6 = pavgb((char)((ulonglong)uVar1 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
    uVar7 = pavgb((char)((ulonglong)uVar1 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
    uVar8 = pavgb((char)((ulonglong)uVar1 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
    uVar9 = pavgb((char)((ulonglong)uVar1 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
    uVar10 = pavgb((char)((ulonglong)uVar1 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
    uVar11 = pavgb((char)((ulonglong)uVar1 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
    *param_2 = CONCAT17(uVar11,CONCAT16(uVar10,CONCAT15(uVar9,CONCAT14(uVar8,CONCAT13(uVar7,CONCAT12
                                                  (uVar6,CONCAT11(uVar5,uVar4)))))));
    param_2 = (undefined8 *)((int)param_2 + param_4);
    uVar1 = *puVar3;
    puVar3 = (undefined8 *)((int)puVar3 + param_4);
    uVar2 = *param_2;
    uVar4 = pavgb((char)uVar1,(char)uVar2);
    uVar5 = pavgb((char)((ulonglong)uVar1 >> 8),(char)((ulonglong)uVar2 >> 8));
    uVar6 = pavgb((char)((ulonglong)uVar1 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
    uVar7 = pavgb((char)((ulonglong)uVar1 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
    uVar8 = pavgb((char)((ulonglong)uVar1 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
    uVar9 = pavgb((char)((ulonglong)uVar1 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
    uVar10 = pavgb((char)((ulonglong)uVar1 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
    uVar11 = pavgb((char)((ulonglong)uVar1 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
    *param_2 = CONCAT17(uVar11,CONCAT16(uVar10,CONCAT15(uVar9,CONCAT14(uVar8,CONCAT13(uVar7,CONCAT12
                                                  (uVar6,CONCAT11(uVar5,uVar4)))))));
    param_2 = (undefined8 *)((int)param_2 + param_4);
    uVar1 = *puVar3;
    puVar3 = (undefined8 *)((int)puVar3 + param_4);
    uVar2 = *param_2;
    uVar4 = pavgb((char)uVar1,(char)uVar2);
    uVar5 = pavgb((char)((ulonglong)uVar1 >> 8),(char)((ulonglong)uVar2 >> 8));
    uVar6 = pavgb((char)((ulonglong)uVar1 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
    uVar7 = pavgb((char)((ulonglong)uVar1 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
    uVar8 = pavgb((char)((ulonglong)uVar1 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
    uVar9 = pavgb((char)((ulonglong)uVar1 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
    uVar10 = pavgb((char)((ulonglong)uVar1 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
    uVar11 = pavgb((char)((ulonglong)uVar1 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
    *param_2 = CONCAT17(uVar11,CONCAT16(uVar10,CONCAT15(uVar9,CONCAT14(uVar8,CONCAT13(uVar7,CONCAT12
                                                  (uVar6,CONCAT11(uVar5,uVar4)))))));
    param_2 = (undefined8 *)((int)param_2 + param_4);
    uVar1 = *puVar3;
    uVar2 = *param_2;
    uVar4 = pavgb((char)uVar1,(char)uVar2);
    uVar5 = pavgb((char)((ulonglong)uVar1 >> 8),(char)((ulonglong)uVar2 >> 8));
    uVar6 = pavgb((char)((ulonglong)uVar1 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
    uVar7 = pavgb((char)((ulonglong)uVar1 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
    uVar8 = pavgb((char)((ulonglong)uVar1 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
    uVar9 = pavgb((char)((ulonglong)uVar1 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
    uVar10 = pavgb((char)((ulonglong)uVar1 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
    uVar11 = pavgb((char)((ulonglong)uVar1 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
    *param_2 = CONCAT17(uVar11,CONCAT16(uVar10,CONCAT15(uVar9,CONCAT14(uVar8,CONCAT13(uVar7,CONCAT12
                                                  (uVar6,CONCAT11(uVar5,uVar4)))))));
    uVar1 = *(undefined8 *)((int)puVar3 + param_4);
    uVar2 = *(undefined8 *)((int)param_2 + param_4);
    uVar4 = pavgb((char)uVar1,(char)uVar2);
    uVar5 = pavgb((char)((ulonglong)uVar1 >> 8),(char)((ulonglong)uVar2 >> 8));
    uVar6 = pavgb((char)((ulonglong)uVar1 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
    uVar7 = pavgb((char)((ulonglong)uVar1 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
    uVar8 = pavgb((char)((ulonglong)uVar1 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
    uVar9 = pavgb((char)((ulonglong)uVar1 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
    uVar10 = pavgb((char)((ulonglong)uVar1 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
    uVar11 = pavgb((char)((ulonglong)uVar1 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
    *(undefined8 *)((int)param_2 + param_4) =
         CONCAT17(uVar11,CONCAT16(uVar10,CONCAT15(uVar9,CONCAT14(uVar8,CONCAT13(uVar7,CONCAT12(uVar6
                                                  ,CONCAT11(uVar5,uVar4)))))));
    return;
  }
  uVar1 = *param_1;
  uVar2 = *param_2;
  uVar4 = pavgb((char)uVar1,(char)uVar2);
  uVar5 = pavgb((char)((ulonglong)uVar1 >> 8),(char)((ulonglong)uVar2 >> 8));
  uVar6 = pavgb((char)((ulonglong)uVar1 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
  uVar7 = pavgb((char)((ulonglong)uVar1 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
  uVar8 = pavgb((char)((ulonglong)uVar1 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
  uVar9 = pavgb((char)((ulonglong)uVar1 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
  uVar10 = pavgb((char)((ulonglong)uVar1 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
  uVar11 = pavgb((char)((ulonglong)uVar1 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
  *param_2 = CONCAT17(uVar11,CONCAT16(uVar10,CONCAT15(uVar9,CONCAT14(uVar8,CONCAT13(uVar7,CONCAT12(
                                                  uVar6,CONCAT11(uVar5,uVar4)))))));
  param_2 = (undefined8 *)((int)param_2 + param_4);
  uVar1 = *(undefined8 *)((int)param_1 + param_4);
  puVar3 = (undefined8 *)((int)param_1 + param_4 + param_4);
  uVar2 = *param_2;
  uVar4 = pavgb((char)uVar1,(char)uVar2);
  uVar5 = pavgb((char)((ulonglong)uVar1 >> 8),(char)((ulonglong)uVar2 >> 8));
  uVar6 = pavgb((char)((ulonglong)uVar1 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
  uVar7 = pavgb((char)((ulonglong)uVar1 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
  uVar8 = pavgb((char)((ulonglong)uVar1 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
  uVar9 = pavgb((char)((ulonglong)uVar1 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
  uVar10 = pavgb((char)((ulonglong)uVar1 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
  uVar11 = pavgb((char)((ulonglong)uVar1 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
  *param_2 = CONCAT17(uVar11,CONCAT16(uVar10,CONCAT15(uVar9,CONCAT14(uVar8,CONCAT13(uVar7,CONCAT12(
                                                  uVar6,CONCAT11(uVar5,uVar4)))))));
  param_2 = (undefined8 *)((int)param_2 + param_4);
  uVar1 = *puVar3;
  uVar2 = *param_2;
  uVar4 = pavgb((char)uVar1,(char)uVar2);
  uVar5 = pavgb((char)((ulonglong)uVar1 >> 8),(char)((ulonglong)uVar2 >> 8));
  uVar6 = pavgb((char)((ulonglong)uVar1 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
  uVar7 = pavgb((char)((ulonglong)uVar1 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
  uVar8 = pavgb((char)((ulonglong)uVar1 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
  uVar9 = pavgb((char)((ulonglong)uVar1 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
  uVar10 = pavgb((char)((ulonglong)uVar1 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
  uVar11 = pavgb((char)((ulonglong)uVar1 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
  *param_2 = CONCAT17(uVar11,CONCAT16(uVar10,CONCAT15(uVar9,CONCAT14(uVar8,CONCAT13(uVar7,CONCAT12(
                                                  uVar6,CONCAT11(uVar5,uVar4)))))));
  uVar1 = *(undefined8 *)((int)puVar3 + param_4);
  uVar2 = *(undefined8 *)((int)param_2 + param_4);
  uVar4 = pavgb((char)uVar1,(char)uVar2);
  uVar5 = pavgb((char)((ulonglong)uVar1 >> 8),(char)((ulonglong)uVar2 >> 8));
  uVar6 = pavgb((char)((ulonglong)uVar1 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
  uVar7 = pavgb((char)((ulonglong)uVar1 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
  uVar8 = pavgb((char)((ulonglong)uVar1 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
  uVar9 = pavgb((char)((ulonglong)uVar1 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
  uVar10 = pavgb((char)((ulonglong)uVar1 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
  uVar11 = pavgb((char)((ulonglong)uVar1 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
  *(undefined8 *)((int)param_2 + param_4) =
       CONCAT17(uVar11,CONCAT16(uVar10,CONCAT15(uVar9,CONCAT14(uVar8,CONCAT13(uVar7,CONCAT12(uVar6,
                                                  CONCAT11(uVar5,uVar4)))))));
  return;
}

