// rea decompile_all
// name: FUN_009530a0
// address: 0x9530a0
// body: available
// range: 0x9530a0-0x95327a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009530a0(ulonglong *param_1,undefined8 *param_2,int param_3,int param_4,int param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  ulonglong uVar8;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  ulonglong uVar16;
  undefined1 uVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  ulonglong uVar33;
  
  if (param_3 != param_4) {
    puVar4 = (ulonglong *)(param_3 + (int)param_1);
    do {
      uVar6 = *param_1;
      uVar33 = *(ulonglong *)((int)param_1 + 1);
      uVar7 = pavgb((char)uVar6,(char)uVar33);
      uVar9 = pavgb((char)(uVar6 >> 8),(char)(uVar33 >> 8));
      uVar10 = pavgb((char)(uVar6 >> 0x10),(char)(uVar33 >> 0x10));
      uVar11 = pavgb((char)(uVar6 >> 0x18),(char)(uVar33 >> 0x18));
      uVar12 = pavgb((char)(uVar6 >> 0x20),(char)(uVar33 >> 0x20));
      uVar13 = pavgb((char)(uVar6 >> 0x28),(char)(uVar33 >> 0x28));
      uVar14 = pavgb((char)(uVar6 >> 0x30),(char)(uVar33 >> 0x30));
      uVar15 = pavgb((char)(uVar6 >> 0x38),(char)(uVar33 >> 0x38));
      uVar8 = *puVar4;
      uVar1 = *(ulonglong *)((int)puVar4 + 1);
      uVar17 = pavgb((char)uVar8,(char)uVar1);
      uVar18 = pavgb((char)(uVar8 >> 8),(char)(uVar1 >> 8));
      uVar19 = pavgb((char)(uVar8 >> 0x10),(char)(uVar1 >> 0x10));
      uVar20 = pavgb((char)(uVar8 >> 0x18),(char)(uVar1 >> 0x18));
      uVar21 = pavgb((char)(uVar8 >> 0x20),(char)(uVar1 >> 0x20));
      uVar22 = pavgb((char)(uVar8 >> 0x28),(char)(uVar1 >> 0x28));
      uVar23 = pavgb((char)(uVar8 >> 0x30),(char)(uVar1 >> 0x30));
      uVar24 = pavgb((char)(uVar8 >> 0x38),(char)(uVar1 >> 0x38));
      cVar25 = pavgb(uVar17,uVar7);
      cVar26 = pavgb(uVar18,uVar9);
      cVar27 = pavgb(uVar19,uVar10);
      cVar28 = pavgb(uVar20,uVar11);
      cVar29 = pavgb(uVar21,uVar12);
      cVar30 = pavgb(uVar22,uVar13);
      cVar31 = pavgb(uVar23,uVar14);
      cVar32 = pavgb(uVar24,uVar15);
      uVar6 = (uVar8 ^ uVar1 | uVar6 ^ uVar33) &
              (CONCAT17(uVar24,CONCAT16(uVar23,CONCAT15(uVar22,CONCAT14(uVar21,CONCAT13(uVar20,
                                                  CONCAT12(uVar19,CONCAT11(uVar18,uVar17))))))) ^
              CONCAT17(uVar15,CONCAT16(uVar14,CONCAT15(uVar13,CONCAT14(uVar12,CONCAT13(uVar11,
                                                  CONCAT12(uVar10,CONCAT11(uVar9,uVar7)))))))) &
              0x101010101010101;
      *param_2 = CONCAT17(cVar32 - (char)(uVar6 >> 0x38),
                          CONCAT16(cVar31 - (char)(uVar6 >> 0x30),
                                   CONCAT15(cVar30 - (char)(uVar6 >> 0x28),
                                            CONCAT14(cVar29 - (char)(uVar6 >> 0x20),
                                                     CONCAT13(cVar28 - (char)(uVar6 >> 0x18),
                                                              CONCAT12(cVar27 - (char)(uVar6 >> 0x10
                                                                                      ),
                                                                       CONCAT11(cVar26 - (char)(
                                                  uVar6 >> 8),cVar25 - (char)uVar6)))))));
      uVar6 = param_1[1];
      uVar33 = *(ulonglong *)((int)param_1 + 9);
      param_1 = (ulonglong *)((int)param_1 + param_4);
      uVar7 = pavgb((char)uVar6,(char)uVar33);
      uVar9 = pavgb((char)(uVar6 >> 8),(char)(uVar33 >> 8));
      uVar10 = pavgb((char)(uVar6 >> 0x10),(char)(uVar33 >> 0x10));
      uVar11 = pavgb((char)(uVar6 >> 0x18),(char)(uVar33 >> 0x18));
      uVar12 = pavgb((char)(uVar6 >> 0x20),(char)(uVar33 >> 0x20));
      uVar13 = pavgb((char)(uVar6 >> 0x28),(char)(uVar33 >> 0x28));
      uVar14 = pavgb((char)(uVar6 >> 0x30),(char)(uVar33 >> 0x30));
      uVar15 = pavgb((char)(uVar6 >> 0x38),(char)(uVar33 >> 0x38));
      uVar8 = puVar4[1];
      uVar1 = *(ulonglong *)((int)puVar4 + 9);
      puVar4 = (ulonglong *)((int)puVar4 + param_4);
      uVar17 = pavgb((char)uVar8,(char)uVar1);
      uVar18 = pavgb((char)(uVar8 >> 8),(char)(uVar1 >> 8));
      uVar19 = pavgb((char)(uVar8 >> 0x10),(char)(uVar1 >> 0x10));
      uVar20 = pavgb((char)(uVar8 >> 0x18),(char)(uVar1 >> 0x18));
      uVar21 = pavgb((char)(uVar8 >> 0x20),(char)(uVar1 >> 0x20));
      uVar22 = pavgb((char)(uVar8 >> 0x28),(char)(uVar1 >> 0x28));
      uVar23 = pavgb((char)(uVar8 >> 0x30),(char)(uVar1 >> 0x30));
      uVar24 = pavgb((char)(uVar8 >> 0x38),(char)(uVar1 >> 0x38));
      cVar25 = pavgb(uVar17,uVar7);
      cVar26 = pavgb(uVar18,uVar9);
      cVar27 = pavgb(uVar19,uVar10);
      cVar28 = pavgb(uVar20,uVar11);
      cVar29 = pavgb(uVar21,uVar12);
      cVar30 = pavgb(uVar22,uVar13);
      cVar31 = pavgb(uVar23,uVar14);
      cVar32 = pavgb(uVar24,uVar15);
      uVar6 = (uVar8 ^ uVar1 | uVar6 ^ uVar33) &
              (CONCAT17(uVar24,CONCAT16(uVar23,CONCAT15(uVar22,CONCAT14(uVar21,CONCAT13(uVar20,
                                                  CONCAT12(uVar19,CONCAT11(uVar18,uVar17))))))) ^
              CONCAT17(uVar15,CONCAT16(uVar14,CONCAT15(uVar13,CONCAT14(uVar12,CONCAT13(uVar11,
                                                  CONCAT12(uVar10,CONCAT11(uVar9,uVar7)))))))) &
              0x101010101010101;
      param_2[1] = CONCAT17(cVar32 - (char)(uVar6 >> 0x38),
                            CONCAT16(cVar31 - (char)(uVar6 >> 0x30),
                                     CONCAT15(cVar30 - (char)(uVar6 >> 0x28),
                                              CONCAT14(cVar29 - (char)(uVar6 >> 0x20),
                                                       CONCAT13(cVar28 - (char)(uVar6 >> 0x18),
                                                                CONCAT12(cVar27 - (char)(uVar6 >> 
                                                  0x10),CONCAT11(cVar26 - (char)(uVar6 >> 8),
                                                                 cVar25 - (char)uVar6)))))));
      param_2 = (undefined8 *)((int)param_2 + param_4);
      param_5 = param_5 + -1;
    } while (param_5 != 0);
    return;
  }
  uVar6 = *param_1;
  uVar33 = *(ulonglong *)((int)param_1 + 1);
  uVar7 = pavgb((char)uVar6,(char)uVar33);
  uVar9 = pavgb((char)(uVar6 >> 8),(char)(uVar33 >> 8));
  uVar10 = pavgb((char)(uVar6 >> 0x10),(char)(uVar33 >> 0x10));
  uVar11 = pavgb((char)(uVar6 >> 0x18),(char)(uVar33 >> 0x18));
  uVar12 = pavgb((char)(uVar6 >> 0x20),(char)(uVar33 >> 0x20));
  uVar13 = pavgb((char)(uVar6 >> 0x28),(char)(uVar33 >> 0x28));
  uVar14 = pavgb((char)(uVar6 >> 0x30),(char)(uVar33 >> 0x30));
  uVar15 = pavgb((char)(uVar6 >> 0x38),(char)(uVar33 >> 0x38));
  uVar8 = CONCAT17(uVar15,CONCAT16(uVar14,CONCAT15(uVar13,CONCAT14(uVar12,CONCAT13(uVar11,CONCAT12(
                                                  uVar10,CONCAT11(uVar9,uVar7)))))));
  uVar6 = uVar6 ^ uVar33;
  iVar3 = param_5;
  puVar5 = param_2;
  puVar4 = param_1;
  do {
    puVar4 = (ulonglong *)(param_4 + (int)puVar4);
    uVar33 = *puVar4;
    uVar1 = *(ulonglong *)((int)puVar4 + 1);
    puVar4 = (ulonglong *)((int)puVar4 + param_4);
    uVar7 = pavgb((char)uVar33,(char)uVar1);
    uVar10 = pavgb((char)(uVar33 >> 8),(char)(uVar1 >> 8));
    uVar12 = pavgb((char)(uVar33 >> 0x10),(char)(uVar1 >> 0x10));
    uVar14 = pavgb((char)(uVar33 >> 0x18),(char)(uVar1 >> 0x18));
    uVar17 = pavgb((char)(uVar33 >> 0x20),(char)(uVar1 >> 0x20));
    uVar19 = pavgb((char)(uVar33 >> 0x28),(char)(uVar1 >> 0x28));
    uVar21 = pavgb((char)(uVar33 >> 0x30),(char)(uVar1 >> 0x30));
    uVar23 = pavgb((char)(uVar33 >> 0x38),(char)(uVar1 >> 0x38));
    uVar16 = CONCAT17(uVar23,CONCAT16(uVar21,CONCAT15(uVar19,CONCAT14(uVar17,CONCAT13(uVar14,
                                                  CONCAT12(uVar12,CONCAT11(uVar10,uVar7)))))));
    cVar25 = pavgb(uVar7,(char)uVar8);
    cVar26 = pavgb(uVar10,(char)(uVar8 >> 8));
    cVar27 = pavgb(uVar12,(char)(uVar8 >> 0x10));
    cVar28 = pavgb(uVar14,(char)(uVar8 >> 0x18));
    cVar29 = pavgb(uVar17,(char)(uVar8 >> 0x20));
    cVar30 = pavgb(uVar19,(char)(uVar8 >> 0x28));
    cVar31 = pavgb(uVar21,(char)(uVar8 >> 0x30));
    cVar32 = pavgb(uVar23,(char)(uVar8 >> 0x38));
    uVar6 = (uVar33 ^ uVar1 | uVar6) & (uVar16 ^ uVar8) & 0x101010101010101;
    *puVar5 = CONCAT17(cVar32 - (char)(uVar6 >> 0x38),
                       CONCAT16(cVar31 - (char)(uVar6 >> 0x30),
                                CONCAT15(cVar30 - (char)(uVar6 >> 0x28),
                                         CONCAT14(cVar29 - (char)(uVar6 >> 0x20),
                                                  CONCAT13(cVar28 - (char)(uVar6 >> 0x18),
                                                           CONCAT12(cVar27 - (char)(uVar6 >> 0x10),
                                                                    CONCAT11(cVar26 - (char)(uVar6 
                                                  >> 8),cVar25 - (char)uVar6)))))));
    uVar6 = *puVar4;
    uVar2 = *(ulonglong *)((int)puVar4 + 1);
    uVar9 = pavgb((char)uVar6,(char)uVar2);
    uVar11 = pavgb((char)(uVar6 >> 8),(char)(uVar2 >> 8));
    uVar13 = pavgb((char)(uVar6 >> 0x10),(char)(uVar2 >> 0x10));
    uVar15 = pavgb((char)(uVar6 >> 0x18),(char)(uVar2 >> 0x18));
    uVar18 = pavgb((char)(uVar6 >> 0x20),(char)(uVar2 >> 0x20));
    uVar20 = pavgb((char)(uVar6 >> 0x28),(char)(uVar2 >> 0x28));
    uVar22 = pavgb((char)(uVar6 >> 0x30),(char)(uVar2 >> 0x30));
    uVar24 = pavgb((char)(uVar6 >> 0x38),(char)(uVar2 >> 0x38));
    uVar8 = CONCAT17(uVar24,CONCAT16(uVar22,CONCAT15(uVar20,CONCAT14(uVar18,CONCAT13(uVar15,CONCAT12
                                                  (uVar13,CONCAT11(uVar11,uVar9)))))));
    uVar6 = uVar6 ^ uVar2;
    cVar25 = pavgb(uVar9,uVar7);
    cVar26 = pavgb(uVar11,uVar10);
    cVar27 = pavgb(uVar13,uVar12);
    cVar28 = pavgb(uVar15,uVar14);
    cVar29 = pavgb(uVar18,uVar17);
    cVar30 = pavgb(uVar20,uVar19);
    cVar31 = pavgb(uVar22,uVar21);
    cVar32 = pavgb(uVar24,uVar23);
    uVar33 = (uVar6 | uVar33 ^ uVar1) & (uVar8 ^ uVar16) & 0x101010101010101;
    *(undefined8 *)((int)puVar5 + param_4) =
         CONCAT17(cVar32 - (char)(uVar33 >> 0x38),
                  CONCAT16(cVar31 - (char)(uVar33 >> 0x30),
                           CONCAT15(cVar30 - (char)(uVar33 >> 0x28),
                                    CONCAT14(cVar29 - (char)(uVar33 >> 0x20),
                                             CONCAT13(cVar28 - (char)(uVar33 >> 0x18),
                                                      CONCAT12(cVar27 - (char)(uVar33 >> 0x10),
                                                               CONCAT11(cVar26 - (char)(uVar33 >> 8)
                                                                        ,cVar25 - (char)uVar33))))))
                 );
    puVar5 = (undefined8 *)((int)puVar5 + param_4 + param_4);
    iVar3 = iVar3 + -2;
  } while (iVar3 != 0);
  param_2 = param_2 + 1;
  puVar4 = (ulonglong *)((int)param_1 + param_4 + 8);
  uVar6 = param_1[1];
  uVar33 = *(ulonglong *)((int)param_1 + 9);
  uVar7 = pavgb((char)uVar6,(char)uVar33);
  uVar9 = pavgb((char)(uVar6 >> 8),(char)(uVar33 >> 8));
  uVar10 = pavgb((char)(uVar6 >> 0x10),(char)(uVar33 >> 0x10));
  uVar11 = pavgb((char)(uVar6 >> 0x18),(char)(uVar33 >> 0x18));
  uVar12 = pavgb((char)(uVar6 >> 0x20),(char)(uVar33 >> 0x20));
  uVar13 = pavgb((char)(uVar6 >> 0x28),(char)(uVar33 >> 0x28));
  uVar14 = pavgb((char)(uVar6 >> 0x30),(char)(uVar33 >> 0x30));
  uVar15 = pavgb((char)(uVar6 >> 0x38),(char)(uVar33 >> 0x38));
  uVar8 = CONCAT17(uVar15,CONCAT16(uVar14,CONCAT15(uVar13,CONCAT14(uVar12,CONCAT13(uVar11,CONCAT12(
                                                  uVar10,CONCAT11(uVar9,uVar7)))))));
  uVar6 = uVar6 ^ uVar33;
  do {
    uVar33 = *puVar4;
    uVar1 = *(ulonglong *)((int)puVar4 + 1);
    puVar4 = (ulonglong *)((int)puVar4 + param_4);
    uVar7 = pavgb((char)uVar33,(char)uVar1);
    uVar10 = pavgb((char)(uVar33 >> 8),(char)(uVar1 >> 8));
    uVar12 = pavgb((char)(uVar33 >> 0x10),(char)(uVar1 >> 0x10));
    uVar14 = pavgb((char)(uVar33 >> 0x18),(char)(uVar1 >> 0x18));
    uVar17 = pavgb((char)(uVar33 >> 0x20),(char)(uVar1 >> 0x20));
    uVar19 = pavgb((char)(uVar33 >> 0x28),(char)(uVar1 >> 0x28));
    uVar21 = pavgb((char)(uVar33 >> 0x30),(char)(uVar1 >> 0x30));
    uVar23 = pavgb((char)(uVar33 >> 0x38),(char)(uVar1 >> 0x38));
    uVar16 = CONCAT17(uVar23,CONCAT16(uVar21,CONCAT15(uVar19,CONCAT14(uVar17,CONCAT13(uVar14,
                                                  CONCAT12(uVar12,CONCAT11(uVar10,uVar7)))))));
    cVar25 = pavgb(uVar7,(char)uVar8);
    cVar26 = pavgb(uVar10,(char)(uVar8 >> 8));
    cVar27 = pavgb(uVar12,(char)(uVar8 >> 0x10));
    cVar28 = pavgb(uVar14,(char)(uVar8 >> 0x18));
    cVar29 = pavgb(uVar17,(char)(uVar8 >> 0x20));
    cVar30 = pavgb(uVar19,(char)(uVar8 >> 0x28));
    cVar31 = pavgb(uVar21,(char)(uVar8 >> 0x30));
    cVar32 = pavgb(uVar23,(char)(uVar8 >> 0x38));
    uVar6 = (uVar33 ^ uVar1 | uVar6) & (uVar16 ^ uVar8) & 0x101010101010101;
    *param_2 = CONCAT17(cVar32 - (char)(uVar6 >> 0x38),
                        CONCAT16(cVar31 - (char)(uVar6 >> 0x30),
                                 CONCAT15(cVar30 - (char)(uVar6 >> 0x28),
                                          CONCAT14(cVar29 - (char)(uVar6 >> 0x20),
                                                   CONCAT13(cVar28 - (char)(uVar6 >> 0x18),
                                                            CONCAT12(cVar27 - (char)(uVar6 >> 0x10),
                                                                     CONCAT11(cVar26 - (char)(uVar6 
                                                  >> 8),cVar25 - (char)uVar6)))))));
    uVar6 = *puVar4;
    uVar2 = *(ulonglong *)((int)puVar4 + 1);
    puVar4 = (ulonglong *)((int)puVar4 + param_4);
    uVar9 = pavgb((char)uVar6,(char)uVar2);
    uVar11 = pavgb((char)(uVar6 >> 8),(char)(uVar2 >> 8));
    uVar13 = pavgb((char)(uVar6 >> 0x10),(char)(uVar2 >> 0x10));
    uVar15 = pavgb((char)(uVar6 >> 0x18),(char)(uVar2 >> 0x18));
    uVar18 = pavgb((char)(uVar6 >> 0x20),(char)(uVar2 >> 0x20));
    uVar20 = pavgb((char)(uVar6 >> 0x28),(char)(uVar2 >> 0x28));
    uVar22 = pavgb((char)(uVar6 >> 0x30),(char)(uVar2 >> 0x30));
    uVar24 = pavgb((char)(uVar6 >> 0x38),(char)(uVar2 >> 0x38));
    uVar8 = CONCAT17(uVar24,CONCAT16(uVar22,CONCAT15(uVar20,CONCAT14(uVar18,CONCAT13(uVar15,CONCAT12
                                                  (uVar13,CONCAT11(uVar11,uVar9)))))));
    uVar6 = uVar6 ^ uVar2;
    cVar25 = pavgb(uVar9,uVar7);
    cVar26 = pavgb(uVar11,uVar10);
    cVar27 = pavgb(uVar13,uVar12);
    cVar28 = pavgb(uVar15,uVar14);
    cVar29 = pavgb(uVar18,uVar17);
    cVar30 = pavgb(uVar20,uVar19);
    cVar31 = pavgb(uVar22,uVar21);
    cVar32 = pavgb(uVar24,uVar23);
    uVar33 = (uVar6 | uVar33 ^ uVar1) & (uVar8 ^ uVar16) & 0x101010101010101;
    *(undefined8 *)((int)param_2 + param_4) =
         CONCAT17(cVar32 - (char)(uVar33 >> 0x38),
                  CONCAT16(cVar31 - (char)(uVar33 >> 0x30),
                           CONCAT15(cVar30 - (char)(uVar33 >> 0x28),
                                    CONCAT14(cVar29 - (char)(uVar33 >> 0x20),
                                             CONCAT13(cVar28 - (char)(uVar33 >> 0x18),
                                                      CONCAT12(cVar27 - (char)(uVar33 >> 0x10),
                                                               CONCAT11(cVar26 - (char)(uVar33 >> 8)
                                                                        ,cVar25 - (char)uVar33))))))
                 );
    param_2 = (undefined8 *)((int)param_2 + param_4 + param_4);
    param_5 = param_5 + -2;
  } while (param_5 != 0);
  return;
}

