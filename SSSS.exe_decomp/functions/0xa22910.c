// rea decompile_all
// name: FUN_00a22910
// address: 0xa22910
// body: available
// range: 0xa22910-0xa22b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00a22910(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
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
  undefined1 local_74 [4];
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  int local_60;
  uint local_5c;
  int local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  
  if (ABS(*(double *)(param_2 + 0x28)) == ABS(*(double *)(param_1 + 0x28))) {
    bVar4 = 2;
  }
  else {
    bVar4 = 0;
  }
  if (ABS(*(double *)(param_1 + 0x30)) == ABS(*(double *)(param_2 + 0x30))) {
    bVar3 = 4;
  }
  else {
    bVar3 = 0;
  }
  if (ABS(*(double *)(param_1 + 0x38)) == ABS(*(double *)(param_2 + 0x38))) {
    bVar1 = 8;
  }
  else {
    bVar1 = 0;
  }
  if ((byte)(bVar1 | bVar3 | bVar4 |
            ABS(*(double *)(param_1 + 0x20)) == ABS(*(double *)(param_2 + 0x20))) == 0xf) {
    piVar2 = (int *)FUN_00a22220(local_74,param_2);
    if (*piVar2 == 0xf) {
      return 1;
    }
    FUN_009f5650(param_1,&local_b0,0xe);
    bVar5 = local_b0 != 0;
    local_b0 = -local_b0;
    local_ac = -(local_ac + (uint)bVar5);
    bVar5 = local_a8 != 0;
    local_a8 = -local_a8;
    local_a4 = -(local_a4 + (uint)bVar5);
    bVar5 = local_a0 != 0;
    local_a0 = -local_a0;
    local_9c = -(local_9c + (uint)bVar5);
    local_88 = *(uint *)(param_1 + 0x18) >> 0xb | *(uint *)(param_1 + 0x1c) << 0x15;
    local_84 = *(int *)(param_1 + 0x10) << 0x15 | *(uint *)(param_1 + 0x1c) >> 0xb;
    local_90 = 0;
    local_8c = *(uint *)(param_1 + 0x18) << 0x15;
    FUN_009fb5f0(&local_90);
    local_90 = ~local_70 + 1;
    local_8c = ~local_6c + (uint)(0xfffffffe < ~local_70);
    local_64 = ~local_64;
    local_40 = -*(double *)(param_1 + 0x20);
    local_38 = -*(double *)(param_1 + 0x28);
    local_5c = local_ac << 0xe | local_b0 >> 0x12;
    local_30 = -*(double *)(param_1 + 0x30);
    local_60 = local_b0 << 0xe;
    local_28 = -*(double *)(param_1 + 0x38);
    local_54 = local_a4 << 0xe | local_a8 >> 0x12;
    local_58 = local_a8 << 0xe;
    local_4c = local_9c << 0xe | local_a0 >> 0x12;
    local_50 = local_a0 << 0xe | ~local_68 + (uint)(local_90 == 0 && local_8c == 0) & 0x7ff;
    local_48 = local_90;
    local_44 = local_8c;
    piVar2 = (int *)FUN_00a22220(local_74,param_2);
    if (*piVar2 == 0xf) {
      return 2;
    }
  }
  return 0;
}

