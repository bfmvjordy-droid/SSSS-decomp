// rea decompile_all
// name: FUN_009fbd90
// address: 0x9fbd90
// body: available
// range: 0x9fbd90-0x9fbf5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009fbd90(int param_1)

{
  int *in_ECX;
  int iVar1;
  uint uVar2;
  bool bVar3;
  uint local_48;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  int local_1c;
  
  FUN_009f5650(param_1,&local_30,0xe);
  bVar3 = local_30 != 0;
  local_30 = -local_30;
  local_2c = -(local_2c + (uint)bVar3);
  bVar3 = local_28 != 0;
  local_28 = -local_28;
  local_24 = -(local_24 + (uint)bVar3);
  bVar3 = local_20 != 0;
  local_20 = -local_20;
  local_38 = *(uint *)(param_1 + 0x18) >> 0xb | *(uint *)(param_1 + 0x1c) << 0x15;
  local_1c = -(local_1c + (uint)bVar3);
  uVar2 = *(uint *)(param_1 + 0x18) << 0x15;
  local_34 = *(int *)(param_1 + 0x10) << 0x15 | *(uint *)(param_1 + 0x1c) >> 0xb;
  local_40 = 0;
  local_3c = uVar2;
  FUN_009fb5f0(&local_40);
  iVar1 = ~uVar2 + 1;
  in_ECX[1] = local_2c << 0xe | local_30 >> 0x12;
  *in_ECX = local_30 << 0xe;
  in_ECX[3] = local_24 << 0xe | local_28 >> 0x12;
  in_ECX[2] = local_28 << 0xe;
  in_ECX[5] = local_1c << 0xe | local_20 >> 0x12;
  in_ECX[4] = local_20 << 0xe;
  in_ECX[4] = in_ECX[4] | ~local_48 + (uint)(iVar1 == 0) & 0x7ff;
  in_ECX[5] = in_ECX[5];
  in_ECX[6] = 0;
  in_ECX[7] = iVar1;
  *(double *)(in_ECX + 8) = -*(double *)(param_1 + 0x20);
  *(double *)(in_ECX + 10) = -*(double *)(param_1 + 0x28);
  *(double *)(in_ECX + 0xc) = -*(double *)(param_1 + 0x30);
  *(double *)(in_ECX + 0xe) = -*(double *)(param_1 + 0x38);
  return;
}

