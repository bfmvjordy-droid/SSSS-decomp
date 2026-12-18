// rea decompile_all
// name: FUN_004ee8b0
// address: 0x4ee8b0
// body: available
// range: 0x4ee8b0-0x4ef1cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ee8b0(void *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int in_ECX;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint *local_2c;
  uint local_28;
  
  uVar18 = param_2 >> 2;
  *(uint *)(in_ECX + 0x10) = uVar18 + 6;
  iVar17 = (uVar18 + 6) * 4 + 4;
  puVar11 = (uint *)FUN_004f0980(*(undefined4 *)(in_ECX + 0x11c),*(undefined4 *)(in_ECX + 0x118),
                                 iVar17);
  bVar19 = DAT_026b5f66 == '\0';
  *(uint **)(in_ECX + 0x11c) = puVar11;
  *(int *)(in_ECX + 0x118) = iVar17;
  if (bVar19) {
    FUN_004fca70();
  }
  if (DAT_026b5f73 == '\0') {
    FUN_004f0ab0();
    uVar12 = puVar11[uVar18 - 1];
    uVar12 = ((((byte)(&DAT_019f1040)[uVar12 >> 0x10 & 0xff] ^ 1) << 8 ^
              (uint)(byte)(&DAT_019f1040)[uVar12 >> 8 & 0xff]) << 8 ^
             (uint)(byte)(&DAT_019f1040)[uVar12 & 0xff]) << 8 ^
             (uint)(byte)(&DAT_019f1040)[uVar12 >> 0x18] ^ *puVar11;
    puVar11[uVar18] = uVar12;
    uVar12 = puVar11[1] ^ uVar12;
    puVar11[uVar18 + 1] = uVar12;
    uVar12 = puVar11[2] ^ uVar12;
    puVar11[uVar18 + 2] = uVar12;
    puVar11[uVar18 + 3] = puVar11[3] ^ uVar12;
    local_2c = &DAT_019f1244;
    if (puVar11 + uVar18 + 4 != (uint *)(*(int *)(in_ECX + 0x11c) + *(int *)(in_ECX + 0x118) * 4)) {
      do {
        if (param_2 == 0x18) {
          puVar11[10] = puVar11[9] ^ puVar11[4];
          puVar11[0xb] = puVar11[5] ^ puVar11[9] ^ puVar11[4];
        }
        else if (param_2 == 0x20) {
          uVar12 = puVar11[0xb];
          uVar12 = CONCAT31(CONCAT21(CONCAT11((&DAT_019f1040)[uVar12 >> 0x18],
                                              (&DAT_019f1040)[uVar12 >> 0x10 & 0xff]),
                                     (&DAT_019f1040)[uVar12 >> 8 & 0xff]),
                            (&DAT_019f1040)[uVar12 & 0xff]) ^ puVar11[4];
          uVar13 = puVar11[5] ^ uVar12;
          puVar11[0xc] = uVar12;
          uVar12 = puVar11[6] ^ uVar13;
          puVar11[0xd] = uVar13;
          puVar11[0xe] = uVar12;
          puVar11[0xf] = puVar11[7] ^ uVar12;
        }
        puVar11 = puVar11 + uVar18;
        uVar12 = puVar11[uVar18 - 1];
        uVar12 = CONCAT31(CONCAT21(CONCAT11((&DAT_019f1040)[uVar12 >> 0x10 & 0xff],
                                            (&DAT_019f1040)[uVar12 >> 8 & 0xff]),
                                   (&DAT_019f1040)[uVar12 & 0xff]),(&DAT_019f1040)[uVar12 >> 0x18])
                 ^ *puVar11 ^ *local_2c;
        local_2c = local_2c + 1;
        puVar11[uVar18] = uVar12;
        uVar12 = puVar11[1] ^ uVar12;
        puVar11[uVar18 + 1] = uVar12;
        uVar12 = puVar11[2] ^ uVar12;
        puVar11[uVar18 + 2] = uVar12;
        puVar11[uVar18 + 3] = puVar11[3] ^ uVar12;
      } while (puVar11 + uVar18 + 4 !=
               (uint *)(*(int *)(in_ECX + 0x11c) + *(int *)(in_ECX + 0x118) * 4));
    }
    puVar11 = *(uint **)(in_ECX + 0x11c);
    cVar10 = (**(code **)(*(int *)(in_ECX + 4) + 0x1c))();
    if (cVar10 == '\0') {
      if (DAT_026b5f65 == '\0') {
        FUN_004ee740();
      }
      uVar18 = 4;
      iVar17 = *(int *)(in_ECX + 0x10) * 4;
      local_28 = iVar17 - 4;
      local_2c = (uint *)0x4;
      if (4 < local_28) {
        puVar16 = puVar11 + 6;
        puVar15 = puVar11 + iVar17 + -2;
        do {
          uVar18 = puVar16[-2];
          uVar12 = *(uint *)(&DAT_026b4e14 + (uint)(byte)(&DAT_019f1040)[uVar18 >> 0x18] * 8);
          uVar13 = *(uint *)((int)&DAT_026b4e10 +
                            (uint)(byte)(&DAT_019f1040)[uVar18 >> 0x10 & 0xff] * 8 + 1);
          uVar18 = *(uint *)((int)&DAT_026b4e10 +
                            (uint)(byte)(&DAT_019f1040)[uVar18 >> 8 & 0xff] * 8 + 2);
          uVar14 = *(uint *)((int)&DAT_026b4e10 +
                            (uint)(byte)(&DAT_019f1040)[(byte)puVar16[-2]] * 8 + 3);
          puVar16[-2] = *(uint *)(&DAT_026b4e14 +
                                 (uint)(byte)(&DAT_019f1040)[puVar15[-2] >> 0x18] * 8) ^
                        *(uint *)((int)&DAT_026b4e10 +
                                 (uint)(byte)(&DAT_019f1040)[puVar15[-2] >> 0x10 & 0xff] * 8 + 1) ^
                        *(uint *)((int)&DAT_026b4e10 +
                                 (uint)(byte)(&DAT_019f1040)[puVar15[-2] >> 8 & 0xff] * 8 + 2) ^
                        *(uint *)((int)&DAT_026b4e10 +
                                 (uint)(byte)(&DAT_019f1040)[(byte)puVar15[-2]] * 8 + 3);
          puVar15[-2] = uVar12 ^ uVar13 ^ uVar18 ^ uVar14;
          uVar18 = puVar16[-1];
          uVar12 = *(uint *)(&DAT_026b4e14 + (uint)(byte)(&DAT_019f1040)[uVar18 >> 0x18] * 8);
          uVar13 = *(uint *)((int)&DAT_026b4e10 +
                            (uint)(byte)(&DAT_019f1040)[uVar18 >> 0x10 & 0xff] * 8 + 1);
          uVar18 = *(uint *)((int)&DAT_026b4e10 +
                            (uint)(byte)(&DAT_019f1040)[uVar18 >> 8 & 0xff] * 8 + 2);
          uVar14 = *(uint *)((int)&DAT_026b4e10 +
                            (uint)(byte)(&DAT_019f1040)[(byte)puVar16[-1]] * 8 + 3);
          puVar16[-1] = *(uint *)(&DAT_026b4e14 +
                                 (uint)(byte)(&DAT_019f1040)[puVar15[-1] >> 0x18] * 8) ^
                        *(uint *)((int)&DAT_026b4e10 +
                                 (uint)(byte)(&DAT_019f1040)[puVar15[-1] >> 0x10 & 0xff] * 8 + 1) ^
                        *(uint *)((int)&DAT_026b4e10 +
                                 (uint)(byte)(&DAT_019f1040)[puVar15[-1] >> 8 & 0xff] * 8 + 2) ^
                        *(uint *)((int)&DAT_026b4e10 +
                                 (uint)(byte)(&DAT_019f1040)[(byte)puVar15[-1]] * 8 + 3);
          puVar15[-1] = uVar12 ^ uVar13 ^ uVar18 ^ uVar14;
          uVar18 = *puVar16;
          uVar12 = *(uint *)(&DAT_026b4e14 + (uint)(byte)(&DAT_019f1040)[uVar18 >> 0x18] * 8);
          uVar13 = *(uint *)((int)&DAT_026b4e10 +
                            (uint)(byte)(&DAT_019f1040)[uVar18 >> 0x10 & 0xff] * 8 + 1);
          uVar18 = *(uint *)((int)&DAT_026b4e10 +
                            (uint)(byte)(&DAT_019f1040)[uVar18 >> 8 & 0xff] * 8 + 2);
          uVar14 = *(uint *)((int)&DAT_026b4e10 +
                            (uint)(byte)(&DAT_019f1040)[(byte)*puVar16] * 8 + 3);
          *puVar16 = *(uint *)(&DAT_026b4e14 + (uint)(byte)(&DAT_019f1040)[*puVar15 >> 0x18] * 8) ^
                     *(uint *)((int)&DAT_026b4e10 +
                              (uint)(byte)(&DAT_019f1040)[*puVar15 >> 0x10 & 0xff] * 8 + 1) ^
                     *(uint *)((int)&DAT_026b4e10 +
                              (uint)(byte)(&DAT_019f1040)[*puVar15 >> 8 & 0xff] * 8 + 2) ^
                     *(uint *)((int)&DAT_026b4e10 +
                              (uint)(byte)(&DAT_019f1040)[(byte)*puVar15] * 8 + 3);
          *puVar15 = uVar12 ^ uVar13 ^ uVar18 ^ uVar14;
          uVar18 = puVar16[1];
          uVar12 = *(uint *)(&DAT_026b4e14 + (uint)(byte)(&DAT_019f1040)[uVar18 >> 0x18] * 8);
          uVar13 = *(uint *)((int)&DAT_026b4e10 +
                            (uint)(byte)(&DAT_019f1040)[uVar18 >> 0x10 & 0xff] * 8 + 1);
          uVar18 = *(uint *)((int)&DAT_026b4e10 +
                            (uint)(byte)(&DAT_019f1040)[uVar18 >> 8 & 0xff] * 8 + 2);
          uVar14 = *(uint *)((int)&DAT_026b4e10 +
                            (uint)(byte)(&DAT_019f1040)[(byte)puVar16[1]] * 8 + 3);
          puVar16[1] = *(uint *)(&DAT_026b4e14 + (uint)(byte)(&DAT_019f1040)[puVar15[1] >> 0x18] * 8
                                ) ^
                       *(uint *)((int)&DAT_026b4e10 +
                                (uint)(byte)(&DAT_019f1040)[puVar15[1] >> 0x10 & 0xff] * 8 + 1) ^
                       *(uint *)((int)&DAT_026b4e10 +
                                (uint)(byte)(&DAT_019f1040)[puVar15[1] >> 8 & 0xff] * 8 + 2) ^
                       *(uint *)((int)&DAT_026b4e10 +
                                (uint)(byte)(&DAT_019f1040)[(byte)puVar15[1]] * 8 + 3);
          puVar15[1] = uVar12 ^ uVar13 ^ uVar18 ^ uVar14;
          uVar18 = (int)local_2c + 4;
          local_28 = local_28 - 4;
          puVar16 = puVar16 + 4;
          puVar15 = puVar15 + -4;
          local_2c = (uint *)uVar18;
        } while (uVar18 < local_28);
      }
      uVar12 = puVar11[uVar18];
      uVar13 = puVar11[uVar18 + 1];
      puVar11[uVar18] =
           *(uint *)(&DAT_026b4e14 + (uint)(byte)(&DAT_019f1040)[uVar12 >> 0x18] * 8) ^
           *(uint *)((int)&DAT_026b4e10 + (uint)(byte)(&DAT_019f1040)[uVar12 >> 0x10 & 0xff] * 8 + 1
                    ) ^
           *(uint *)((int)&DAT_026b4e10 + (uint)(byte)(&DAT_019f1040)[uVar12 >> 8 & 0xff] * 8 + 2) ^
           *(uint *)((int)&DAT_026b4e10 + (uint)(byte)(&DAT_019f1040)[(byte)puVar11[uVar18]] * 8 + 3
                    );
      uVar12 = puVar11[uVar18 + 2];
      puVar11[uVar18 + 1] =
           *(uint *)(&DAT_026b4e14 + (uint)(byte)(&DAT_019f1040)[uVar13 >> 0x18] * 8) ^
           *(uint *)((int)&DAT_026b4e10 + (uint)(byte)(&DAT_019f1040)[uVar13 >> 0x10 & 0xff] * 8 + 1
                    ) ^
           *(uint *)((int)&DAT_026b4e10 + (uint)(byte)(&DAT_019f1040)[uVar13 >> 8 & 0xff] * 8 + 2) ^
           *(uint *)((int)&DAT_026b4e10 +
                    (uint)(byte)(&DAT_019f1040)[(byte)puVar11[uVar18 + 1]] * 8 + 3);
      uVar13 = puVar11[uVar18 + 3];
      puVar11[uVar18 + 2] =
           *(uint *)(&DAT_026b4e14 + (uint)(byte)(&DAT_019f1040)[uVar12 >> 0x18] * 8) ^
           *(uint *)((int)&DAT_026b4e10 + (uint)(byte)(&DAT_019f1040)[uVar12 >> 0x10 & 0xff] * 8 + 1
                    ) ^
           *(uint *)((int)&DAT_026b4e10 + (uint)(byte)(&DAT_019f1040)[uVar12 >> 8 & 0xff] * 8 + 2) ^
           *(uint *)((int)&DAT_026b4e10 +
                    (uint)(byte)(&DAT_019f1040)[(byte)puVar11[uVar18 + 2]] * 8 + 3);
      puVar11[uVar18 + 3] =
           *(uint *)(&DAT_026b4e14 + (uint)(byte)(&DAT_019f1040)[uVar13 >> 0x18] * 8) ^
           *(uint *)((int)&DAT_026b4e10 + (uint)(byte)(&DAT_019f1040)[uVar13 >> 0x10 & 0xff] * 8 + 1
                    ) ^
           *(uint *)((int)&DAT_026b4e10 + (uint)(byte)(&DAT_019f1040)[uVar13 >> 8 & 0xff] * 8 + 2) ^
           *(uint *)((int)&DAT_026b4e10 +
                    (uint)(byte)(&DAT_019f1040)[(byte)puVar11[uVar18 + 3]] * 8 + 3);
      uVar18 = *puVar11;
      uVar12 = puVar11[*(int *)(in_ECX + 0x10) * 4];
      *puVar11 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18
      ;
      puVar11[*(int *)(in_ECX + 0x10) * 4] =
           uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 | uVar18 << 0x18;
      uVar18 = puVar11[1];
      uVar12 = puVar11[*(int *)(in_ECX + 0x10) * 4 + 1];
      puVar11[1] = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                   uVar12 << 0x18;
      puVar11[*(int *)(in_ECX + 0x10) * 4 + 1] =
           uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 | uVar18 << 0x18;
      uVar18 = puVar11[2];
      uVar12 = puVar11[*(int *)(in_ECX + 0x10) * 4 + 2];
      puVar11[2] = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                   uVar12 << 0x18;
      puVar11[*(int *)(in_ECX + 0x10) * 4 + 2] =
           uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 | uVar18 << 0x18;
      uVar18 = puVar11[3];
      uVar12 = puVar11[*(int *)(in_ECX + 0x10) * 4 + 3];
      puVar11[3] = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                   uVar12 << 0x18;
      puVar11[*(int *)(in_ECX + 0x10) * 4 + 3] =
           uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 | uVar18 << 0x18;
    }
    else {
      if (DAT_026b5f64 == '\0') {
        FUN_004ee6b0();
      }
      uVar18 = 0;
      do {
        uVar12 = puVar11[uVar18];
        puVar11[uVar18] =
             uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18;
        uVar18 = uVar18 + 1;
      } while (uVar18 < 4);
      puVar16 = puVar11 + *(int *)(in_ECX + 0x10) * 4;
      iVar17 = 4;
      do {
        uVar18 = *puVar16;
        *puVar16 = uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 |
                   uVar18 << 0x18;
        puVar16 = puVar16 + 1;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
    if (DAT_026b5f66 == '\0') {
      FUN_004fca70();
    }
    if ((DAT_026b5f73 != '\0') &&
       (uVar18 = *(int *)(in_ECX + 0x10) - 1U & 0xfffffff, iVar17 = uVar18 << 2, uVar18 != 0)) {
      puVar11 = puVar11 + 4;
      do {
        uVar18 = *puVar11;
        *puVar11 = uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 |
                   uVar18 << 0x18;
        puVar11 = puVar11 + 1;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
  }
  else {
    auVar20 = *(undefined1 (*) [16])((int)param_1 + (param_2 - 0x10));
    memcpy(puVar11,param_1,param_2);
    auVar21 = aeskeygenassist(auVar20,0);
    uVar12 = auVar21._12_4_ ^ *puVar11 ^ 1;
    puVar11[uVar18] = uVar12;
    uVar12 = puVar11[1] ^ uVar12;
    puVar11[uVar18 + 1] = uVar12;
    uVar12 = puVar11[2] ^ uVar12;
    puVar11[uVar18 + 2] = uVar12;
    puVar11[uVar18 + 3] = puVar11[3] ^ uVar12;
    puVar16 = &DAT_01a828a8;
    if (puVar11 + uVar18 + 4 != (uint *)(*(int *)(in_ECX + 0x11c) + *(int *)(in_ECX + 0x118) * 4)) {
      do {
        if (param_2 == 0x18) {
          uVar12 = puVar11[5] ^ puVar11[9] ^ puVar11[4];
          puVar11[10] = puVar11[9] ^ puVar11[4];
          puVar11[0xb] = uVar12;
        }
        else if (param_2 == 0x20) {
          auVar20._8_8_ = auVar20._8_8_ & 0xffffffff | (ulonglong)puVar11[0xb] << 0x20;
          auVar21 = aeskeygenassist(auVar20,0);
          uVar12 = auVar21._8_4_ ^ puVar11[4];
          uVar14 = puVar11[5] ^ uVar12;
          puVar11[0xc] = uVar12;
          uVar13 = puVar11[6] ^ uVar14;
          puVar11[0xd] = uVar14;
          uVar12 = puVar11[7] ^ uVar13;
          puVar11[0xe] = uVar13;
          puVar11[0xf] = uVar12;
        }
        else {
          uVar12 = puVar11[7];
        }
        puVar11 = puVar11 + uVar18;
        auVar20._8_8_ = auVar20._8_8_ & 0xffffffff | (ulonglong)uVar12 << 0x20;
        auVar21 = aeskeygenassist(auVar20,0);
        uVar12 = *puVar16;
        puVar16 = puVar16 + 1;
        puVar11[uVar18] = auVar21._12_4_ ^ uVar12 ^ *puVar11;
        uVar12 = puVar11[1];
        puVar11[uVar18 + 1] = uVar12 ^ puVar11[uVar18];
        uVar12 = puVar11[2] ^ uVar12 ^ puVar11[uVar18];
        puVar11[uVar18 + 2] = uVar12;
        puVar11[uVar18 + 3] = puVar11[3] ^ uVar12;
      } while (puVar11 + uVar18 + 4 !=
               (uint *)(*(int *)(in_ECX + 0x11c) + *(int *)(in_ECX + 0x118) * 4));
    }
    cVar10 = (**(code **)(*(int *)(in_ECX + 4) + 0x1c))();
    if (cVar10 == '\0') {
      iVar17 = *(int *)(in_ECX + 0x10);
      puVar2 = *(undefined4 **)(in_ECX + 0x11c);
      uVar3 = *puVar2;
      uVar4 = puVar2[1];
      uVar5 = puVar2[2];
      uVar6 = puVar2[3];
      puVar1 = puVar2 + iVar17 * 4;
      uVar7 = puVar1[1];
      uVar8 = puVar1[2];
      uVar9 = puVar1[3];
      *puVar2 = *puVar1;
      puVar2[1] = uVar7;
      puVar2[2] = uVar8;
      puVar2[3] = uVar9;
      puVar1 = puVar2 + iVar17 * 4;
      *puVar1 = uVar3;
      puVar1[1] = uVar4;
      puVar1[2] = uVar5;
      puVar1[3] = uVar6;
      uVar12 = 4;
      uVar18 = *(int *)(in_ECX + 0x10) * 4 - 4;
      if (4 < uVar18) {
        do {
          auVar20 = aesimc(*(undefined1 (*) [16])(puVar2 + uVar12));
          auVar21 = aesimc(*(undefined1 (*) [16])(puVar2 + uVar18));
          *(undefined1 (*) [16])(puVar2 + uVar12) = auVar21;
          *(undefined1 (*) [16])(puVar2 + uVar18) = auVar20;
          uVar12 = uVar12 + 4;
          uVar18 = uVar18 - 4;
        } while (uVar12 < uVar18);
      }
      auVar20 = aesimc(*(undefined1 (*) [16])(puVar2 + uVar12));
      *(undefined1 (*) [16])(puVar2 + uVar12) = auVar20;
      return;
    }
  }
  return;
}

