// rea decompile_all
// name: FUN_009fc520
// address: 0x9fc520
// body: available
// range: 0x9fc520-0x9fc7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_009fc520(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_48;
  undefined4 local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_38 = *(uint *)(param_1 + 0x18) >> 0xb | *(uint *)(param_1 + 0x1c) << 0x15;
  local_34 = *(int *)(param_1 + 0x10) << 0x15 | *(uint *)(param_1 + 0x1c) >> 0xb;
  local_40 = 0;
  local_3c = *(uint *)(param_1 + 0x18) << 0x15;
  FUN_009fb5f0(&local_40);
  local_38 = *(uint *)(param_2 + 0x18) >> 0xb | *(uint *)(param_2 + 0x1c) << 0x15;
  local_34 = *(int *)(param_2 + 0x10) << 0x15 | *(uint *)(param_2 + 0x1c) >> 0xb;
  local_40 = 0;
  local_3c = *(uint *)(param_2 + 0x18) << 0x15;
  FUN_009fb5f0(&local_40);
  uVar1 = local_24 >> 0x1f & 0xf;
  local_48 = (uint)(*(double *)(param_1 + 0x20) < 0.0);
  if (0.0 <= *(double *)(param_1 + 0x28)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 2;
  }
  if (0.0 <= *(double *)(param_1 + 0x30)) {
    uVar6 = 0;
  }
  else {
    uVar6 = 4;
  }
  uVar1 = uVar1 ^ ((uVar6 | uVar3 | local_48) ^ uVar1) & 7;
  if ((local_28 == 0 && local_30 == 0) && (local_24 == 0 && local_2c == 0)) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = 0;
  }
  local_48 = (uint)(*(double *)(param_1 + 0x20) == 0.0);
  if (*(double *)(param_1 + 0x28) == 0.0) {
    uVar6 = 2;
  }
  else {
    uVar6 = 0;
  }
  if (*(double *)(param_1 + 0x30) == 0.0) {
    uVar7 = 4;
  }
  else {
    uVar7 = 0;
  }
  uVar2 = local_14 >> 0x1f & 0xf;
  if (0.0 <= *(double *)(param_2 + 0x28)) {
    uVar8 = 0;
  }
  else {
    uVar8 = 2;
  }
  if (0.0 <= *(double *)(param_2 + 0x30)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 4;
  }
  uVar2 = uVar2 ^ ((uVar4 | *(double *)(param_2 + 0x20) < 0.0 | uVar8) ^ uVar2) & 7;
  if ((local_18 == 0 && local_20 == 0) && (local_14 == 0 && local_1c == 0)) {
    uVar8 = 0xf;
  }
  else {
    uVar8 = 0;
  }
  if (*(double *)(param_2 + 0x28) == 0.0) {
    uVar4 = 2;
  }
  else {
    uVar4 = 0;
  }
  if (*(double *)(param_2 + 0x30) == 0.0) {
    uVar5 = 4;
  }
  else {
    uVar5 = 0;
  }
  return ((((uVar5 | *(double *)(param_2 + 0x20) == 0.0 | uVar4) ^ uVar8) & 7 ^ uVar8 | uVar2) &
          (((uVar7 | local_48 | uVar6) ^ uVar3) & 7 ^ uVar3 | uVar1) | ~uVar2 & ~uVar1 & 0xf) == 0xf
  ;
}

