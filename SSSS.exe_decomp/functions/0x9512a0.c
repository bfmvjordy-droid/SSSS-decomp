// rea decompile_all
// name: FUN_009512a0
// address: 0x9512a0
// body: available
// range: 0x9512a0-0x9513af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009512a0(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  undefined8 *puVar22;
  int *piVar23;
  int iVar24;
  undefined8 *puVar25;
  
  puVar22 = (undefined8 *)*param_1;
  piVar23 = param_1 + 2;
  do {
    iVar5 = *piVar23;
    puVar25 = (undefined8 *)piVar23[-1];
    iVar24 = iVar5 * 2;
    uVar1 = *puVar22;
    uVar2 = puVar22[1];
    sVar6 = (short)uVar1;
    sVar8 = (short)((ulonglong)uVar1 >> 0x10);
    sVar10 = (short)((ulonglong)uVar1 >> 0x20);
    sVar12 = (short)((ulonglong)uVar1 >> 0x30);
    uVar3 = puVar22[2];
    uVar4 = puVar22[3];
    sVar7 = (short)uVar3;
    sVar9 = (short)((ulonglong)uVar3 >> 0x10);
    sVar11 = (short)((ulonglong)uVar3 >> 0x20);
    sVar13 = (short)((ulonglong)uVar3 >> 0x30);
    sVar14 = (short)uVar2;
    sVar16 = (short)((ulonglong)uVar2 >> 0x10);
    sVar18 = (short)((ulonglong)uVar2 >> 0x20);
    sVar20 = (short)((ulonglong)uVar2 >> 0x30);
    sVar15 = (short)uVar4;
    sVar17 = (short)((ulonglong)uVar4 >> 0x10);
    sVar19 = (short)((ulonglong)uVar4 >> 0x20);
    sVar21 = (short)((ulonglong)uVar4 >> 0x30);
    *puVar25 = CONCAT44(CONCAT13((0 < sVar20) * (sVar20 < 0x100) * (char)((ulonglong)uVar2 >> 0x30)
                                 - (0xff < sVar20),
                                 CONCAT12((0 < sVar18) * (sVar18 < 0x100) *
                                          (char)((ulonglong)uVar2 >> 0x20) - (0xff < sVar18),
                                          CONCAT11((0 < sVar16) * (sVar16 < 0x100) *
                                                   (char)((ulonglong)uVar2 >> 0x10) -
                                                   (0xff < sVar16),
                                                   (0 < sVar14) * (sVar14 < 0x100) * (char)uVar2 -
                                                   (0xff < sVar14)))),
                        CONCAT13((0 < sVar12) * (sVar12 < 0x100) * (char)((ulonglong)uVar1 >> 0x30)
                                 - (0xff < sVar12),
                                 CONCAT12((0 < sVar10) * (sVar10 < 0x100) *
                                          (char)((ulonglong)uVar1 >> 0x20) - (0xff < sVar10),
                                          CONCAT11((0 < sVar8) * (sVar8 < 0x100) *
                                                   (char)((ulonglong)uVar1 >> 0x10) - (0xff < sVar8)
                                                   ,(0 < sVar6) * (sVar6 < 0x100) * (char)uVar1 -
                                                    (0xff < sVar6)))));
    *(ulonglong *)((int)puVar25 + iVar5) =
         CONCAT44(CONCAT13((0 < sVar21) * (sVar21 < 0x100) * (char)((ulonglong)uVar4 >> 0x30) -
                           (0xff < sVar21),
                           CONCAT12((0 < sVar19) * (sVar19 < 0x100) *
                                    (char)((ulonglong)uVar4 >> 0x20) - (0xff < sVar19),
                                    CONCAT11((0 < sVar17) * (sVar17 < 0x100) *
                                             (char)((ulonglong)uVar4 >> 0x10) - (0xff < sVar17),
                                             (0 < sVar15) * (sVar15 < 0x100) * (char)uVar4 -
                                             (0xff < sVar15)))),
                  CONCAT13((0 < sVar13) * (sVar13 < 0x100) * (char)((ulonglong)uVar3 >> 0x30) -
                           (0xff < sVar13),
                           CONCAT12((0 < sVar11) * (sVar11 < 0x100) *
                                    (char)((ulonglong)uVar3 >> 0x20) - (0xff < sVar11),
                                    CONCAT11((0 < sVar9) * (sVar9 < 0x100) *
                                             (char)((ulonglong)uVar3 >> 0x10) - (0xff < sVar9),
                                             (0 < sVar7) * (sVar7 < 0x100) * (char)uVar3 -
                                             (0xff < sVar7)))));
    puVar25 = (undefined8 *)((int)puVar25 + iVar24);
    uVar1 = puVar22[4];
    uVar2 = puVar22[5];
    sVar6 = (short)uVar1;
    sVar8 = (short)((ulonglong)uVar1 >> 0x10);
    sVar10 = (short)((ulonglong)uVar1 >> 0x20);
    sVar12 = (short)((ulonglong)uVar1 >> 0x30);
    uVar3 = puVar22[6];
    uVar4 = puVar22[7];
    sVar7 = (short)uVar3;
    sVar9 = (short)((ulonglong)uVar3 >> 0x10);
    sVar11 = (short)((ulonglong)uVar3 >> 0x20);
    sVar13 = (short)((ulonglong)uVar3 >> 0x30);
    sVar14 = (short)uVar2;
    sVar16 = (short)((ulonglong)uVar2 >> 0x10);
    sVar18 = (short)((ulonglong)uVar2 >> 0x20);
    sVar20 = (short)((ulonglong)uVar2 >> 0x30);
    sVar15 = (short)uVar4;
    sVar17 = (short)((ulonglong)uVar4 >> 0x10);
    sVar19 = (short)((ulonglong)uVar4 >> 0x20);
    sVar21 = (short)((ulonglong)uVar4 >> 0x30);
    *puVar25 = CONCAT44(CONCAT13((0 < sVar20) * (sVar20 < 0x100) * (char)((ulonglong)uVar2 >> 0x30)
                                 - (0xff < sVar20),
                                 CONCAT12((0 < sVar18) * (sVar18 < 0x100) *
                                          (char)((ulonglong)uVar2 >> 0x20) - (0xff < sVar18),
                                          CONCAT11((0 < sVar16) * (sVar16 < 0x100) *
                                                   (char)((ulonglong)uVar2 >> 0x10) -
                                                   (0xff < sVar16),
                                                   (0 < sVar14) * (sVar14 < 0x100) * (char)uVar2 -
                                                   (0xff < sVar14)))),
                        CONCAT13((0 < sVar12) * (sVar12 < 0x100) * (char)((ulonglong)uVar1 >> 0x30)
                                 - (0xff < sVar12),
                                 CONCAT12((0 < sVar10) * (sVar10 < 0x100) *
                                          (char)((ulonglong)uVar1 >> 0x20) - (0xff < sVar10),
                                          CONCAT11((0 < sVar8) * (sVar8 < 0x100) *
                                                   (char)((ulonglong)uVar1 >> 0x10) - (0xff < sVar8)
                                                   ,(0 < sVar6) * (sVar6 < 0x100) * (char)uVar1 -
                                                    (0xff < sVar6)))));
    *(ulonglong *)((int)puVar25 + iVar5) =
         CONCAT44(CONCAT13((0 < sVar21) * (sVar21 < 0x100) * (char)((ulonglong)uVar4 >> 0x30) -
                           (0xff < sVar21),
                           CONCAT12((0 < sVar19) * (sVar19 < 0x100) *
                                    (char)((ulonglong)uVar4 >> 0x20) - (0xff < sVar19),
                                    CONCAT11((0 < sVar17) * (sVar17 < 0x100) *
                                             (char)((ulonglong)uVar4 >> 0x10) - (0xff < sVar17),
                                             (0 < sVar15) * (sVar15 < 0x100) * (char)uVar4 -
                                             (0xff < sVar15)))),
                  CONCAT13((0 < sVar13) * (sVar13 < 0x100) * (char)((ulonglong)uVar3 >> 0x30) -
                           (0xff < sVar13),
                           CONCAT12((0 < sVar11) * (sVar11 < 0x100) *
                                    (char)((ulonglong)uVar3 >> 0x20) - (0xff < sVar11),
                                    CONCAT11((0 < sVar9) * (sVar9 < 0x100) *
                                             (char)((ulonglong)uVar3 >> 0x10) - (0xff < sVar9),
                                             (0 < sVar7) * (sVar7 < 0x100) * (char)uVar3 -
                                             (0xff < sVar7)))));
    puVar25 = (undefined8 *)((int)puVar25 + iVar24);
    uVar1 = puVar22[8];
    uVar2 = puVar22[9];
    sVar6 = (short)uVar1;
    sVar8 = (short)((ulonglong)uVar1 >> 0x10);
    sVar10 = (short)((ulonglong)uVar1 >> 0x20);
    sVar12 = (short)((ulonglong)uVar1 >> 0x30);
    uVar3 = puVar22[10];
    uVar4 = puVar22[0xb];
    sVar7 = (short)uVar3;
    sVar9 = (short)((ulonglong)uVar3 >> 0x10);
    sVar11 = (short)((ulonglong)uVar3 >> 0x20);
    sVar13 = (short)((ulonglong)uVar3 >> 0x30);
    sVar14 = (short)uVar2;
    sVar16 = (short)((ulonglong)uVar2 >> 0x10);
    sVar18 = (short)((ulonglong)uVar2 >> 0x20);
    sVar20 = (short)((ulonglong)uVar2 >> 0x30);
    sVar15 = (short)uVar4;
    sVar17 = (short)((ulonglong)uVar4 >> 0x10);
    sVar19 = (short)((ulonglong)uVar4 >> 0x20);
    sVar21 = (short)((ulonglong)uVar4 >> 0x30);
    *puVar25 = CONCAT44(CONCAT13((0 < sVar20) * (sVar20 < 0x100) * (char)((ulonglong)uVar2 >> 0x30)
                                 - (0xff < sVar20),
                                 CONCAT12((0 < sVar18) * (sVar18 < 0x100) *
                                          (char)((ulonglong)uVar2 >> 0x20) - (0xff < sVar18),
                                          CONCAT11((0 < sVar16) * (sVar16 < 0x100) *
                                                   (char)((ulonglong)uVar2 >> 0x10) -
                                                   (0xff < sVar16),
                                                   (0 < sVar14) * (sVar14 < 0x100) * (char)uVar2 -
                                                   (0xff < sVar14)))),
                        CONCAT13((0 < sVar12) * (sVar12 < 0x100) * (char)((ulonglong)uVar1 >> 0x30)
                                 - (0xff < sVar12),
                                 CONCAT12((0 < sVar10) * (sVar10 < 0x100) *
                                          (char)((ulonglong)uVar1 >> 0x20) - (0xff < sVar10),
                                          CONCAT11((0 < sVar8) * (sVar8 < 0x100) *
                                                   (char)((ulonglong)uVar1 >> 0x10) - (0xff < sVar8)
                                                   ,(0 < sVar6) * (sVar6 < 0x100) * (char)uVar1 -
                                                    (0xff < sVar6)))));
    *(ulonglong *)((int)puVar25 + iVar5) =
         CONCAT44(CONCAT13((0 < sVar21) * (sVar21 < 0x100) * (char)((ulonglong)uVar4 >> 0x30) -
                           (0xff < sVar21),
                           CONCAT12((0 < sVar19) * (sVar19 < 0x100) *
                                    (char)((ulonglong)uVar4 >> 0x20) - (0xff < sVar19),
                                    CONCAT11((0 < sVar17) * (sVar17 < 0x100) *
                                             (char)((ulonglong)uVar4 >> 0x10) - (0xff < sVar17),
                                             (0 < sVar15) * (sVar15 < 0x100) * (char)uVar4 -
                                             (0xff < sVar15)))),
                  CONCAT13((0 < sVar13) * (sVar13 < 0x100) * (char)((ulonglong)uVar3 >> 0x30) -
                           (0xff < sVar13),
                           CONCAT12((0 < sVar11) * (sVar11 < 0x100) *
                                    (char)((ulonglong)uVar3 >> 0x20) - (0xff < sVar11),
                                    CONCAT11((0 < sVar9) * (sVar9 < 0x100) *
                                             (char)((ulonglong)uVar3 >> 0x10) - (0xff < sVar9),
                                             (0 < sVar7) * (sVar7 < 0x100) * (char)uVar3 -
                                             (0xff < sVar7)))));
    uVar1 = puVar22[0xc];
    uVar2 = puVar22[0xd];
    sVar6 = (short)uVar1;
    sVar8 = (short)((ulonglong)uVar1 >> 0x10);
    sVar10 = (short)((ulonglong)uVar1 >> 0x20);
    sVar12 = (short)((ulonglong)uVar1 >> 0x30);
    uVar3 = puVar22[0xe];
    uVar4 = puVar22[0xf];
    sVar7 = (short)uVar3;
    sVar9 = (short)((ulonglong)uVar3 >> 0x10);
    sVar11 = (short)((ulonglong)uVar3 >> 0x20);
    sVar13 = (short)((ulonglong)uVar3 >> 0x30);
    sVar14 = (short)uVar2;
    sVar16 = (short)((ulonglong)uVar2 >> 0x10);
    sVar18 = (short)((ulonglong)uVar2 >> 0x20);
    sVar20 = (short)((ulonglong)uVar2 >> 0x30);
    sVar15 = (short)uVar4;
    sVar17 = (short)((ulonglong)uVar4 >> 0x10);
    sVar19 = (short)((ulonglong)uVar4 >> 0x20);
    sVar21 = (short)((ulonglong)uVar4 >> 0x30);
    *(undefined8 *)((int)puVar25 + iVar24) =
         CONCAT44(CONCAT13((0 < sVar20) * (sVar20 < 0x100) * (char)((ulonglong)uVar2 >> 0x30) -
                           (0xff < sVar20),
                           CONCAT12((0 < sVar18) * (sVar18 < 0x100) *
                                    (char)((ulonglong)uVar2 >> 0x20) - (0xff < sVar18),
                                    CONCAT11((0 < sVar16) * (sVar16 < 0x100) *
                                             (char)((ulonglong)uVar2 >> 0x10) - (0xff < sVar16),
                                             (0 < sVar14) * (sVar14 < 0x100) * (char)uVar2 -
                                             (0xff < sVar14)))),
                  CONCAT13((0 < sVar12) * (sVar12 < 0x100) * (char)((ulonglong)uVar1 >> 0x30) -
                           (0xff < sVar12),
                           CONCAT12((0 < sVar10) * (sVar10 < 0x100) *
                                    (char)((ulonglong)uVar1 >> 0x20) - (0xff < sVar10),
                                    CONCAT11((0 < sVar8) * (sVar8 < 0x100) *
                                             (char)((ulonglong)uVar1 >> 0x10) - (0xff < sVar8),
                                             (0 < sVar6) * (sVar6 < 0x100) * (char)uVar1 -
                                             (0xff < sVar6)))));
    *(ulonglong *)((int)puVar25 + iVar24 + iVar5) =
         CONCAT44(CONCAT13((0 < sVar21) * (sVar21 < 0x100) * (char)((ulonglong)uVar4 >> 0x30) -
                           (0xff < sVar21),
                           CONCAT12((0 < sVar19) * (sVar19 < 0x100) *
                                    (char)((ulonglong)uVar4 >> 0x20) - (0xff < sVar19),
                                    CONCAT11((0 < sVar17) * (sVar17 < 0x100) *
                                             (char)((ulonglong)uVar4 >> 0x10) - (0xff < sVar17),
                                             (0 < sVar15) * (sVar15 < 0x100) * (char)uVar4 -
                                             (0xff < sVar15)))),
                  CONCAT13((0 < sVar13) * (sVar13 < 0x100) * (char)((ulonglong)uVar3 >> 0x30) -
                           (0xff < sVar13),
                           CONCAT12((0 < sVar11) * (sVar11 < 0x100) *
                                    (char)((ulonglong)uVar3 >> 0x20) - (0xff < sVar11),
                                    CONCAT11((0 < sVar9) * (sVar9 < 0x100) *
                                             (char)((ulonglong)uVar3 >> 0x10) - (0xff < sVar9),
                                             (0 < sVar7) * (sVar7 < 0x100) * (char)uVar3 -
                                             (0xff < sVar7)))));
    puVar22 = (undefined8 *)piVar23[1];
    piVar23 = piVar23 + 3;
  } while (puVar22 != (undefined8 *)0x0);
  return;
}

