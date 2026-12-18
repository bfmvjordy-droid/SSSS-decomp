// rea decompile_all
// name: FUN_00952cc0
// address: 0x952cc0
// body: available
// range: 0x952cc0-0x952dc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00952cc0(ulonglong *param_1,undefined8 *param_2,int param_3,int param_4,int param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  ulonglong uVar6;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  ulonglong uVar14;
  undefined1 uVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  ulonglong uVar31;
  
  if (param_3 == param_4) {
    uVar4 = *param_1;
    uVar31 = *(ulonglong *)((int)param_1 + 1);
    uVar5 = pavgb((char)uVar4,(char)uVar31);
    uVar7 = pavgb((char)(uVar4 >> 8),(char)(uVar31 >> 8));
    uVar8 = pavgb((char)(uVar4 >> 0x10),(char)(uVar31 >> 0x10));
    uVar9 = pavgb((char)(uVar4 >> 0x18),(char)(uVar31 >> 0x18));
    uVar10 = pavgb((char)(uVar4 >> 0x20),(char)(uVar31 >> 0x20));
    uVar11 = pavgb((char)(uVar4 >> 0x28),(char)(uVar31 >> 0x28));
    uVar12 = pavgb((char)(uVar4 >> 0x30),(char)(uVar31 >> 0x30));
    uVar13 = pavgb((char)(uVar4 >> 0x38),(char)(uVar31 >> 0x38));
    uVar6 = CONCAT17(uVar13,CONCAT16(uVar12,CONCAT15(uVar11,CONCAT14(uVar10,CONCAT13(uVar9,CONCAT12(
                                                  uVar8,CONCAT11(uVar7,uVar5)))))));
    uVar4 = uVar4 ^ uVar31;
    do {
      param_1 = (ulonglong *)(param_4 + (int)param_1);
      uVar31 = *param_1;
      uVar1 = *(ulonglong *)((int)param_1 + 1);
      param_1 = (ulonglong *)((int)param_1 + param_4);
      uVar5 = pavgb((char)uVar31,(char)uVar1);
      uVar8 = pavgb((char)(uVar31 >> 8),(char)(uVar1 >> 8));
      uVar10 = pavgb((char)(uVar31 >> 0x10),(char)(uVar1 >> 0x10));
      uVar12 = pavgb((char)(uVar31 >> 0x18),(char)(uVar1 >> 0x18));
      uVar15 = pavgb((char)(uVar31 >> 0x20),(char)(uVar1 >> 0x20));
      uVar17 = pavgb((char)(uVar31 >> 0x28),(char)(uVar1 >> 0x28));
      uVar19 = pavgb((char)(uVar31 >> 0x30),(char)(uVar1 >> 0x30));
      uVar21 = pavgb((char)(uVar31 >> 0x38),(char)(uVar1 >> 0x38));
      uVar14 = CONCAT17(uVar21,CONCAT16(uVar19,CONCAT15(uVar17,CONCAT14(uVar15,CONCAT13(uVar12,
                                                  CONCAT12(uVar10,CONCAT11(uVar8,uVar5)))))));
      cVar23 = pavgb(uVar5,(char)uVar6);
      cVar24 = pavgb(uVar8,(char)(uVar6 >> 8));
      cVar25 = pavgb(uVar10,(char)(uVar6 >> 0x10));
      cVar26 = pavgb(uVar12,(char)(uVar6 >> 0x18));
      cVar27 = pavgb(uVar15,(char)(uVar6 >> 0x20));
      cVar28 = pavgb(uVar17,(char)(uVar6 >> 0x28));
      cVar29 = pavgb(uVar19,(char)(uVar6 >> 0x30));
      cVar30 = pavgb(uVar21,(char)(uVar6 >> 0x38));
      uVar4 = (uVar31 ^ uVar1 | uVar4) & (uVar14 ^ uVar6) & 0x101010101010101;
      *param_2 = CONCAT17(cVar30 - (char)(uVar4 >> 0x38),
                          CONCAT16(cVar29 - (char)(uVar4 >> 0x30),
                                   CONCAT15(cVar28 - (char)(uVar4 >> 0x28),
                                            CONCAT14(cVar27 - (char)(uVar4 >> 0x20),
                                                     CONCAT13(cVar26 - (char)(uVar4 >> 0x18),
                                                              CONCAT12(cVar25 - (char)(uVar4 >> 0x10
                                                                                      ),
                                                                       CONCAT11(cVar24 - (char)(
                                                  uVar4 >> 8),cVar23 - (char)uVar4)))))));
      uVar4 = *param_1;
      uVar2 = *(ulonglong *)((int)param_1 + 1);
      uVar7 = pavgb((char)uVar4,(char)uVar2);
      uVar9 = pavgb((char)(uVar4 >> 8),(char)(uVar2 >> 8));
      uVar11 = pavgb((char)(uVar4 >> 0x10),(char)(uVar2 >> 0x10));
      uVar13 = pavgb((char)(uVar4 >> 0x18),(char)(uVar2 >> 0x18));
      uVar16 = pavgb((char)(uVar4 >> 0x20),(char)(uVar2 >> 0x20));
      uVar18 = pavgb((char)(uVar4 >> 0x28),(char)(uVar2 >> 0x28));
      uVar20 = pavgb((char)(uVar4 >> 0x30),(char)(uVar2 >> 0x30));
      uVar22 = pavgb((char)(uVar4 >> 0x38),(char)(uVar2 >> 0x38));
      uVar6 = CONCAT17(uVar22,CONCAT16(uVar20,CONCAT15(uVar18,CONCAT14(uVar16,CONCAT13(uVar13,
                                                  CONCAT12(uVar11,CONCAT11(uVar9,uVar7)))))));
      uVar4 = uVar4 ^ uVar2;
      cVar23 = pavgb(uVar7,uVar5);
      cVar24 = pavgb(uVar9,uVar8);
      cVar25 = pavgb(uVar11,uVar10);
      cVar26 = pavgb(uVar13,uVar12);
      cVar27 = pavgb(uVar16,uVar15);
      cVar28 = pavgb(uVar18,uVar17);
      cVar29 = pavgb(uVar20,uVar19);
      cVar30 = pavgb(uVar22,uVar21);
      uVar31 = (uVar4 | uVar31 ^ uVar1) & (uVar6 ^ uVar14) & 0x101010101010101;
      *(undefined8 *)((int)param_2 + param_4) =
           CONCAT17(cVar30 - (char)(uVar31 >> 0x38),
                    CONCAT16(cVar29 - (char)(uVar31 >> 0x30),
                             CONCAT15(cVar28 - (char)(uVar31 >> 0x28),
                                      CONCAT14(cVar27 - (char)(uVar31 >> 0x20),
                                               CONCAT13(cVar26 - (char)(uVar31 >> 0x18),
                                                        CONCAT12(cVar25 - (char)(uVar31 >> 0x10),
                                                                 CONCAT11(cVar24 - (char)(uVar31 >>
                                                                                         8),
                                                                          cVar23 - (char)uVar31)))))
                            ));
      param_2 = (undefined8 *)((int)param_2 + param_4 + param_4);
      param_5 = param_5 + -2;
    } while (param_5 != 0);
    return;
  }
  puVar3 = (ulonglong *)(param_3 + (int)param_1);
  do {
    uVar4 = *param_1;
    uVar31 = *(ulonglong *)((int)param_1 + 1);
    param_1 = (ulonglong *)((int)param_1 + param_4);
    uVar5 = pavgb((char)uVar4,(char)uVar31);
    uVar7 = pavgb((char)(uVar4 >> 8),(char)(uVar31 >> 8));
    uVar8 = pavgb((char)(uVar4 >> 0x10),(char)(uVar31 >> 0x10));
    uVar9 = pavgb((char)(uVar4 >> 0x18),(char)(uVar31 >> 0x18));
    uVar10 = pavgb((char)(uVar4 >> 0x20),(char)(uVar31 >> 0x20));
    uVar11 = pavgb((char)(uVar4 >> 0x28),(char)(uVar31 >> 0x28));
    uVar12 = pavgb((char)(uVar4 >> 0x30),(char)(uVar31 >> 0x30));
    uVar13 = pavgb((char)(uVar4 >> 0x38),(char)(uVar31 >> 0x38));
    uVar6 = *puVar3;
    uVar1 = *(ulonglong *)((int)puVar3 + 1);
    puVar3 = (ulonglong *)((int)puVar3 + param_4);
    uVar15 = pavgb((char)uVar6,(char)uVar1);
    uVar16 = pavgb((char)(uVar6 >> 8),(char)(uVar1 >> 8));
    uVar17 = pavgb((char)(uVar6 >> 0x10),(char)(uVar1 >> 0x10));
    uVar18 = pavgb((char)(uVar6 >> 0x18),(char)(uVar1 >> 0x18));
    uVar19 = pavgb((char)(uVar6 >> 0x20),(char)(uVar1 >> 0x20));
    uVar20 = pavgb((char)(uVar6 >> 0x28),(char)(uVar1 >> 0x28));
    uVar21 = pavgb((char)(uVar6 >> 0x30),(char)(uVar1 >> 0x30));
    uVar22 = pavgb((char)(uVar6 >> 0x38),(char)(uVar1 >> 0x38));
    cVar23 = pavgb(uVar15,uVar5);
    cVar24 = pavgb(uVar16,uVar7);
    cVar25 = pavgb(uVar17,uVar8);
    cVar26 = pavgb(uVar18,uVar9);
    cVar27 = pavgb(uVar19,uVar10);
    cVar28 = pavgb(uVar20,uVar11);
    cVar29 = pavgb(uVar21,uVar12);
    cVar30 = pavgb(uVar22,uVar13);
    uVar4 = (uVar6 ^ uVar1 | uVar4 ^ uVar31) &
            (CONCAT17(uVar22,CONCAT16(uVar21,CONCAT15(uVar20,CONCAT14(uVar19,CONCAT13(uVar18,
                                                  CONCAT12(uVar17,CONCAT11(uVar16,uVar15))))))) ^
            CONCAT17(uVar13,CONCAT16(uVar12,CONCAT15(uVar11,CONCAT14(uVar10,CONCAT13(uVar9,CONCAT12(
                                                  uVar8,CONCAT11(uVar7,uVar5)))))))) &
            0x101010101010101;
    *param_2 = CONCAT17(cVar30 - (char)(uVar4 >> 0x38),
                        CONCAT16(cVar29 - (char)(uVar4 >> 0x30),
                                 CONCAT15(cVar28 - (char)(uVar4 >> 0x28),
                                          CONCAT14(cVar27 - (char)(uVar4 >> 0x20),
                                                   CONCAT13(cVar26 - (char)(uVar4 >> 0x18),
                                                            CONCAT12(cVar25 - (char)(uVar4 >> 0x10),
                                                                     CONCAT11(cVar24 - (char)(uVar4 
                                                  >> 8),cVar23 - (char)uVar4)))))));
    param_2 = (undefined8 *)((int)param_2 + param_4);
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  return;
}

