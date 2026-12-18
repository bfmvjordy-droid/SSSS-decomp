// rea decompile_all
// name: FUN_00953990
// address: 0x953990
// body: available
// range: 0x953990-0x953b96 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00953990(ulonglong *param_1,undefined8 *param_2,int param_3,int param_4,int param_5)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  ulonglong uVar9;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  ulonglong uVar17;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  undefined1 uVar27;
  char cVar28;
  undefined1 uVar29;
  char cVar30;
  undefined1 uVar31;
  char cVar32;
  undefined1 uVar33;
  ulonglong uVar34;
  
  if (param_3 != param_4) {
    puVar5 = (ulonglong *)(param_3 + (int)param_1);
    do {
      uVar7 = *param_1;
      uVar34 = *(ulonglong *)((int)param_1 + 1);
      uVar8 = pavgb((char)uVar7,(char)uVar34);
      uVar10 = pavgb((char)(uVar7 >> 8),(char)(uVar34 >> 8));
      uVar11 = pavgb((char)(uVar7 >> 0x10),(char)(uVar34 >> 0x10));
      uVar12 = pavgb((char)(uVar7 >> 0x18),(char)(uVar34 >> 0x18));
      uVar13 = pavgb((char)(uVar7 >> 0x20),(char)(uVar34 >> 0x20));
      uVar14 = pavgb((char)(uVar7 >> 0x28),(char)(uVar34 >> 0x28));
      uVar15 = pavgb((char)(uVar7 >> 0x30),(char)(uVar34 >> 0x30));
      uVar16 = pavgb((char)(uVar7 >> 0x38),(char)(uVar34 >> 0x38));
      uVar9 = *puVar5;
      uVar1 = *(ulonglong *)((int)puVar5 + 1);
      uVar18 = pavgb((char)uVar9,(char)uVar1);
      uVar27 = pavgb((char)(uVar9 >> 8),(char)(uVar1 >> 8));
      uVar19 = pavgb((char)(uVar9 >> 0x10),(char)(uVar1 >> 0x10));
      uVar29 = pavgb((char)(uVar9 >> 0x18),(char)(uVar1 >> 0x18));
      uVar20 = pavgb((char)(uVar9 >> 0x20),(char)(uVar1 >> 0x20));
      uVar31 = pavgb((char)(uVar9 >> 0x28),(char)(uVar1 >> 0x28));
      uVar21 = pavgb((char)(uVar9 >> 0x30),(char)(uVar1 >> 0x30));
      uVar33 = pavgb((char)(uVar9 >> 0x38),(char)(uVar1 >> 0x38));
      cVar22 = pavgb(uVar18,uVar8);
      cVar23 = pavgb(uVar27,uVar10);
      cVar24 = pavgb(uVar19,uVar11);
      cVar25 = pavgb(uVar29,uVar12);
      cVar26 = pavgb(uVar20,uVar13);
      cVar28 = pavgb(uVar31,uVar14);
      cVar30 = pavgb(uVar21,uVar15);
      cVar32 = pavgb(uVar33,uVar16);
      uVar2 = *param_2;
      uVar7 = (uVar9 ^ uVar1 | uVar7 ^ uVar34) &
              (CONCAT17(uVar33,CONCAT16(uVar21,CONCAT15(uVar31,CONCAT14(uVar20,CONCAT13(uVar29,
                                                  CONCAT12(uVar19,CONCAT11(uVar27,uVar18))))))) ^
              CONCAT17(uVar16,CONCAT16(uVar15,CONCAT15(uVar14,CONCAT14(uVar13,CONCAT13(uVar12,
                                                  CONCAT12(uVar11,CONCAT11(uVar10,uVar8)))))))) &
              0x101010101010101;
      uVar8 = pavgb(cVar22 - (char)uVar7,(char)uVar2);
      uVar10 = pavgb(cVar23 - (char)(uVar7 >> 8),(char)((ulonglong)uVar2 >> 8));
      uVar11 = pavgb(cVar24 - (char)(uVar7 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
      uVar12 = pavgb(cVar25 - (char)(uVar7 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
      uVar13 = pavgb(cVar26 - (char)(uVar7 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
      uVar14 = pavgb(cVar28 - (char)(uVar7 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
      uVar15 = pavgb(cVar30 - (char)(uVar7 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
      uVar16 = pavgb(cVar32 - (char)(uVar7 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
      *param_2 = CONCAT17(uVar16,CONCAT16(uVar15,CONCAT15(uVar14,CONCAT14(uVar13,CONCAT13(uVar12,
                                                  CONCAT12(uVar11,CONCAT11(uVar10,uVar8)))))));
      uVar7 = param_1[1];
      uVar34 = *(ulonglong *)((int)param_1 + 9);
      param_1 = (ulonglong *)((int)param_1 + param_4);
      uVar8 = pavgb((char)uVar7,(char)uVar34);
      uVar10 = pavgb((char)(uVar7 >> 8),(char)(uVar34 >> 8));
      uVar11 = pavgb((char)(uVar7 >> 0x10),(char)(uVar34 >> 0x10));
      uVar12 = pavgb((char)(uVar7 >> 0x18),(char)(uVar34 >> 0x18));
      uVar13 = pavgb((char)(uVar7 >> 0x20),(char)(uVar34 >> 0x20));
      uVar14 = pavgb((char)(uVar7 >> 0x28),(char)(uVar34 >> 0x28));
      uVar15 = pavgb((char)(uVar7 >> 0x30),(char)(uVar34 >> 0x30));
      uVar16 = pavgb((char)(uVar7 >> 0x38),(char)(uVar34 >> 0x38));
      uVar9 = puVar5[1];
      uVar1 = *(ulonglong *)((int)puVar5 + 9);
      puVar5 = (ulonglong *)((int)puVar5 + param_4);
      uVar18 = pavgb((char)uVar9,(char)uVar1);
      uVar27 = pavgb((char)(uVar9 >> 8),(char)(uVar1 >> 8));
      uVar19 = pavgb((char)(uVar9 >> 0x10),(char)(uVar1 >> 0x10));
      uVar29 = pavgb((char)(uVar9 >> 0x18),(char)(uVar1 >> 0x18));
      uVar20 = pavgb((char)(uVar9 >> 0x20),(char)(uVar1 >> 0x20));
      uVar31 = pavgb((char)(uVar9 >> 0x28),(char)(uVar1 >> 0x28));
      uVar21 = pavgb((char)(uVar9 >> 0x30),(char)(uVar1 >> 0x30));
      uVar33 = pavgb((char)(uVar9 >> 0x38),(char)(uVar1 >> 0x38));
      cVar22 = pavgb(uVar18,uVar8);
      cVar23 = pavgb(uVar27,uVar10);
      cVar24 = pavgb(uVar19,uVar11);
      cVar25 = pavgb(uVar29,uVar12);
      cVar26 = pavgb(uVar20,uVar13);
      cVar28 = pavgb(uVar31,uVar14);
      cVar30 = pavgb(uVar21,uVar15);
      cVar32 = pavgb(uVar33,uVar16);
      uVar2 = param_2[1];
      uVar7 = (uVar9 ^ uVar1 | uVar7 ^ uVar34) &
              (CONCAT17(uVar33,CONCAT16(uVar21,CONCAT15(uVar31,CONCAT14(uVar20,CONCAT13(uVar29,
                                                  CONCAT12(uVar19,CONCAT11(uVar27,uVar18))))))) ^
              CONCAT17(uVar16,CONCAT16(uVar15,CONCAT15(uVar14,CONCAT14(uVar13,CONCAT13(uVar12,
                                                  CONCAT12(uVar11,CONCAT11(uVar10,uVar8)))))))) &
              0x101010101010101;
      uVar8 = pavgb(cVar22 - (char)uVar7,(char)uVar2);
      uVar10 = pavgb(cVar23 - (char)(uVar7 >> 8),(char)((ulonglong)uVar2 >> 8));
      uVar11 = pavgb(cVar24 - (char)(uVar7 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
      uVar12 = pavgb(cVar25 - (char)(uVar7 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
      uVar13 = pavgb(cVar26 - (char)(uVar7 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
      uVar14 = pavgb(cVar28 - (char)(uVar7 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
      uVar15 = pavgb(cVar30 - (char)(uVar7 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
      uVar16 = pavgb(cVar32 - (char)(uVar7 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
      param_2[1] = CONCAT17(uVar16,CONCAT16(uVar15,CONCAT15(uVar14,CONCAT14(uVar13,CONCAT13(uVar12,
                                                  CONCAT12(uVar11,CONCAT11(uVar10,uVar8)))))));
      param_2 = (undefined8 *)((int)param_2 + param_4);
      param_5 = param_5 + -1;
    } while (param_5 != 0);
    return;
  }
  uVar7 = *param_1;
  uVar34 = *(ulonglong *)((int)param_1 + 1);
  uVar8 = pavgb((char)uVar7,(char)uVar34);
  uVar10 = pavgb((char)(uVar7 >> 8),(char)(uVar34 >> 8));
  uVar11 = pavgb((char)(uVar7 >> 0x10),(char)(uVar34 >> 0x10));
  uVar12 = pavgb((char)(uVar7 >> 0x18),(char)(uVar34 >> 0x18));
  uVar13 = pavgb((char)(uVar7 >> 0x20),(char)(uVar34 >> 0x20));
  uVar14 = pavgb((char)(uVar7 >> 0x28),(char)(uVar34 >> 0x28));
  uVar15 = pavgb((char)(uVar7 >> 0x30),(char)(uVar34 >> 0x30));
  uVar16 = pavgb((char)(uVar7 >> 0x38),(char)(uVar34 >> 0x38));
  uVar9 = CONCAT17(uVar16,CONCAT16(uVar15,CONCAT15(uVar14,CONCAT14(uVar13,CONCAT13(uVar12,CONCAT12(
                                                  uVar11,CONCAT11(uVar10,uVar8)))))));
  uVar7 = uVar7 ^ uVar34;
  iVar4 = param_5;
  puVar6 = param_2;
  puVar5 = param_1;
  do {
    puVar5 = (ulonglong *)(param_4 + (int)puVar5);
    uVar34 = *puVar5;
    uVar1 = *(ulonglong *)((int)puVar5 + 1);
    puVar5 = (ulonglong *)((int)puVar5 + param_4);
    uVar8 = pavgb((char)uVar34,(char)uVar1);
    uVar11 = pavgb((char)(uVar34 >> 8),(char)(uVar1 >> 8));
    uVar13 = pavgb((char)(uVar34 >> 0x10),(char)(uVar1 >> 0x10));
    uVar15 = pavgb((char)(uVar34 >> 0x18),(char)(uVar1 >> 0x18));
    uVar18 = pavgb((char)(uVar34 >> 0x20),(char)(uVar1 >> 0x20));
    uVar19 = pavgb((char)(uVar34 >> 0x28),(char)(uVar1 >> 0x28));
    uVar20 = pavgb((char)(uVar34 >> 0x30),(char)(uVar1 >> 0x30));
    uVar21 = pavgb((char)(uVar34 >> 0x38),(char)(uVar1 >> 0x38));
    uVar17 = CONCAT17(uVar21,CONCAT16(uVar20,CONCAT15(uVar19,CONCAT14(uVar18,CONCAT13(uVar15,
                                                  CONCAT12(uVar13,CONCAT11(uVar11,uVar8)))))));
    cVar22 = pavgb(uVar8,(char)uVar9);
    cVar23 = pavgb(uVar11,(char)(uVar9 >> 8));
    cVar24 = pavgb(uVar13,(char)(uVar9 >> 0x10));
    cVar25 = pavgb(uVar15,(char)(uVar9 >> 0x18));
    cVar26 = pavgb(uVar18,(char)(uVar9 >> 0x20));
    cVar28 = pavgb(uVar19,(char)(uVar9 >> 0x28));
    cVar30 = pavgb(uVar20,(char)(uVar9 >> 0x30));
    cVar32 = pavgb(uVar21,(char)(uVar9 >> 0x38));
    uVar2 = *puVar6;
    uVar7 = (uVar34 ^ uVar1 | uVar7) & (uVar17 ^ uVar9) & 0x101010101010101;
    uVar10 = pavgb(cVar22 - (char)uVar7,(char)uVar2);
    uVar12 = pavgb(cVar23 - (char)(uVar7 >> 8),(char)((ulonglong)uVar2 >> 8));
    uVar14 = pavgb(cVar24 - (char)(uVar7 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
    uVar16 = pavgb(cVar25 - (char)(uVar7 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
    uVar27 = pavgb(cVar26 - (char)(uVar7 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
    uVar29 = pavgb(cVar28 - (char)(uVar7 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
    uVar31 = pavgb(cVar30 - (char)(uVar7 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
    uVar33 = pavgb(cVar32 - (char)(uVar7 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
    *puVar6 = CONCAT17(uVar33,CONCAT16(uVar31,CONCAT15(uVar29,CONCAT14(uVar27,CONCAT13(uVar16,
                                                  CONCAT12(uVar14,CONCAT11(uVar12,uVar10)))))));
    puVar6 = (undefined8 *)((int)puVar6 + param_4);
    uVar7 = *puVar5;
    uVar3 = *(ulonglong *)((int)puVar5 + 1);
    uVar10 = pavgb((char)uVar7,(char)uVar3);
    uVar12 = pavgb((char)(uVar7 >> 8),(char)(uVar3 >> 8));
    uVar14 = pavgb((char)(uVar7 >> 0x10),(char)(uVar3 >> 0x10));
    uVar16 = pavgb((char)(uVar7 >> 0x18),(char)(uVar3 >> 0x18));
    uVar27 = pavgb((char)(uVar7 >> 0x20),(char)(uVar3 >> 0x20));
    uVar29 = pavgb((char)(uVar7 >> 0x28),(char)(uVar3 >> 0x28));
    uVar31 = pavgb((char)(uVar7 >> 0x30),(char)(uVar3 >> 0x30));
    uVar33 = pavgb((char)(uVar7 >> 0x38),(char)(uVar3 >> 0x38));
    uVar9 = CONCAT17(uVar33,CONCAT16(uVar31,CONCAT15(uVar29,CONCAT14(uVar27,CONCAT13(uVar16,CONCAT12
                                                  (uVar14,CONCAT11(uVar12,uVar10)))))));
    uVar7 = uVar7 ^ uVar3;
    cVar22 = pavgb(uVar10,uVar8);
    cVar23 = pavgb(uVar12,uVar11);
    cVar24 = pavgb(uVar14,uVar13);
    cVar25 = pavgb(uVar16,uVar15);
    cVar26 = pavgb(uVar27,uVar18);
    cVar28 = pavgb(uVar29,uVar19);
    cVar30 = pavgb(uVar31,uVar20);
    cVar32 = pavgb(uVar33,uVar21);
    uVar2 = *puVar6;
    uVar34 = (uVar7 | uVar34 ^ uVar1) & (uVar9 ^ uVar17) & 0x101010101010101;
    uVar8 = pavgb(cVar22 - (char)uVar34,(char)uVar2);
    uVar10 = pavgb(cVar23 - (char)(uVar34 >> 8),(char)((ulonglong)uVar2 >> 8));
    uVar11 = pavgb(cVar24 - (char)(uVar34 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
    uVar12 = pavgb(cVar25 - (char)(uVar34 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
    uVar13 = pavgb(cVar26 - (char)(uVar34 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
    uVar14 = pavgb(cVar28 - (char)(uVar34 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
    uVar15 = pavgb(cVar30 - (char)(uVar34 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
    uVar16 = pavgb(cVar32 - (char)(uVar34 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
    *puVar6 = CONCAT17(uVar16,CONCAT16(uVar15,CONCAT15(uVar14,CONCAT14(uVar13,CONCAT13(uVar12,
                                                  CONCAT12(uVar11,CONCAT11(uVar10,uVar8)))))));
    puVar6 = (undefined8 *)((int)puVar6 + param_4);
    iVar4 = iVar4 + -2;
  } while (iVar4 != 0);
  param_2 = param_2 + 1;
  puVar5 = (ulonglong *)((int)param_1 + param_4 + 8);
  uVar7 = param_1[1];
  uVar34 = *(ulonglong *)((int)param_1 + 9);
  uVar8 = pavgb((char)uVar7,(char)uVar34);
  uVar10 = pavgb((char)(uVar7 >> 8),(char)(uVar34 >> 8));
  uVar11 = pavgb((char)(uVar7 >> 0x10),(char)(uVar34 >> 0x10));
  uVar12 = pavgb((char)(uVar7 >> 0x18),(char)(uVar34 >> 0x18));
  uVar13 = pavgb((char)(uVar7 >> 0x20),(char)(uVar34 >> 0x20));
  uVar14 = pavgb((char)(uVar7 >> 0x28),(char)(uVar34 >> 0x28));
  uVar15 = pavgb((char)(uVar7 >> 0x30),(char)(uVar34 >> 0x30));
  uVar16 = pavgb((char)(uVar7 >> 0x38),(char)(uVar34 >> 0x38));
  uVar9 = CONCAT17(uVar16,CONCAT16(uVar15,CONCAT15(uVar14,CONCAT14(uVar13,CONCAT13(uVar12,CONCAT12(
                                                  uVar11,CONCAT11(uVar10,uVar8)))))));
  uVar7 = uVar7 ^ uVar34;
  do {
    uVar34 = *puVar5;
    uVar1 = *(ulonglong *)((int)puVar5 + 1);
    puVar5 = (ulonglong *)((int)puVar5 + param_4);
    uVar8 = pavgb((char)uVar34,(char)uVar1);
    uVar11 = pavgb((char)(uVar34 >> 8),(char)(uVar1 >> 8));
    uVar13 = pavgb((char)(uVar34 >> 0x10),(char)(uVar1 >> 0x10));
    uVar15 = pavgb((char)(uVar34 >> 0x18),(char)(uVar1 >> 0x18));
    uVar18 = pavgb((char)(uVar34 >> 0x20),(char)(uVar1 >> 0x20));
    uVar19 = pavgb((char)(uVar34 >> 0x28),(char)(uVar1 >> 0x28));
    uVar20 = pavgb((char)(uVar34 >> 0x30),(char)(uVar1 >> 0x30));
    uVar21 = pavgb((char)(uVar34 >> 0x38),(char)(uVar1 >> 0x38));
    uVar17 = CONCAT17(uVar21,CONCAT16(uVar20,CONCAT15(uVar19,CONCAT14(uVar18,CONCAT13(uVar15,
                                                  CONCAT12(uVar13,CONCAT11(uVar11,uVar8)))))));
    cVar22 = pavgb(uVar8,(char)uVar9);
    cVar23 = pavgb(uVar11,(char)(uVar9 >> 8));
    cVar24 = pavgb(uVar13,(char)(uVar9 >> 0x10));
    cVar25 = pavgb(uVar15,(char)(uVar9 >> 0x18));
    cVar26 = pavgb(uVar18,(char)(uVar9 >> 0x20));
    cVar28 = pavgb(uVar19,(char)(uVar9 >> 0x28));
    cVar30 = pavgb(uVar20,(char)(uVar9 >> 0x30));
    cVar32 = pavgb(uVar21,(char)(uVar9 >> 0x38));
    uVar2 = *param_2;
    uVar7 = (uVar34 ^ uVar1 | uVar7) & (uVar17 ^ uVar9) & 0x101010101010101;
    uVar10 = pavgb(cVar22 - (char)uVar7,(char)uVar2);
    uVar12 = pavgb(cVar23 - (char)(uVar7 >> 8),(char)((ulonglong)uVar2 >> 8));
    uVar14 = pavgb(cVar24 - (char)(uVar7 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
    uVar16 = pavgb(cVar25 - (char)(uVar7 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
    uVar27 = pavgb(cVar26 - (char)(uVar7 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
    uVar29 = pavgb(cVar28 - (char)(uVar7 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
    uVar31 = pavgb(cVar30 - (char)(uVar7 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
    uVar33 = pavgb(cVar32 - (char)(uVar7 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
    *param_2 = CONCAT17(uVar33,CONCAT16(uVar31,CONCAT15(uVar29,CONCAT14(uVar27,CONCAT13(uVar16,
                                                  CONCAT12(uVar14,CONCAT11(uVar12,uVar10)))))));
    param_2 = (undefined8 *)((int)param_2 + param_4);
    uVar7 = *puVar5;
    uVar3 = *(ulonglong *)((int)puVar5 + 1);
    puVar5 = (ulonglong *)((int)puVar5 + param_4);
    uVar10 = pavgb((char)uVar7,(char)uVar3);
    uVar12 = pavgb((char)(uVar7 >> 8),(char)(uVar3 >> 8));
    uVar14 = pavgb((char)(uVar7 >> 0x10),(char)(uVar3 >> 0x10));
    uVar16 = pavgb((char)(uVar7 >> 0x18),(char)(uVar3 >> 0x18));
    uVar27 = pavgb((char)(uVar7 >> 0x20),(char)(uVar3 >> 0x20));
    uVar29 = pavgb((char)(uVar7 >> 0x28),(char)(uVar3 >> 0x28));
    uVar31 = pavgb((char)(uVar7 >> 0x30),(char)(uVar3 >> 0x30));
    uVar33 = pavgb((char)(uVar7 >> 0x38),(char)(uVar3 >> 0x38));
    uVar9 = CONCAT17(uVar33,CONCAT16(uVar31,CONCAT15(uVar29,CONCAT14(uVar27,CONCAT13(uVar16,CONCAT12
                                                  (uVar14,CONCAT11(uVar12,uVar10)))))));
    uVar7 = uVar7 ^ uVar3;
    cVar22 = pavgb(uVar10,uVar8);
    cVar23 = pavgb(uVar12,uVar11);
    cVar24 = pavgb(uVar14,uVar13);
    cVar25 = pavgb(uVar16,uVar15);
    cVar26 = pavgb(uVar27,uVar18);
    cVar28 = pavgb(uVar29,uVar19);
    cVar30 = pavgb(uVar31,uVar20);
    cVar32 = pavgb(uVar33,uVar21);
    uVar2 = *param_2;
    uVar34 = (uVar7 | uVar34 ^ uVar1) & (uVar9 ^ uVar17) & 0x101010101010101;
    uVar8 = pavgb(cVar22 - (char)uVar34,(char)uVar2);
    uVar10 = pavgb(cVar23 - (char)(uVar34 >> 8),(char)((ulonglong)uVar2 >> 8));
    uVar11 = pavgb(cVar24 - (char)(uVar34 >> 0x10),(char)((ulonglong)uVar2 >> 0x10));
    uVar12 = pavgb(cVar25 - (char)(uVar34 >> 0x18),(char)((ulonglong)uVar2 >> 0x18));
    uVar13 = pavgb(cVar26 - (char)(uVar34 >> 0x20),(char)((ulonglong)uVar2 >> 0x20));
    uVar14 = pavgb(cVar28 - (char)(uVar34 >> 0x28),(char)((ulonglong)uVar2 >> 0x28));
    uVar15 = pavgb(cVar30 - (char)(uVar34 >> 0x30),(char)((ulonglong)uVar2 >> 0x30));
    uVar16 = pavgb(cVar32 - (char)(uVar34 >> 0x38),(char)((ulonglong)uVar2 >> 0x38));
    *param_2 = CONCAT17(uVar16,CONCAT16(uVar15,CONCAT15(uVar14,CONCAT14(uVar13,CONCAT13(uVar12,
                                                  CONCAT12(uVar11,CONCAT11(uVar10,uVar8)))))));
    param_2 = (undefined8 *)((int)param_2 + param_4);
    param_5 = param_5 + -2;
  } while (param_5 != 0);
  return;
}

