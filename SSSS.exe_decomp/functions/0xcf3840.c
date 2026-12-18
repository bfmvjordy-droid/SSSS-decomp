// rea decompile_all
// name: FUN_00cf3840
// address: 0xcf3840
// body: available
// range: 0xcf3840-0xcf3b1c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cf3840(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint local_e8;
  int *local_e4;
  int iStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_a4 [4];
  undefined2 *puStack_a0;
  uint uStack_9c;
  uint uStack_98;
  undefined2 auStack_94 [72];
  
  param_1[1] = 0;
  local_e4 = in_ECX;
  if (-1 < param_1[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(*param_1,param_1[2] << 5);
  }
  *(undefined2 *)(param_1 + 3) = 0;
  *param_1 = 0;
  param_1[2] = -0x80000000;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00cea860(&local_e8,in_ECX[4] * 2);
  if ((short)in_ECX[6] != 0) {
    iStack_e0 = 0;
    uVar3 = in_ECX[1];
    uStack_dc = 0;
    uStack_d8 = 0x80000000;
    uVar7 = 0;
    if (0 < (int)uVar3) {
      FUN_009afb80(&local_e8,&PTR_vftable_01b05524,&iStack_e0,((int)uVar3 < 0) - 1 & uVar3,2);
      uVar7 = uStack_dc;
    }
    uVar5 = uVar3 - uVar7;
    if (0 < (int)uVar5) {
      puVar8 = (undefined4 *)(iStack_e0 + uVar7 * 2);
      for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      for (uVar7 = (uint)((uVar5 & 1) != 0); uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined2 *)puVar8 = 0;
        puVar8 = (undefined4 *)((int)puVar8 + 2);
      }
      in_ECX = local_e4;
    }
    puStack_a0 = auStack_94;
    uVar7 = (uint)*(ushort *)(in_ECX + 6);
    uStack_98 = 0x80000040;
    auStack_94[0] = 0;
    uStack_9c = 1;
    iStack_d4 = 0;
    uStack_dc = uVar3;
    do {
      puVar8 = (undefined4 *)(uVar7 * 0x20 + *local_e4);
      uStack_d0 = *puVar8;
      uStack_cc = puVar8[1];
      uStack_c0 = puVar8[4];
      uStack_c8 = puVar8[2];
      uStack_bc = puVar8[5];
      uStack_c4 = puVar8[3];
      uStack_b8 = puVar8[6];
      uVar1 = *(ushort *)(iStack_e0 + uVar7 * 2);
      if ((short)param_1[3] == 0) {
        FUN_00cea860(auStack_a4,1);
      }
      uVar2 = *(ushort *)(param_1 + 3);
      local_e8 = (uint)uVar2;
      *(undefined2 *)(param_1 + 3) = *(undefined2 *)(local_e8 * 0x20 + *param_1);
      puVar4 = (undefined4 *)(local_e8 * 0x20 + *param_1);
      *puVar4 = uStack_d0;
      puVar4[3] = uVar1 | 0x3f000000;
      puVar4[1] = uStack_cc;
      puVar4[2] = uStack_c8;
      puVar4[4] = uStack_c0;
      puVar4[5] = uStack_bc;
      puVar4[6] = uStack_b8;
      if (uVar1 == 0) {
        *(ushort *)(param_1 + 6) = uVar2;
      }
      else {
        *(ushort *)(*param_1 + 0x1c + ((uint)uVar1 * 0x10 + iStack_d4) * 2) = uVar2;
      }
      uVar7 = (uint)*(ushort *)(puVar8 + 7);
      uVar1 = *(ushort *)((int)puVar8 + 0x1e);
      if (*(ushort *)(puVar8 + 7) == 0) {
        *(undefined2 *)(puVar4 + 7) = 0;
        *(ushort *)((int)puVar4 + 0x1e) = uVar1;
        uVar7 = (uint)(ushort)puStack_a0[uStack_9c - 1];
        uStack_9c = uStack_9c - 1;
        iStack_d4 = 1;
      }
      else {
        *(ushort *)(iStack_e0 + uVar7 * 2) = uVar2;
        *(ushort *)(iStack_e0 + (uint)uVar1 * 2) = uVar2;
        if (uStack_9c == (uStack_98 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_a0,2);
        }
        puStack_a0[uStack_9c] = uVar1;
        uStack_9c = uStack_9c + 1;
        iStack_d4 = 0;
      }
    } while ((short)uVar7 != 0);
    uStack_9c = 0;
    if (-1 < (int)uStack_98) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_a0,(uStack_98 & 0x3fffffff) * 2);
    }
    puStack_a0 = (undefined2 *)0x0;
    uStack_98 = 0x80000000;
    uStack_dc = 0;
    if (-1 < (int)uStack_d8) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_e0,(uStack_d8 & 0x3fffffff) * 2);
    }
    in_ECX = local_e4;
  }
  param_1[4] = in_ECX[4];
  param_1[5] = in_ECX[5];
  return;
}

