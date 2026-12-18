// rea decompile_all
// name: FUN_00733f70
// address: 0x733f70
// body: available
// range: 0x733f70-0x7342bc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00733f70(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_38;
  undefined2 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  undefined4 *local_18;
  int local_14;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  
  local_30 = FUN_00745290();
  local_28 = FUN_00768f90();
  local_18 = (undefined4 *)FUN_00739d40();
  local_2c = *(int *)(*(int *)(param_1 + 0x30) * 0xd0 + 0x104 + (int)local_18);
  if (local_2c != 0) {
    local_20 = *(int *)(param_1 + 0x60);
    local_1c = (uint)(*(int *)(param_1 + 0x58) != 0x1f);
    iVar7 = local_1c * 0x9d0;
    if (local_20 < 1) {
      *(undefined4 *)(local_2c + iVar7 + 0xa10) = 0;
    }
    else {
      *(float *)(iVar7 + local_2c + 0xa10) = (float)local_20 * 0.1;
    }
    iVar7 = iVar7 + local_2c;
    if ((*(int *)(iVar7 + 0xa08) == 0) &&
       (local_8 = iVar7, local_14 = FUN_00744a10(), local_14 != -1)) {
      iVar3 = FUN_007444f0(local_14);
      FUN_00768960(iVar3,param_1,1);
      iVar4 = FUN_00747a80();
      if ((*(int *)(iVar4 + 0x1280) != 0) && (*(int *)(param_1 + 0x48) == 0)) {
        local_28 = 0;
        *(undefined4 *)(iVar3 + 0xf0) = 0;
        uVar5 = FUN_0073b950(*(undefined4 *)(iVar3 + 0x130),&local_28,0);
        *(undefined4 *)(iVar3 + 0xf8) = uVar5;
        uVar5 = FUN_00519b60();
        *(undefined4 *)(iVar3 + 0x100) = uVar5;
      }
      if (local_1c == 0) {
        *(undefined4 *)(local_2c + 0xa00) = 1;
      }
      else {
        *(undefined4 *)(iVar7 + 0xa00) = 2;
      }
      *(undefined4 *)((int)local_18 + (local_1c + 6 + *(int *)(param_1 + 0x30) * 2) * 4) = 0;
      *(undefined4 *)(iVar7 + 0xa04) = *(undefined4 *)(param_1 + 0x68);
      *(undefined4 *)(iVar7 + 0xa0c) = 1;
      if ((*(byte *)(param_1 + 0x7c) & 1) != 0) {
        *(undefined4 *)(iVar7 + 0xa0c) = 0;
      }
      iVar4 = 0;
      puVar8 = (undefined4 *)(iVar7 + 0x50);
      do {
        local_20 = 5;
        local_18 = puVar8;
        do {
          uVar5 = FUN_00742b00(*(undefined4 *)((&PTR_DAT_01afcf5c)[local_1c] + iVar4));
          uVar5 = FUN_00425180(uVar5);
          FUN_004cfb30(local_18,uVar5);
          local_18 = local_18 + 4;
          iVar4 = iVar4 + 4;
          local_20 = local_20 + -1;
        } while (local_20 != 0);
        puVar8[0x78] = *puVar8;
        puVar8[0x79] = puVar8[1];
        puVar8[0x7a] = puVar8[2];
        puVar8[0x7b] = puVar8[3];
        *(undefined4 *)(iVar3 + 0x80) = *puVar8;
        *(undefined4 *)(iVar3 + 0x84) = puVar8[1];
        *(undefined4 *)(iVar3 + 0x88) = puVar8[2];
        *(undefined4 *)(iVar3 + 0x8c) = puVar8[3];
        *(undefined4 *)(iVar3 + 0x30) = *puVar8;
        *(undefined4 *)(iVar3 + 0x34) = puVar8[1];
        *(undefined4 *)(iVar3 + 0x38) = puVar8[2];
        puVar1 = puVar8 + 3;
        puVar8 = puVar8 + 0x7c;
        *(undefined4 *)(iVar3 + 0x3c) = *puVar1;
        *(undefined4 *)(iVar3 + 0x144) = 2000;
      } while (iVar4 < 100);
      FUN_00732930();
      local_38 = *(undefined4 *)(param_1 + 0x30);
      local_34 = 1;
      FUN_00743040(local_c,&local_38,0);
      iVar7 = FUN_004183b0();
      if (iVar7 != 0) {
        FUN_004181b0("VfxString::UpdateStringAtk");
        FUN_00732f30(local_24,FUN_007329a0);
        piVar6 = (int *)thunk_FUN_004181e0();
        uVar2 = local_1c;
        piVar6[1] = 0;
        *piVar6 = local_14;
        piVar6[2] = *(int *)(param_1 + 0x30);
        piVar6[5] = *(int *)(param_1 + 0x58);
        piVar6[7] = local_1c;
        local_34 = 9;
        FUN_00743040(local_10,&local_38,0);
        iVar7 = FUN_004183b0();
        if (iVar7 == 0) {
          FUN_00744a90(&local_14);
          *(undefined4 *)(local_8 + 0xa08) = 0;
          return;
        }
        FUN_004181b0("VfxString::DrawStringAttack");
        FUN_00732f30(local_24,&LAB_00733d90);
        piVar6 = (int *)thunk_FUN_004181e0();
        piVar6[1] = 0;
        *piVar6 = local_14;
        iVar7 = *(int *)(param_1 + 0x30);
        piVar6[7] = uVar2;
        piVar6[2] = iVar7;
        *(undefined4 *)(local_8 + 0xa08) = 1;
        return;
      }
      FUN_00744a90(&local_14);
      *(undefined4 *)(local_8 + 0xa08) = 0;
    }
  }
  return;
}

