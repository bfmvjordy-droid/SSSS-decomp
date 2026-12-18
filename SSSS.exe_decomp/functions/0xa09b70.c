// rea decompile_all
// name: FUN_00a09b70
// address: 0xa09b70
// body: available
// range: 0xa09b70-0xa09d96 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00a09b70(int param_1,uint param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  double *pdVar6;
  bool bVar7;
  uint local_b0;
  int local_ac;
  uint local_a8;
  int local_a4;
  uint local_a0;
  int local_9c;
  int local_90;
  int local_8c;
  uint local_88;
  uint local_84;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  int local_60 [4];
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  
  if ((*(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + 8) + 8 + param_1 * 4) & 0xfffffff) ==
      (param_2 & 0xefffffff)) {
    return 0;
  }
  piVar3 = (int *)(param_2 * 0x40 + *(int *)(*(int *)(in_ECX + 0xc) + 0x20));
  if ((param_2 & 0x10000000) == 0) {
    piVar4 = piVar3;
    piVar5 = local_60;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    piVar3 = piVar3 + 8;
    pdVar6 = &local_40;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(int *)pdVar6 = *piVar3;
      piVar3 = piVar3 + 1;
      pdVar6 = (double *)((int)pdVar6 + 4);
    }
  }
  else {
    FUN_009f5650(piVar3,&local_b0,0xe);
    bVar7 = local_b0 != 0;
    local_b0 = -local_b0;
    local_ac = -(local_ac + (uint)bVar7);
    bVar7 = local_a8 != 0;
    local_a8 = -local_a8;
    local_a4 = -(local_a4 + (uint)bVar7);
    bVar7 = local_a0 != 0;
    local_a0 = -local_a0;
    local_9c = -(local_9c + (uint)bVar7);
    local_88 = (uint)piVar3[6] >> 0xb | piVar3[7] << 0x15;
    local_84 = (uint)piVar3[7] >> 0xb | piVar3[4] << 0x15;
    local_90 = 0;
    local_8c = piVar3[6] << 0x15;
    FUN_009fb5f0(&local_90);
    local_90 = ~local_70 + 1;
    local_8c = ~local_6c + (uint)(0xfffffffe < ~local_70);
    local_64 = ~local_64;
    local_40 = -*(double *)(piVar3 + 8);
    local_38 = -*(double *)(piVar3 + 10);
    local_60[1] = local_ac << 0xe | local_b0 >> 0x12;
    local_30 = -*(double *)(piVar3 + 0xc);
    local_60[0] = local_b0 << 0xe;
    local_28 = -*(double *)(piVar3 + 0xe);
    local_60[3] = local_a4 << 0xe | local_a8 >> 0x12;
    local_60[2] = local_a8 << 0xe;
    local_4c = local_9c << 0xe | local_a0 >> 0x12;
    local_50 = local_a0 << 0xe | ~local_68 + (uint)(local_90 == 0 && local_8c == 0) & 0x7ff;
    local_48 = local_90;
    local_44 = local_8c;
  }
  uVar1 = FUN_00a06c90(param_1,local_60);
  return uVar1;
}

