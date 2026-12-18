// rea decompile_all
// name: FUN_0082b4a0
// address: 0x82b4a0
// body: available
// range: 0x82b4a0-0x82b967 inclusive
// range: 0x82b970-0x82b9ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0082b4a0(int *param_1,void *param_2,undefined4 param_3,char param_4,char param_5,
                 undefined4 *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  int iVar20;
  float *pfVar21;
  uint *puVar22;
  undefined1 *puVar23;
  byte *pbVar24;
  uint uVar25;
  byte *pbVar26;
  uint uVar28;
  int iVar27;
  byte *pbVar29;
  int iVar30;
  byte *pbVar31;
  uint uVar32;
  int local_88;
  int local_84;
  uint local_7c;
  int local_74;
  uint local_70;
  uint local_68;
  uint local_64;
  uint local_60;
  float local_5c;
  char local_56;
  char local_55;
  int local_54;
  float local_50;
  uint local_4c;
  float local_48 [16];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_48 + 0x11));
  iVar13 = param_1[0xd];
  iVar14 = param_1[0xe];
  iVar16 = FUN_0081ef40(param_1[0xb]);
  uVar17 = (**(code **)(*param_1 + 0x28))();
  local_60 = uVar17;
  puVar18 = (uint *)FUN_007e94b0(uVar17 * 4 + 4,"..\\src\\Gpu\\GPUTextureUtil.cpp",0x2c4,0);
  if (puVar18 == (uint *)0x0) {
    puVar18 = (uint *)0x0;
  }
  else {
    *puVar18 = uVar17;
    puVar18 = puVar18 + 1;
  }
  local_7c = 0;
  local_48[0] = 0.0;
  local_48[1] = 2.0;
  local_48[2] = 0.5;
  local_48[3] = 2.5;
  local_48[4] = 3.0;
  local_48[5] = 1.0;
  local_48[6] = 3.5;
  local_48[7] = 1.5;
  local_48[8] = 0.75;
  local_48[9] = 2.75;
  local_48[10] = 0.25;
  local_48[0xb] = 2.25;
  local_48[0xc] = 3.75;
  local_48[0xd] = 1.75;
  local_48[0xe] = 3.25;
  local_48[0xf] = 1.25;
  if (local_60 != 0) {
    do {
      if (local_7c == 0) {
        local_74 = 0;
      }
      else {
        local_74 = local_7c - 1;
      }
      local_64 = FUN_0081fb90(iVar13,local_7c);
      local_68 = FUN_0081fb90(iVar14,local_7c);
      uVar17 = FUN_0081fb90(iVar13,local_74);
      uVar19 = FUN_0081fb90(iVar14,local_74);
      iVar20 = local_64 * iVar16;
      local_50 = (float)(iVar20 * local_68);
      pfVar21 = (float *)FUN_007e94b0((int)local_50 + 4,"..\\src\\Gpu\\GPUTextureUtil.cpp",0x2e6,0);
      if (pfVar21 == (float *)0x0) {
        pfVar21 = (float *)0x0;
      }
      else {
        *pfVar21 = local_50;
        pfVar21 = pfVar21 + 1;
      }
      puVar18[local_7c] = (uint)pfVar21;
      if (local_7c == 0) {
        memcpy(pfVar21,param_2,iVar16 * iVar14 * iVar13);
      }
      else {
        puVar22 = &local_64;
        if (local_64 <= local_68) {
          puVar22 = &local_68;
        }
        if ((param_4 == '\0') || (local_55 = '\x01', *puVar22 < 4)) {
          local_55 = '\0';
        }
        if ((param_5 == '\0') || (local_56 = '\x01', *puVar22 < 4)) {
          local_56 = '\0';
        }
        local_70 = 0;
        if (local_68 != 0) {
          local_84 = 0;
          do {
            local_4c = 0;
            if (local_64 != 0) {
              local_88 = local_84;
              do {
                puVar23 = (undefined1 *)(puVar18[local_7c] + local_88);
                uVar25 = local_4c;
                uVar32 = local_4c;
                if (local_64 < uVar17) {
                  uVar32 = local_4c * 2;
                  uVar25 = uVar32 + 1;
                }
                uVar28 = local_70;
                local_5c = (float)local_70;
                if (local_68 < uVar19) {
                  uVar28 = local_70 * 2;
                  local_5c = (float)(uVar28 + 1);
                }
                iVar27 = uVar28 * uVar17 * iVar16;
                iVar30 = (int)local_5c * uVar17 * iVar16;
                uVar28 = puVar18[local_74];
                pbVar24 = (byte *)(uVar28 + uVar32 * iVar16 + iVar27);
                pbVar26 = (byte *)(uVar25 * iVar16 + uVar28 + iVar27);
                pbVar29 = (byte *)(iVar30 + uVar28 + uVar32 * iVar16);
                pbVar31 = (byte *)(iVar30 + uVar25 * iVar16 + uVar28);
                bVar1 = pbVar29[1];
                bVar2 = pbVar31[1];
                bVar3 = pbVar26[1];
                bVar4 = pbVar24[1];
                bVar5 = pbVar29[2];
                bVar6 = pbVar29[3];
                bVar7 = pbVar31[2];
                bVar8 = pbVar31[3];
                bVar9 = pbVar26[2];
                bVar10 = pbVar26[3];
                bVar11 = pbVar24[2];
                bVar12 = pbVar24[3];
                if (local_55 == '\0') {
                  local_5c = 2.0;
                }
                else {
                  local_5c = local_48[(local_70 & 3) + (local_4c & 3) * 4];
                }
                fVar15 = local_5c;
                if (local_56 == '\0') {
                  local_50 = 2.0;
                }
                else {
                  local_50 = local_48[(local_70 & 3) + (local_4c & 3) * 4];
                }
                local_4c = local_4c + 1;
                local_5c = (float)(int)ROUND((local_5c +
                                             (float)((uint)*pbVar29 + (uint)*pbVar26 +
                                                     (uint)*pbVar24 + (uint)*pbVar31)) * 0.25);
                *puVar23 = local_5c._0_1_;
                local_54._0_1_ =
                     (undefined1)
                     (int)ROUND((fVar15 + (float)((uint)bVar2 + (uint)bVar1 + (uint)bVar3 +
                                                 (uint)bVar4)) * 0.25);
                puVar23[1] = (undefined1)local_54;
                local_54._0_1_ =
                     (undefined1)
                     (int)ROUND((fVar15 + (float)((uint)bVar7 + (uint)bVar5 + (uint)bVar9 +
                                                 (uint)bVar11)) * 0.25);
                puVar23[2] = (undefined1)local_54;
                local_54 = (int)ROUND((local_50 +
                                      (float)((uint)bVar8 + (uint)bVar6 + (uint)bVar10 +
                                             (uint)bVar12)) * 0.25);
                puVar23[3] = (undefined1)local_54;
                local_88 = local_88 + iVar16;
              } while (local_4c < local_64);
            }
            local_84 = local_84 + iVar20;
            local_70 = local_70 + 1;
          } while (local_70 < local_68);
        }
      }
      local_7c = local_7c + 1;
    } while (local_7c < local_60);
  }
  uVar17 = 0;
  if (local_60 != 0) {
    do {
      (**(code **)(*param_1 + 0x18))(puVar18[uVar17],uVar17,0,1);
      uVar17 = uVar17 + 1;
    } while (uVar17 < local_60);
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = puVar18;
    __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
    return;
  }
  uVar17 = 0;
  if (local_60 != 0) {
    do {
      if (puVar18[uVar17] != 0) {
        FUN_007e9450(puVar18[uVar17] - 4);
        puVar18[uVar17] = 0;
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < local_60);
  }
  if (puVar18 != (uint *)0x0) {
    FUN_007e9450(puVar18 + -1);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
  return;
}

