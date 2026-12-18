// rea decompile_all
// name: FUN_007380e0
// address: 0x7380e0
// body: available
// range: 0x7380e0-0x738411 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007380e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 local_30;
  undefined2 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  local_28 = FUN_00745290();
  local_24 = FUN_00768f90();
  local_18 = (undefined4 *)FUN_00739d40();
  iVar1 = *(int *)(*(int *)(param_1 + 0x30) * 0xd0 + 0x100 + (int)local_18);
  if (iVar1 != 0) {
    local_14 = *(int *)(param_1 + 0x60);
    uVar9 = (uint)(*(int *)(param_1 + 0x58) != 0x1f);
    if (local_14 < 1) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = (float)local_14 * 0.1;
    }
    *(float *)(iVar1 + 0x460 + uVar9 * 4) = fVar3;
    if ((*(int *)(iVar1 + 0x450 + uVar9 * 4) == 0) &&
       (local_1c = uVar9, local_10 = FUN_00744a10(), local_10 != -1)) {
      iVar4 = FUN_007444f0(local_10);
      FUN_00768960(iVar4,param_1,1);
      iVar5 = FUN_00747a80();
      if ((*(int *)(iVar5 + 0x1280) != 0) && (*(int *)(param_1 + 0x48) == 0)) {
        local_24 = 0;
        *(undefined4 *)(iVar4 + 0xf0) = 0;
        uVar6 = FUN_0073b950(*(undefined4 *)(iVar4 + 0x130),&local_24,0);
        *(undefined4 *)(iVar4 + 0xf8) = uVar6;
        uVar6 = FUN_00519b60();
        *(undefined4 *)(iVar4 + 0x100) = uVar6;
      }
      if (uVar9 == 0) {
        *(undefined4 *)(iVar1 + 0x440) = 1;
      }
      else {
        *(undefined4 *)(iVar1 + 0x440 + uVar9 * 4) = 2;
      }
      *(undefined4 *)((int)local_18 + (uVar9 + 6 + *(int *)(param_1 + 0x30) * 2) * 4) = 0;
      *(undefined4 *)(iVar1 + 0x448 + uVar9 * 4) = *(undefined4 *)(param_1 + 0x68);
      *(undefined4 *)(iVar1 + 0x458 + uVar9 * 4) = 1;
      if ((*(byte *)(param_1 + 0x7c) & 1) != 0) {
        *(undefined4 *)(iVar1 + 0x458 + uVar9 * 4) = 0;
      }
      puVar10 = (undefined4 *)((uVar9 + 6) * 0x10 + iVar1);
      local_14 = 0;
      local_18 = puVar10;
      do {
        uVar6 = FUN_00742b00(*(int *)(param_1 + 0x58) + local_14);
        uVar6 = FUN_00425180(uVar6);
        FUN_004cfb30(local_18,uVar6);
        local_18 = local_18 + 8;
        local_14 = local_14 + 1;
      } while (local_14 < 10);
      uVar6 = puVar10[1];
      puVar7 = (undefined4 *)((local_1c + 0x42) * 0x10 + iVar1);
      *puVar7 = *puVar10;
      uVar2 = puVar10[2];
      puVar7[1] = uVar6;
      uVar6 = puVar10[3];
      puVar7[2] = uVar2;
      uVar2 = *puVar10;
      puVar7[3] = uVar6;
      *(undefined4 *)(iVar4 + 0x80) = uVar2;
      *(undefined4 *)(iVar4 + 0x84) = puVar10[1];
      *(undefined4 *)(iVar4 + 0x88) = puVar10[2];
      *(undefined4 *)(iVar4 + 0x8c) = puVar10[3];
      *(undefined4 *)(iVar4 + 0x30) = *puVar10;
      *(undefined4 *)(iVar4 + 0x34) = puVar10[1];
      *(undefined4 *)(iVar4 + 0x38) = puVar10[2];
      *(undefined4 *)(iVar4 + 0x3c) = puVar10[3];
      *(undefined4 *)(iVar4 + 0x144) = 2000;
      FUN_00732930();
      local_30 = *(undefined4 *)(param_1 + 0x30);
      local_2c = 1;
      FUN_00743040(local_8,&local_30,0);
      iVar4 = FUN_004183b0();
      if (iVar4 != 0) {
        FUN_004181b0("VfxChain::UpdateChainAtk");
        FUN_00736900(local_20,&LAB_00736390);
        piVar8 = (int *)thunk_FUN_004181e0();
        uVar9 = local_1c;
        piVar8[1] = 0;
        *piVar8 = local_10;
        piVar8[2] = *(int *)(param_1 + 0x30);
        piVar8[5] = *(int *)(param_1 + 0x58);
        piVar8[7] = local_1c;
        local_2c = 9;
        FUN_00743040(local_c,&local_30,0);
        iVar4 = FUN_004183b0();
        if (iVar4 == 0) {
          FUN_00744a90(&local_10);
          *(undefined4 *)(iVar1 + 0x450 + uVar9 * 4) = 0;
          return;
        }
        FUN_004181b0("VfxChain::DrawChainAttack");
        FUN_00736900(local_20,&LAB_00737d60);
        piVar8 = (int *)thunk_FUN_004181e0();
        piVar8[1] = 0;
        *piVar8 = local_10;
        iVar4 = *(int *)(param_1 + 0x30);
        piVar8[7] = uVar9;
        piVar8[2] = iVar4;
        *(undefined4 *)(iVar1 + 0x450 + uVar9 * 4) = 1;
        return;
      }
      FUN_00744a90(&local_10);
      *(undefined4 *)(iVar1 + 0x450 + local_1c * 4) = 0;
    }
  }
  return;
}

