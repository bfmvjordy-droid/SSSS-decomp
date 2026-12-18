// rea decompile_all
// name: FUN_00953430
// address: 0x953430
// body: available
// range: 0x953430-0x95354b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00953430(ulonglong *param_1,undefined8 *param_2,int param_3,int param_4,int param_5)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  undefined1 uVar6;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  ulonglong uVar7;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  ulonglong uVar15;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  undefined1 uVar25;
  char cVar26;
  undefined1 uVar27;
  char cVar28;
  undefined1 uVar29;
  char cVar30;
  undefined1 uVar31;
  ulonglong uVar32;
  
  if (param_3 == param_4) {
    uVar5 = *param_1;
    uVar32 = *(ulonglong *)((int)param_1 + 1);
    uVar6 = pavgb((char)uVar5,(char)uVar32);
    uVar8 = pavgb((char)(uVar5 >> 8),(char)(uVar32 >> 8));
    uVar9 = pavgb((char)(uVar5 >> 0x10),(char)(uVar32 >> 0x10));
    uVar10 = pavgb((char)(uVar5 >> 0x18),(char)(uVar32 >> 0x18));
    uVar11 = pavgb((char)(uVar5 >> 0x20),(char)(uVar32 >> 0x20));
    uVar12 = pavgb((char)(uVar5 >> 0x28),(char)(uVar32 >> 0x28));
    uVar13 = pavgb((char)(uVar5 >> 0x30),(char)(uVar32 >> 0x30));
    uVar14 = pavgb((char)(uVar5 >> 0x38),(char)(uVar32 >> 0x38));
    uVar7 = CONCAT17(uVar14,CONCAT16(uVar13,CONCAT15(uVar12,CONCAT14(uVar11,CONCAT13(uVar10,CONCAT12
                                                  (uVar9,CONCAT11(uVar8,uVar6)))))));
    uVar5 = uVar5 ^ uVar32;
    do {
      param_1 = (ulonglong *)(param_4 + (int)param_1);
      uVar32 = *param_1;
      uVar1 = *(ulonglong *)((int)param_1 + 1);
      param_1 = (ulonglong *)((int)param_1 + param_4);
      uVar6 = pavgb((char)uVar32,(char)uVar1);
      uVar9 = pavgb((char)(uVar32 >> 8),(char)(uVar1 >> 8));
      uVar11 = pavgb((char)(uVar32 >> 0x10),(char)(uVar1 >> 0x10));
      uVar13 = pavgb((char)(uVar32 >> 0x18),(char)(uVar1 >> 0x18));
      uVar16 = pavgb((char)(uVar32 >> 0x20),(char)(uVar1 >> 0x20));
      uVar17 = pavgb((char)(uVar32 >> 0x28),(char)(uVar1 >> 0x28));
      uVar18 = pavgb((char)(uVar32 >> 0x30),(char)(uVar1 >> 0x30));
      uVar19 = pavgb((char)(uVar32 >> 0x38),(char)(uVar1 >> 0x38));
      uVar15 = CONCAT17(uVar19,CONCAT16(uVar18,CONCAT15(uVar17,CONCAT14(uVar16,CONCAT13(uVar13,
                                                  CONCAT12(uVar11,CONCAT11(uVar9,uVar6)))))));
      cVar20 = pavgb(uVar6,(char)uVar7);
      cVar21 = pavgb(uVar9,(char)(uVar7 >> 8));
      cVar22 = pavgb(uVar11,(char)(uVar7 >> 0x10));
      cVar23 = pavgb(uVar13,(char)(uVar7 >> 0x18));
      cVar24 = pavgb(uVar16,(char)(uVar7 >> 0x20));
      cVar26 = pavgb(uVar17,(char)(uVar7 >> 0x28));
      cVar28 = pavgb(uVar18,(char)(uVar7 >> 0x30));
      cVar30 = pavgb(uVar19,(char)(uVar7 >> 0x38));
      uVar2 = *param_2;
      uVar5 = (uVar32 ^ uVar1 | uVar5) & (uVar15 ^ uVar7) & 0x101010101010101;
      uVar8 = pavgb(cVar20 - (char)uVar5,(char)uVar2);
      uVar10 = pavgb(cVar21 - (char)(uVar5 >> 8),(char)((ulonglong)uVar2 >> 8));
      uVar12 = pavgb(cVar22 - (char)(uVar5 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
      uVar14 = pavgb(cVar23 - (char)(uVar5 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
      uVar25 = pavgb(cVar24 - (char)(uVar5 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
      uVar27 = pavgb(cVar26 - (char)(uVar5 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
      uVar29 = pavgb(cVar28 - (char)(uVar5 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
      uVar31 = pavgb(cVar30 - (char)(uVar5 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
      *param_2 = CONCAT17(uVar31,CONCAT16(uVar29,CONCAT15(uVar27,CONCAT14(uVar25,CONCAT13(uVar14,
                                                  CONCAT12(uVar12,CONCAT11(uVar10,uVar8)))))));
      param_2 = (undefined8 *)((int)param_2 + param_4);
      uVar5 = *param_1;
      uVar3 = *(ulonglong *)((int)param_1 + 1);
      uVar8 = pavgb((char)uVar5,(char)uVar3);
      uVar10 = pavgb((char)(uVar5 >> 8),(char)(uVar3 >> 8));
      uVar12 = pavgb((char)(uVar5 >> 0x10),(char)(uVar3 >> 0x10));
      uVar14 = pavgb((char)(uVar5 >> 0x18),(char)(uVar3 >> 0x18));
      uVar25 = pavgb((char)(uVar5 >> 0x20),(char)(uVar3 >> 0x20));
      uVar27 = pavgb((char)(uVar5 >> 0x28),(char)(uVar3 >> 0x28));
      uVar29 = pavgb((char)(uVar5 >> 0x30),(char)(uVar3 >> 0x30));
      uVar31 = pavgb((char)(uVar5 >> 0x38),(char)(uVar3 >> 0x38));
      uVar7 = CONCAT17(uVar31,CONCAT16(uVar29,CONCAT15(uVar27,CONCAT14(uVar25,CONCAT13(uVar14,
                                                  CONCAT12(uVar12,CONCAT11(uVar10,uVar8)))))));
      uVar5 = uVar5 ^ uVar3;
      cVar20 = pavgb(uVar8,uVar6);
      cVar21 = pavgb(uVar10,uVar9);
      cVar22 = pavgb(uVar12,uVar11);
      cVar23 = pavgb(uVar14,uVar13);
      cVar24 = pavgb(uVar25,uVar16);
      cVar26 = pavgb(uVar27,uVar17);
      cVar28 = pavgb(uVar29,uVar18);
      cVar30 = pavgb(uVar31,uVar19);
      uVar2 = *param_2;
      uVar32 = (uVar5 | uVar32 ^ uVar1) & (uVar7 ^ uVar15) & 0x101010101010101;
      uVar6 = pavgb(cVar20 - (char)uVar32,(char)uVar2);
      uVar8 = pavgb(cVar21 - (char)(uVar32 >> 8),(char)((ulonglong)uVar2 >> 8));
      uVar9 = pavgb(cVar22 - (char)(uVar32 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
      uVar10 = pavgb(cVar23 - (char)(uVar32 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
      uVar11 = pavgb(cVar24 - (char)(uVar32 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
      uVar12 = pavgb(cVar26 - (char)(uVar32 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
      uVar13 = pavgb(cVar28 - (char)(uVar32 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
      uVar14 = pavgb(cVar30 - (char)(uVar32 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
      *param_2 = CONCAT17(uVar14,CONCAT16(uVar13,CONCAT15(uVar12,CONCAT14(uVar11,CONCAT13(uVar10,
                                                  CONCAT12(uVar9,CONCAT11(uVar8,uVar6)))))));
      param_2 = (undefined8 *)((int)param_2 + param_4);
      param_5 = param_5 + -2;
    } while (param_5 != 0);
    return;
  }
  puVar4 = (ulonglong *)(param_3 + (int)param_1);
  do {
    uVar5 = *param_1;
    uVar32 = *(ulonglong *)((int)param_1 + 1);
    param_1 = (ulonglong *)((int)param_1 + param_4);
    uVar6 = pavgb((char)uVar5,(char)uVar32);
    uVar8 = pavgb((char)(uVar5 >> 8),(char)(uVar32 >> 8));
    uVar9 = pavgb((char)(uVar5 >> 0x10),(char)(uVar32 >> 0x10));
    uVar10 = pavgb((char)(uVar5 >> 0x18),(char)(uVar32 >> 0x18));
    uVar11 = pavgb((char)(uVar5 >> 0x20),(char)(uVar32 >> 0x20));
    uVar12 = pavgb((char)(uVar5 >> 0x28),(char)(uVar32 >> 0x28));
    uVar13 = pavgb((char)(uVar5 >> 0x30),(char)(uVar32 >> 0x30));
    uVar14 = pavgb((char)(uVar5 >> 0x38),(char)(uVar32 >> 0x38));
    uVar7 = *puVar4;
    uVar1 = *(ulonglong *)((int)puVar4 + 1);
    puVar4 = (ulonglong *)((int)puVar4 + param_4);
    uVar16 = pavgb((char)uVar7,(char)uVar1);
    uVar25 = pavgb((char)(uVar7 >> 8),(char)(uVar1 >> 8));
    uVar17 = pavgb((char)(uVar7 >> 0x10),(char)(uVar1 >> 0x10));
    uVar27 = pavgb((char)(uVar7 >> 0x18),(char)(uVar1 >> 0x18));
    uVar18 = pavgb((char)(uVar7 >> 0x20),(char)(uVar1 >> 0x20));
    uVar29 = pavgb((char)(uVar7 >> 0x28),(char)(uVar1 >> 0x28));
    uVar19 = pavgb((char)(uVar7 >> 0x30),(char)(uVar1 >> 0x30));
    uVar31 = pavgb((char)(uVar7 >> 0x38),(char)(uVar1 >> 0x38));
    cVar20 = pavgb(uVar16,uVar6);
    cVar21 = pavgb(uVar25,uVar8);
    cVar22 = pavgb(uVar17,uVar9);
    cVar23 = pavgb(uVar27,uVar10);
    cVar24 = pavgb(uVar18,uVar11);
    cVar26 = pavgb(uVar29,uVar12);
    cVar28 = pavgb(uVar19,uVar13);
    cVar30 = pavgb(uVar31,uVar14);
    uVar2 = *param_2;
    uVar5 = (uVar7 ^ uVar1 | uVar5 ^ uVar32) &
            (CONCAT17(uVar31,CONCAT16(uVar19,CONCAT15(uVar29,CONCAT14(uVar18,CONCAT13(uVar27,
                                                  CONCAT12(uVar17,CONCAT11(uVar25,uVar16))))))) ^
            CONCAT17(uVar14,CONCAT16(uVar13,CONCAT15(uVar12,CONCAT14(uVar11,CONCAT13(uVar10,CONCAT12
                                                  (uVar9,CONCAT11(uVar8,uVar6)))))))) &
            0x101010101010101;
    uVar6 = pavgb(cVar20 - (char)uVar5,(char)uVar2);
    uVar8 = pavgb(cVar21 - (char)(uVar5 >> 8),(char)((ulonglong)uVar2 >> 8));
    uVar9 = pavgb(cVar22 - (char)(uVar5 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
    uVar10 = pavgb(cVar23 - (char)(uVar5 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
    uVar11 = pavgb(cVar24 - (char)(uVar5 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
    uVar12 = pavgb(cVar26 - (char)(uVar5 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
    uVar13 = pavgb(cVar28 - (char)(uVar5 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
    uVar14 = pavgb(cVar30 - (char)(uVar5 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
    *param_2 = CONCAT17(uVar14,CONCAT16(uVar13,CONCAT15(uVar12,CONCAT14(uVar11,CONCAT13(uVar10,
                                                  CONCAT12(uVar9,CONCAT11(uVar8,uVar6)))))));
    param_2 = (undefined8 *)((int)param_2 + param_4);
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  return;
}

