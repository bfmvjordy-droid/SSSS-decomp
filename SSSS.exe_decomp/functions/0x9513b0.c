// rea decompile_all
// name: FUN_009513b0
// address: 0x9513b0
// body: available
// range: 0x9513b0-0x951553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009513b0(undefined4 *param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  undefined8 *puVar14;
  int *piVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  puVar14 = (undefined8 *)*param_1;
  piVar15 = param_1 + 2;
  do {
    iVar1 = *piVar15;
    puVar17 = (undefined8 *)piVar15[-1];
    iVar16 = iVar1 * 2;
    uVar19 = *puVar17;
    uVar21 = *(undefined8 *)((int)puVar17 + iVar1);
    uVar18 = paddsw(*puVar14,(ulonglong)
                             CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)(
                                                  (ulonglong)uVar19 >> 0x18) << 0x30) >> 0x28),
                                                  (char)((ulonglong)uVar19 >> 0x10)) << 0x20) >>
                                                  0x18),CONCAT12((char)((ulonglong)uVar19 >> 8),
                                                                 (short)uVar19)) >> 0x10),
                                      (short)uVar19) & 0xffff00ff00ff00ff);
    uVar19 = paddsw(puVar14[1],
                    (ulonglong)
                    CONCAT16((char)((ulonglong)uVar19 >> 0x38),
                             (uint6)CONCAT14((char)((ulonglong)uVar19 >> 0x30),
                                             (uint)CONCAT12((char)((ulonglong)uVar19 >> 0x28),
                                                            (ushort)(byte)((ulonglong)uVar19 >> 0x20
                                                                          )))));
    sVar2 = (short)uVar18;
    sVar4 = (short)((ulonglong)uVar18 >> 0x10);
    sVar6 = (short)((ulonglong)uVar18 >> 0x20);
    sVar8 = (short)((ulonglong)uVar18 >> 0x30);
    sVar10 = (short)uVar19;
    sVar11 = (short)((ulonglong)uVar19 >> 0x10);
    sVar12 = (short)((ulonglong)uVar19 >> 0x20);
    sVar13 = (short)((ulonglong)uVar19 >> 0x30);
    uVar20 = paddsw(puVar14[2],
                    (ulonglong)
                    CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((
                                                  ulonglong)uVar21 >> 0x18) << 0x30) >> 0x28),
                                                  (char)((ulonglong)uVar21 >> 0x10)) << 0x20) >>
                                                  0x18),
                                             CONCAT12((char)((ulonglong)uVar21 >> 8),(short)uVar21))
                                   >> 0x10),(short)uVar21) & 0xffff00ff00ff00ff);
    uVar21 = paddsw(puVar14[3],
                    (ulonglong)
                    CONCAT16((char)((ulonglong)uVar21 >> 0x38),
                             (uint6)CONCAT14((char)((ulonglong)uVar21 >> 0x30),
                                             (uint)CONCAT12((char)((ulonglong)uVar21 >> 0x28),
                                                            (ushort)(byte)((ulonglong)uVar21 >> 0x20
                                                                          )))));
    sVar3 = (short)uVar20;
    sVar5 = (short)((ulonglong)uVar20 >> 0x10);
    sVar7 = (short)((ulonglong)uVar20 >> 0x20);
    sVar9 = (short)((ulonglong)uVar20 >> 0x30);
    *puVar17 = CONCAT44(CONCAT13((0 < sVar13) * (sVar13 < 0x100) * (char)((ulonglong)uVar19 >> 0x30)
                                 - (0xff < sVar13),
                                 CONCAT12((0 < sVar12) * (sVar12 < 0x100) *
                                          (char)((ulonglong)uVar19 >> 0x20) - (0xff < sVar12),
                                          CONCAT11((0 < sVar11) * (sVar11 < 0x100) *
                                                   (char)((ulonglong)uVar19 >> 0x10) -
                                                   (0xff < sVar11),
                                                   (0 < sVar10) * (sVar10 < 0x100) * (char)uVar19 -
                                                   (0xff < sVar10)))),
                        CONCAT13((0 < sVar8) * (sVar8 < 0x100) * (char)((ulonglong)uVar18 >> 0x30) -
                                 (0xff < sVar8),
                                 CONCAT12((0 < sVar6) * (sVar6 < 0x100) *
                                          (char)((ulonglong)uVar18 >> 0x20) - (0xff < sVar6),
                                          CONCAT11((0 < sVar4) * (sVar4 < 0x100) *
                                                   (char)((ulonglong)uVar18 >> 0x10) -
                                                   (0xff < sVar4),
                                                   (0 < sVar2) * (sVar2 < 0x100) * (char)uVar18 -
                                                   (0xff < sVar2)))));
    sVar2 = (short)uVar21;
    sVar4 = (short)((ulonglong)uVar21 >> 0x10);
    sVar6 = (short)((ulonglong)uVar21 >> 0x20);
    sVar8 = (short)((ulonglong)uVar21 >> 0x30);
    *(ulonglong *)((int)puVar17 + iVar1) =
         CONCAT44(CONCAT13((0 < sVar8) * (sVar8 < 0x100) * (char)((ulonglong)uVar21 >> 0x30) -
                           (0xff < sVar8),
                           CONCAT12((0 < sVar6) * (sVar6 < 0x100) *
                                    (char)((ulonglong)uVar21 >> 0x20) - (0xff < sVar6),
                                    CONCAT11((0 < sVar4) * (sVar4 < 0x100) *
                                             (char)((ulonglong)uVar21 >> 0x10) - (0xff < sVar4),
                                             (0 < sVar2) * (sVar2 < 0x100) * (char)uVar21 -
                                             (0xff < sVar2)))),
                  CONCAT13((0 < sVar9) * (sVar9 < 0x100) * (char)((ulonglong)uVar20 >> 0x30) -
                           (0xff < sVar9),
                           CONCAT12((0 < sVar7) * (sVar7 < 0x100) *
                                    (char)((ulonglong)uVar20 >> 0x20) - (0xff < sVar7),
                                    CONCAT11((0 < sVar5) * (sVar5 < 0x100) *
                                             (char)((ulonglong)uVar20 >> 0x10) - (0xff < sVar5),
                                             (0 < sVar3) * (sVar3 < 0x100) * (char)uVar20 -
                                             (0xff < sVar3)))));
    puVar17 = (undefined8 *)((int)puVar17 + iVar16);
    uVar19 = *puVar17;
    uVar21 = *(undefined8 *)((int)puVar17 + iVar1);
    uVar18 = paddsw(puVar14[4],
                    (ulonglong)
                    CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((
                                                  ulonglong)uVar19 >> 0x18) << 0x30) >> 0x28),
                                                  (char)((ulonglong)uVar19 >> 0x10)) << 0x20) >>
                                                  0x18),
                                             CONCAT12((char)((ulonglong)uVar19 >> 8),(short)uVar19))
                                   >> 0x10),(short)uVar19) & 0xffff00ff00ff00ff);
    uVar19 = paddsw(puVar14[5],
                    (ulonglong)
                    CONCAT16((char)((ulonglong)uVar19 >> 0x38),
                             (uint6)CONCAT14((char)((ulonglong)uVar19 >> 0x30),
                                             (uint)CONCAT12((char)((ulonglong)uVar19 >> 0x28),
                                                            (ushort)(byte)((ulonglong)uVar19 >> 0x20
                                                                          )))));
    sVar2 = (short)uVar18;
    sVar4 = (short)((ulonglong)uVar18 >> 0x10);
    sVar6 = (short)((ulonglong)uVar18 >> 0x20);
    sVar8 = (short)((ulonglong)uVar18 >> 0x30);
    sVar10 = (short)uVar19;
    sVar11 = (short)((ulonglong)uVar19 >> 0x10);
    sVar12 = (short)((ulonglong)uVar19 >> 0x20);
    sVar13 = (short)((ulonglong)uVar19 >> 0x30);
    uVar20 = paddsw(puVar14[6],
                    (ulonglong)
                    CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((
                                                  ulonglong)uVar21 >> 0x18) << 0x30) >> 0x28),
                                                  (char)((ulonglong)uVar21 >> 0x10)) << 0x20) >>
                                                  0x18),
                                             CONCAT12((char)((ulonglong)uVar21 >> 8),(short)uVar21))
                                   >> 0x10),(short)uVar21) & 0xffff00ff00ff00ff);
    uVar21 = paddsw(puVar14[7],
                    (ulonglong)
                    CONCAT16((char)((ulonglong)uVar21 >> 0x38),
                             (uint6)CONCAT14((char)((ulonglong)uVar21 >> 0x30),
                                             (uint)CONCAT12((char)((ulonglong)uVar21 >> 0x28),
                                                            (ushort)(byte)((ulonglong)uVar21 >> 0x20
                                                                          )))));
    sVar3 = (short)uVar20;
    sVar5 = (short)((ulonglong)uVar20 >> 0x10);
    sVar7 = (short)((ulonglong)uVar20 >> 0x20);
    sVar9 = (short)((ulonglong)uVar20 >> 0x30);
    *puVar17 = CONCAT44(CONCAT13((0 < sVar13) * (sVar13 < 0x100) * (char)((ulonglong)uVar19 >> 0x30)
                                 - (0xff < sVar13),
                                 CONCAT12((0 < sVar12) * (sVar12 < 0x100) *
                                          (char)((ulonglong)uVar19 >> 0x20) - (0xff < sVar12),
                                          CONCAT11((0 < sVar11) * (sVar11 < 0x100) *
                                                   (char)((ulonglong)uVar19 >> 0x10) -
                                                   (0xff < sVar11),
                                                   (0 < sVar10) * (sVar10 < 0x100) * (char)uVar19 -
                                                   (0xff < sVar10)))),
                        CONCAT13((0 < sVar8) * (sVar8 < 0x100) * (char)((ulonglong)uVar18 >> 0x30) -
                                 (0xff < sVar8),
                                 CONCAT12((0 < sVar6) * (sVar6 < 0x100) *
                                          (char)((ulonglong)uVar18 >> 0x20) - (0xff < sVar6),
                                          CONCAT11((0 < sVar4) * (sVar4 < 0x100) *
                                                   (char)((ulonglong)uVar18 >> 0x10) -
                                                   (0xff < sVar4),
                                                   (0 < sVar2) * (sVar2 < 0x100) * (char)uVar18 -
                                                   (0xff < sVar2)))));
    sVar2 = (short)uVar21;
    sVar4 = (short)((ulonglong)uVar21 >> 0x10);
    sVar6 = (short)((ulonglong)uVar21 >> 0x20);
    sVar8 = (short)((ulonglong)uVar21 >> 0x30);
    *(ulonglong *)((int)puVar17 + iVar1) =
         CONCAT44(CONCAT13((0 < sVar8) * (sVar8 < 0x100) * (char)((ulonglong)uVar21 >> 0x30) -
                           (0xff < sVar8),
                           CONCAT12((0 < sVar6) * (sVar6 < 0x100) *
                                    (char)((ulonglong)uVar21 >> 0x20) - (0xff < sVar6),
                                    CONCAT11((0 < sVar4) * (sVar4 < 0x100) *
                                             (char)((ulonglong)uVar21 >> 0x10) - (0xff < sVar4),
                                             (0 < sVar2) * (sVar2 < 0x100) * (char)uVar21 -
                                             (0xff < sVar2)))),
                  CONCAT13((0 < sVar9) * (sVar9 < 0x100) * (char)((ulonglong)uVar20 >> 0x30) -
                           (0xff < sVar9),
                           CONCAT12((0 < sVar7) * (sVar7 < 0x100) *
                                    (char)((ulonglong)uVar20 >> 0x20) - (0xff < sVar7),
                                    CONCAT11((0 < sVar5) * (sVar5 < 0x100) *
                                             (char)((ulonglong)uVar20 >> 0x10) - (0xff < sVar5),
                                             (0 < sVar3) * (sVar3 < 0x100) * (char)uVar20 -
                                             (0xff < sVar3)))));
    puVar17 = (undefined8 *)((int)puVar17 + iVar16);
    uVar19 = *puVar17;
    uVar21 = *(undefined8 *)((int)puVar17 + iVar1);
    uVar18 = paddsw(puVar14[8],
                    (ulonglong)
                    CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((
                                                  ulonglong)uVar19 >> 0x18) << 0x30) >> 0x28),
                                                  (char)((ulonglong)uVar19 >> 0x10)) << 0x20) >>
                                                  0x18),
                                             CONCAT12((char)((ulonglong)uVar19 >> 8),(short)uVar19))
                                   >> 0x10),(short)uVar19) & 0xffff00ff00ff00ff);
    uVar19 = paddsw(puVar14[9],
                    (ulonglong)
                    CONCAT16((char)((ulonglong)uVar19 >> 0x38),
                             (uint6)CONCAT14((char)((ulonglong)uVar19 >> 0x30),
                                             (uint)CONCAT12((char)((ulonglong)uVar19 >> 0x28),
                                                            (ushort)(byte)((ulonglong)uVar19 >> 0x20
                                                                          )))));
    sVar2 = (short)uVar18;
    sVar4 = (short)((ulonglong)uVar18 >> 0x10);
    sVar6 = (short)((ulonglong)uVar18 >> 0x20);
    sVar8 = (short)((ulonglong)uVar18 >> 0x30);
    sVar10 = (short)uVar19;
    sVar11 = (short)((ulonglong)uVar19 >> 0x10);
    sVar12 = (short)((ulonglong)uVar19 >> 0x20);
    sVar13 = (short)((ulonglong)uVar19 >> 0x30);
    uVar20 = paddsw(puVar14[10],
                    (ulonglong)
                    CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((
                                                  ulonglong)uVar21 >> 0x18) << 0x30) >> 0x28),
                                                  (char)((ulonglong)uVar21 >> 0x10)) << 0x20) >>
                                                  0x18),
                                             CONCAT12((char)((ulonglong)uVar21 >> 8),(short)uVar21))
                                   >> 0x10),(short)uVar21) & 0xffff00ff00ff00ff);
    uVar21 = paddsw(puVar14[0xb],
                    (ulonglong)
                    CONCAT16((char)((ulonglong)uVar21 >> 0x38),
                             (uint6)CONCAT14((char)((ulonglong)uVar21 >> 0x30),
                                             (uint)CONCAT12((char)((ulonglong)uVar21 >> 0x28),
                                                            (ushort)(byte)((ulonglong)uVar21 >> 0x20
                                                                          )))));
    sVar3 = (short)uVar20;
    sVar5 = (short)((ulonglong)uVar20 >> 0x10);
    sVar7 = (short)((ulonglong)uVar20 >> 0x20);
    sVar9 = (short)((ulonglong)uVar20 >> 0x30);
    *puVar17 = CONCAT44(CONCAT13((0 < sVar13) * (sVar13 < 0x100) * (char)((ulonglong)uVar19 >> 0x30)
                                 - (0xff < sVar13),
                                 CONCAT12((0 < sVar12) * (sVar12 < 0x100) *
                                          (char)((ulonglong)uVar19 >> 0x20) - (0xff < sVar12),
                                          CONCAT11((0 < sVar11) * (sVar11 < 0x100) *
                                                   (char)((ulonglong)uVar19 >> 0x10) -
                                                   (0xff < sVar11),
                                                   (0 < sVar10) * (sVar10 < 0x100) * (char)uVar19 -
                                                   (0xff < sVar10)))),
                        CONCAT13((0 < sVar8) * (sVar8 < 0x100) * (char)((ulonglong)uVar18 >> 0x30) -
                                 (0xff < sVar8),
                                 CONCAT12((0 < sVar6) * (sVar6 < 0x100) *
                                          (char)((ulonglong)uVar18 >> 0x20) - (0xff < sVar6),
                                          CONCAT11((0 < sVar4) * (sVar4 < 0x100) *
                                                   (char)((ulonglong)uVar18 >> 0x10) -
                                                   (0xff < sVar4),
                                                   (0 < sVar2) * (sVar2 < 0x100) * (char)uVar18 -
                                                   (0xff < sVar2)))));
    sVar2 = (short)uVar21;
    sVar4 = (short)((ulonglong)uVar21 >> 0x10);
    sVar6 = (short)((ulonglong)uVar21 >> 0x20);
    sVar8 = (short)((ulonglong)uVar21 >> 0x30);
    *(ulonglong *)((int)puVar17 + iVar1) =
         CONCAT44(CONCAT13((0 < sVar8) * (sVar8 < 0x100) * (char)((ulonglong)uVar21 >> 0x30) -
                           (0xff < sVar8),
                           CONCAT12((0 < sVar6) * (sVar6 < 0x100) *
                                    (char)((ulonglong)uVar21 >> 0x20) - (0xff < sVar6),
                                    CONCAT11((0 < sVar4) * (sVar4 < 0x100) *
                                             (char)((ulonglong)uVar21 >> 0x10) - (0xff < sVar4),
                                             (0 < sVar2) * (sVar2 < 0x100) * (char)uVar21 -
                                             (0xff < sVar2)))),
                  CONCAT13((0 < sVar9) * (sVar9 < 0x100) * (char)((ulonglong)uVar20 >> 0x30) -
                           (0xff < sVar9),
                           CONCAT12((0 < sVar7) * (sVar7 < 0x100) *
                                    (char)((ulonglong)uVar20 >> 0x20) - (0xff < sVar7),
                                    CONCAT11((0 < sVar5) * (sVar5 < 0x100) *
                                             (char)((ulonglong)uVar20 >> 0x10) - (0xff < sVar5),
                                             (0 < sVar3) * (sVar3 < 0x100) * (char)uVar20 -
                                             (0xff < sVar3)))));
    puVar17 = (undefined8 *)((int)puVar17 + iVar16);
    uVar19 = *puVar17;
    uVar21 = *(undefined8 *)((int)puVar17 + iVar1);
    uVar18 = paddsw(puVar14[0xc],
                    (ulonglong)
                    CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((
                                                  ulonglong)uVar19 >> 0x18) << 0x30) >> 0x28),
                                                  (char)((ulonglong)uVar19 >> 0x10)) << 0x20) >>
                                                  0x18),
                                             CONCAT12((char)((ulonglong)uVar19 >> 8),(short)uVar19))
                                   >> 0x10),(short)uVar19) & 0xffff00ff00ff00ff);
    uVar19 = paddsw(puVar14[0xd],
                    (ulonglong)
                    CONCAT16((char)((ulonglong)uVar19 >> 0x38),
                             (uint6)CONCAT14((char)((ulonglong)uVar19 >> 0x30),
                                             (uint)CONCAT12((char)((ulonglong)uVar19 >> 0x28),
                                                            (ushort)(byte)((ulonglong)uVar19 >> 0x20
                                                                          )))));
    sVar2 = (short)uVar18;
    sVar4 = (short)((ulonglong)uVar18 >> 0x10);
    sVar6 = (short)((ulonglong)uVar18 >> 0x20);
    sVar8 = (short)((ulonglong)uVar18 >> 0x30);
    sVar10 = (short)uVar19;
    sVar11 = (short)((ulonglong)uVar19 >> 0x10);
    sVar12 = (short)((ulonglong)uVar19 >> 0x20);
    sVar13 = (short)((ulonglong)uVar19 >> 0x30);
    uVar20 = paddsw(puVar14[0xe],
                    (ulonglong)
                    CONCAT52((int5)(CONCAT43((int)(((uint7)CONCAT21((short)(((uint7)(byte)((
                                                  ulonglong)uVar21 >> 0x18) << 0x30) >> 0x28),
                                                  (char)((ulonglong)uVar21 >> 0x10)) << 0x20) >>
                                                  0x18),
                                             CONCAT12((char)((ulonglong)uVar21 >> 8),(short)uVar21))
                                   >> 0x10),(short)uVar21) & 0xffff00ff00ff00ff);
    uVar21 = paddsw(puVar14[0xf],
                    (ulonglong)
                    CONCAT16((char)((ulonglong)uVar21 >> 0x38),
                             (uint6)CONCAT14((char)((ulonglong)uVar21 >> 0x30),
                                             (uint)CONCAT12((char)((ulonglong)uVar21 >> 0x28),
                                                            (ushort)(byte)((ulonglong)uVar21 >> 0x20
                                                                          )))));
    sVar3 = (short)uVar20;
    sVar5 = (short)((ulonglong)uVar20 >> 0x10);
    sVar7 = (short)((ulonglong)uVar20 >> 0x20);
    sVar9 = (short)((ulonglong)uVar20 >> 0x30);
    *puVar17 = CONCAT44(CONCAT13((0 < sVar13) * (sVar13 < 0x100) * (char)((ulonglong)uVar19 >> 0x30)
                                 - (0xff < sVar13),
                                 CONCAT12((0 < sVar12) * (sVar12 < 0x100) *
                                          (char)((ulonglong)uVar19 >> 0x20) - (0xff < sVar12),
                                          CONCAT11((0 < sVar11) * (sVar11 < 0x100) *
                                                   (char)((ulonglong)uVar19 >> 0x10) -
                                                   (0xff < sVar11),
                                                   (0 < sVar10) * (sVar10 < 0x100) * (char)uVar19 -
                                                   (0xff < sVar10)))),
                        CONCAT13((0 < sVar8) * (sVar8 < 0x100) * (char)((ulonglong)uVar18 >> 0x30) -
                                 (0xff < sVar8),
                                 CONCAT12((0 < sVar6) * (sVar6 < 0x100) *
                                          (char)((ulonglong)uVar18 >> 0x20) - (0xff < sVar6),
                                          CONCAT11((0 < sVar4) * (sVar4 < 0x100) *
                                                   (char)((ulonglong)uVar18 >> 0x10) -
                                                   (0xff < sVar4),
                                                   (0 < sVar2) * (sVar2 < 0x100) * (char)uVar18 -
                                                   (0xff < sVar2)))));
    sVar2 = (short)uVar21;
    sVar4 = (short)((ulonglong)uVar21 >> 0x10);
    sVar6 = (short)((ulonglong)uVar21 >> 0x20);
    sVar8 = (short)((ulonglong)uVar21 >> 0x30);
    *(ulonglong *)((int)puVar17 + iVar1) =
         CONCAT44(CONCAT13((0 < sVar8) * (sVar8 < 0x100) * (char)((ulonglong)uVar21 >> 0x30) -
                           (0xff < sVar8),
                           CONCAT12((0 < sVar6) * (sVar6 < 0x100) *
                                    (char)((ulonglong)uVar21 >> 0x20) - (0xff < sVar6),
                                    CONCAT11((0 < sVar4) * (sVar4 < 0x100) *
                                             (char)((ulonglong)uVar21 >> 0x10) - (0xff < sVar4),
                                             (0 < sVar2) * (sVar2 < 0x100) * (char)uVar21 -
                                             (0xff < sVar2)))),
                  CONCAT13((0 < sVar9) * (sVar9 < 0x100) * (char)((ulonglong)uVar20 >> 0x30) -
                           (0xff < sVar9),
                           CONCAT12((0 < sVar7) * (sVar7 < 0x100) *
                                    (char)((ulonglong)uVar20 >> 0x20) - (0xff < sVar7),
                                    CONCAT11((0 < sVar5) * (sVar5 < 0x100) *
                                             (char)((ulonglong)uVar20 >> 0x10) - (0xff < sVar5),
                                             (0 < sVar3) * (sVar3 < 0x100) * (char)uVar20 -
                                             (0xff < sVar3)))));
    puVar14 = (undefined8 *)piVar15[1];
    piVar15 = piVar15 + 3;
  } while (puVar14 != (undefined8 *)0x0);
  return;
}

