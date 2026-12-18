// rea decompile_all
// name: FUN_00a1e8a0
// address: 0xa1e8a0
// body: available
// range: 0xa1e8a0-0xa1ea6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a1e8a0(int param_1,double *param_2)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  undefined8 local_a0;
  int local_98;
  int local_94;
  double local_70;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_28;
  
  FUN_00a19980(param_1 + 0x20,param_1 + 0x60,param_1 + 0xa0,&local_60);
  local_70 = local_60 / local_48;
  local_a0._4_4_ = (uint)((ulonglong)local_70 >> 0x20);
  uVar1 = (local_a0._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_a0 = (double)((ulonglong)uVar1 << 0x20);
  if (((int)uVar1 < 1) && ((int)uVar1 < 0)) {
    local_a0 = 0.0;
  }
  dVar3 = ABS(local_a0 / local_48) + local_a0;
  local_28 = local_28 / local_48;
  local_58 = local_58 / local_48;
  local_a0._4_4_ = (uint)((ulonglong)local_58 >> 0x20);
  uVar1 = (local_a0._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_a0 = (double)((ulonglong)uVar1 << 0x20);
  if (((int)uVar1 < 1) && ((int)uVar1 < 0)) {
    local_a0 = 0.0;
  }
  dVar2 = ABS(local_a0 / local_48) + local_a0;
  local_50 = local_50 / local_48;
  local_a0._4_4_ = (uint)((ulonglong)local_50 >> 0x20);
  uVar1 = (local_a0._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_a0 = (double)((ulonglong)uVar1 << 0x20);
  if (((int)uVar1 < 1) && ((int)uVar1 < 0)) {
    local_a0 = 0.0;
  }
  if ((1.0 <= ABS(local_28 * local_50) + ABS(local_a0 / local_48) + local_a0 &&
      1.0 <= ABS(local_28 * local_58) + dVar2) && 1.0 <= ABS(local_28 * local_70) + dVar3) {
    FUN_00a1e820(param_1,&local_a0);
    *param_2 = (double)(int)local_a0;
    param_2[1] = (double)(int)local_a0._4_4_;
    param_2[2] = (double)local_98;
    param_2[3] = (double)local_94;
    return;
  }
  *param_2 = local_70;
  param_2[1] = local_58;
  param_2[2] = local_50;
  param_2[3] = local_50;
  return;
}

