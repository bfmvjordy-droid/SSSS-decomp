// rea decompile_all
// name: FUN_00a19680
// address: 0xa19680
// body: available
// range: 0xa19680-0xa1997a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a19680(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  uint uVar2;
  undefined8 local_100;
  undefined4 local_e0;
  int local_dc;
  undefined4 local_d8;
  int local_d4;
  undefined4 local_d0;
  int local_cc;
  undefined4 local_c8;
  int local_c4;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  double local_80;
  double local_78;
  double local_70;
  double local_60;
  double local_58;
  double local_50;
  
  local_60 = *param_1 * *param_2;
  local_58 = param_2[1] * param_1[1];
  local_50 = param_2[2] * param_1[2];
  local_80 = param_1[4] * param_2[4] + param_2[4] * ABS(*param_1) + ABS(*param_2) * param_1[4];
  local_78 = param_1[5] * param_2[5] + param_2[5] * ABS(param_1[1]) + param_1[5] * ABS(param_2[1]);
  local_70 = param_1[6] * ABS(param_2[2]) + param_1[6] * param_2[6] + ABS(param_1[2]) * param_2[6];
  local_c0._4_4_ = (uint)((ulonglong)local_60 >> 0x20);
  local_b8._4_4_ = (uint)((ulonglong)local_58 >> 0x20);
  local_b0._4_4_ = (uint)((ulonglong)local_50 >> 0x20);
  local_a8._4_4_ = (uint)((ulonglong)(param_1[3] * param_2[3]) >> 0x20);
  local_e0 = 0;
  local_dc = (local_c0._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_d8 = 0;
  local_d4 = (local_b8._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_d0 = 0;
  local_cc = (local_b0._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_c8 = 0;
  local_c4 = (local_a8._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_84 = 0;
  local_c0 = local_60;
  local_b8 = local_58;
  local_b0 = local_50;
  local_a8 = param_1[3] * param_2[3];
  FUN_009f5390(&local_100);
  FUN_009f5510(&local_100,&local_a0,&local_e0);
  local_c0 = (double)CONCAT44(local_dc,local_e0);
  local_b8 = (double)CONCAT44(local_d4,local_d8);
  local_b0 = (double)CONCAT44(local_cc,local_d0);
  param_3[1] = local_c0 + local_80;
  *param_3 = local_60 + local_58;
  local_100._4_4_ = (uint)((ulonglong)(local_60 + local_58) >> 0x20);
  uVar2 = (local_100._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_100 = (double)((ulonglong)uVar2 << 0x20);
  if (((int)uVar2 < 1) && ((int)uVar2 < 0)) {
    local_100 = 0.0;
  }
  param_3[1] = local_100;
  param_3[1] = local_b8 + local_78 + param_3[1];
  param_3[1] = param_3[1] * 2.0;
  dVar1 = *param_3;
  *param_3 = local_50 + dVar1;
  local_100._4_4_ = (uint)((ulonglong)(local_50 + dVar1) >> 0x20);
  uVar2 = (local_100._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_100 = (double)((ulonglong)uVar2 << 0x20);
  if (((int)uVar2 < 1) && ((int)uVar2 < 0)) {
    local_100 = 0.0;
  }
  param_3[1] = local_100;
  param_3[1] = param_3[1] + local_b0 + local_70;
  param_3[1] = param_3[1] * 2.0;
  return;
}

