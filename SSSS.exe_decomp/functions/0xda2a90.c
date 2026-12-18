// rea decompile_all
// name: FUN_00da2a90
// address: 0xda2a90
// body: available
// range: 0xda2a90-0xda2d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00da2a90(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *in_ECX;
  int iVar5;
  undefined4 *puVar6;
  int iStack_168;
  uint uStack_164;
  int iStack_160;
  int local_15c;
  int iStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_124 [4];
  undefined4 *puStack_120;
  uint uStack_11c;
  uint uStack_118;
  undefined4 auStack_114 [68];
  
  param_1[1] = 0;
  if (-1 < param_1[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(*param_1,(param_1[2] & 0x3fffffffU) * 0x30);
  }
  *param_1 = 0;
  param_1[2] = -0x80000000;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00b44580(&local_15c,in_ECX[4] * 2);
  if (in_ECX[6] != 0) {
    iStack_168 = 0;
    uVar1 = in_ECX[1];
    uStack_164 = 0;
    iStack_160 = -0x80000000;
    uVar4 = 0;
    if (0 < (int)uVar1) {
      FUN_009afb80(&local_15c,&PTR_vftable_01b05524,&iStack_168,((int)uVar1 < 0) - 1 & uVar1,4);
      uVar4 = uStack_164;
    }
    iVar5 = uVar1 - uVar4;
    if (0 < iVar5) {
      puVar6 = (undefined4 *)(iStack_168 + uVar4 * 4);
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
    }
    puStack_120 = auStack_114;
    iVar5 = in_ECX[6];
    uStack_118 = 0x80000040;
    auStack_114[0] = 0;
    uStack_11c = 1;
    iStack_158 = 0;
    uStack_164 = uVar1;
    do {
      puVar6 = (undefined4 *)(iVar5 * 0x30 + *in_ECX);
      uStack_150 = *puVar6;
      uStack_14c = puVar6[1];
      uStack_148 = puVar6[2];
      uStack_140 = puVar6[4];
      uStack_144 = puVar6[3];
      uStack_138 = puVar6[6];
      uStack_13c = puVar6[5];
      iStack_154 = *(int *)(iStack_168 + iVar5 * 4);
      uStack_134 = puVar6[7];
      if (param_1[3] == 0) {
        FUN_00b44580(auStack_124,1);
      }
      local_15c = param_1[3];
      iVar2 = *param_1;
      param_1[3] = *(int *)(iVar2 + local_15c * 0x30);
      *(int *)(iVar2 + 0x20 + local_15c * 0x30) = iStack_154;
      *(undefined4 *)(iVar2 + local_15c * 0x30) = uStack_150;
      *(undefined4 *)(iVar2 + 4 + local_15c * 0x30) = uStack_14c;
      *(undefined4 *)(iVar2 + 8 + local_15c * 0x30) = uStack_148;
      *(undefined4 *)(iVar2 + 0xc + local_15c * 0x30) = uStack_144;
      *(undefined4 *)(iVar2 + 0x10 + local_15c * 0x30) = uStack_140;
      *(undefined4 *)(iVar2 + 0x14 + local_15c * 0x30) = uStack_13c;
      *(undefined4 *)(iVar2 + 0x18 + local_15c * 0x30) = uStack_138;
      *(undefined4 *)(iVar2 + 0x1c + local_15c * 0x30) = uStack_134;
      if (iStack_154 == 0) {
        param_1[6] = local_15c;
      }
      else {
        *(int *)(*param_1 + 0x24 + (iStack_158 + iStack_154 * 0xc) * 4) = local_15c;
      }
      iVar5 = puVar6[9];
      iVar3 = puVar6[10];
      if (iVar5 == 0) {
        *(undefined4 *)(iVar2 + 0x24 + local_15c * 0x30) = 0;
        *(int *)(iVar2 + 0x28 + local_15c * 0x30) = iVar3;
        iVar5 = puStack_120[uStack_11c - 1];
        uStack_11c = uStack_11c - 1;
        iStack_158 = 1;
      }
      else {
        *(int *)(iStack_168 + iVar5 * 4) = local_15c;
        *(int *)(iStack_168 + iVar3 * 4) = local_15c;
        if (uStack_11c == (uStack_118 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_120,4);
        }
        puStack_120[uStack_11c] = iVar3;
        uStack_11c = uStack_11c + 1;
        iStack_158 = 0;
      }
    } while (iVar5 != 0);
    uStack_11c = 0;
    if (-1 < (int)uStack_118) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_120,uStack_118 * 4);
    }
    puStack_120 = (undefined4 *)0x0;
    uStack_118 = 0x80000000;
    uStack_164 = 0;
    if (-1 < iStack_160) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_168,iStack_160 * 4);
    }
  }
  param_1[4] = in_ECX[4];
  param_1[5] = in_ECX[5];
  return;
}

