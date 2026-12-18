// rea decompile_all
// name: FUN_0078ecb0
// address: 0x78ecb0
// body: available
// range: 0x78ecb0-0x78f14e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078ecb0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  undefined4 *puVar6;
  bool bVar7;
  float10 fVar8;
  undefined1 local_1b0 [64];
  uint local_170 [20];
  undefined4 local_120 [16];
  undefined1 local_e0 [32];
  undefined4 local_c0;
  float local_bc;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_90;
  undefined4 local_88;
  int local_84;
  int local_80;
  undefined4 local_7c;
  undefined4 local_60;
  undefined4 *local_5c;
  undefined1 local_44 [4];
  undefined1 local_40 [12];
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  uint local_1c;
  undefined4 *local_18;
  uint local_14;
  
  local_30 = in_ECX;
  FUN_0077e520();
  FUN_0077e530();
  iVar1 = FUN_00519bc0();
  if ((((iVar1 != 0) && (iVar1 = FUN_00780c40(), iVar1 == 0)) &&
      (iVar1 = FUN_0077e740(), iVar1 == 0)) &&
     ((local_20 = FUN_00782e00(*(undefined4 *)(in_ECX + 0xdc),0), local_20 != 0 &&
      (local_28 = *(uint *)(local_20 + 8), local_28 != 0)))) {
    local_2c = 0;
    FUN_004139c0(local_170,0x50);
    local_24 = 0;
    do {
      iVar1 = local_24;
      iVar2 = FUN_00788f30(local_40,in_ECX + 0x70,local_24 == 1);
      if (iVar2 == 0) break;
      local_1c = 0;
      if (0 < *(int *)(local_20 + 4)) {
        uVar5 = local_28;
        do {
          iVar1 = FUN_00782e40(local_40,uVar5,0,1);
          if (iVar1 != 0) {
            if ((local_34 == 0) && (iVar1 = FUN_0077cd10(local_40,uVar5), iVar1 == 0)) {
              local_170[local_2c] = uVar5;
              local_2c = local_2c + 1;
            }
            else {
              local_18 = (undefined4 *)FUN_0077dcc0();
              FUN_0078d8a0(*local_18);
              FUN_0078bb40(*local_18);
            }
          }
          local_1c = local_1c + 1;
          uVar5 = uVar5 + 0x20;
        } while ((int)local_1c < *(int *)(local_20 + 4));
        iVar1 = local_24;
      }
      local_24 = iVar1 + 1;
    } while (local_24 < 2);
    iVar1 = local_2c;
    if (0 < local_2c) {
      FUN_0077e3f0();
      FUN_0077e400();
      local_20 = *(int *)(in_ECX + 0x8e8);
      if (local_20 == 0) {
        local_20 = *(int *)(in_ECX + 0x8e4);
      }
      if (*(int *)(in_ECX + 0xd8) == *(int *)(in_ECX + 0x8ec)) {
        iVar2 = FUN_00502d80(5);
        if (iVar2 != 0) {
          local_20 = iVar2;
        }
      }
      FUN_00519bc0();
      local_24 = FUN_00519b60();
      local_1c = 0;
      local_28 = 0;
      if (0 < iVar1) {
        do {
          uVar5 = local_170[local_28];
          local_14 = uVar5;
          if (uVar5 != 0) {
            FUN_00757c40();
            if ((*(byte *)(uVar5 + 0x14) & 4) == 0) {
              puVar3 = (undefined4 *)FUN_0077dcc0();
            }
            else {
              puVar3 = (undefined4 *)FUN_0077dcb0();
            }
            local_88 = *puVar3;
            iVar1 = FUN_00788bc0(local_88);
            if (iVar1 == 0) {
              local_18 = (undefined4 *)0x3f800000;
              iVar1 = FUN_00514060();
              if (iVar1 != 0) {
                fVar8 = (float10)FUN_0052a990(0x54);
                local_18 = (undefined4 *)(float)fVar8;
              }
              iVar1 = *(short *)(uVar5 + 0x16) + -1;
              if (iVar1 == -1) {
                puVar3 = (undefined4 *)FUN_00519790(local_1b0);
                puVar6 = local_120;
                for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
                  *puVar6 = *puVar3;
                  puVar3 = puVar3 + 1;
                  puVar6 = puVar6 + 1;
                }
                uVar4 = FUN_00513960();
                FUN_00519850(uVar4);
                in_ECX = local_30;
                uVar5 = local_14;
              }
              else {
                uVar4 = FUN_00783280(local_24,iVar1);
                FUN_00429db0(local_120,uVar4);
              }
              local_14 = (uint)*(char *)(uVar5 + 0x19);
              FUN_004134e0((float)(int)local_14 * 0.1,(float)(int)*(char *)(uVar5 + 0x1a) * 0.1,
                           (float)(int)*(char *)(uVar5 + 0x1b) * 0.1,0x3f800000);
              FUN_00413510(local_120);
              local_14 = (uint)*(byte *)(uVar5 + 0x18);
              local_bc = (float)*(byte *)(uVar5 + 0x18) * (float)local_18 * 0.1;
              if (0.0 < local_bc) {
                if (((*(char *)(uVar5 + 0x1c) == '\0') && (*(char *)(uVar5 + 0x1d) == '\0')) &&
                   (*(char *)(uVar5 + 0x1e) == '\0')) {
                  local_c0 = 0;
                }
                else {
                  local_c0 = 1;
                  local_14 = (int)*(char *)(uVar5 + 0x1c) + (int)*(char *)(uVar5 + 0x19);
                  FUN_004134e0((float)(int)local_14 * 0.1,
                               (float)((int)*(char *)(uVar5 + 0x1d) + (int)*(char *)(uVar5 + 0x1a))
                               * 0.1,(float)((int)*(char *)(uVar5 + 0x1e) +
                                            (int)*(char *)(uVar5 + 0x1b)) * 0.1,0x3f800000);
                  FUN_00413510(local_120);
                  FUN_00413350(local_e0);
                }
                local_9c = FUN_00757c90();
                bVar7 = (*(byte *)(uVar5 + 0x14) & 8) == 0;
                if (bVar7) {
                  local_98 = 0x1c;
                }
                else {
                  local_98 = 0x1f;
                }
                local_18 = (undefined4 *)(uint)!bVar7;
                local_90 = *(undefined4 *)(in_ECX + 0x14);
                local_84 = *(int *)(uVar5 + 0x10);
                local_80 = 0;
                if (local_20 == 0) {
                  return;
                }
                if (local_84 < 0) {
                  return;
                }
                if (*(int *)(local_20 + 8) <= local_84) {
                  return;
                }
                local_80 = FUN_00757c20(local_84);
                if (local_80 == 0) {
                  return;
                }
                local_7c = *(undefined4 *)(in_ECX + 0xe4);
                uVar4 = FUN_007394f0(local_44);
                FUN_006dbd60(uVar4);
                local_60 = 0;
                local_5c = local_18;
                FUN_007784d0(local_e0);
                uVar5 = FUN_0078db60(local_88);
                local_1c = local_1c | uVar5;
              }
            }
          }
          local_28 = local_28 + 1;
        } while ((int)local_28 < local_2c);
        if (local_1c != 0) {
          FUN_0077e3e0();
        }
      }
    }
  }
  return;
}

