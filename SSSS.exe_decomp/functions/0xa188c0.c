// rea decompile_all
// name: FUN_00a188c0
// address: 0xa188c0
// body: available
// range: 0xa188c0-0xa18b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a188c0(double *param_1,double *param_2)

{
  double dVar1;
  double *in_ECX;
  undefined4 local_c0;
  int local_bc;
  undefined4 local_b8;
  int local_b4;
  undefined4 local_b0;
  int local_ac;
  undefined4 local_a8;
  int local_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  undefined8 local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  undefined1 local_24 [32];
  
  *in_ECX = *param_1 * *param_2;
  in_ECX[1] = param_2[1] * param_1[1];
  in_ECX[2] = param_1[2] * param_2[2];
  dVar1 = param_2[3] * param_1[3];
  in_ECX[3] = dVar1;
  local_60 = param_1[4] * param_2[4] + param_2[4] * ABS(*param_1) + param_1[4] * ABS(*param_2);
  local_58 = param_1[5] * param_2[5] + param_2[5] * ABS(param_1[1]) + ABS(param_2[1]) * param_1[5];
  local_50 = param_1[6] * param_2[6] + param_2[6] * ABS(param_1[2]) + param_1[6] * ABS(param_2[2]);
  local_48 = param_1[7] * param_2[7] + ABS(param_1[3]) * param_2[7] + param_1[7] * ABS(param_2[3]);
  local_a0._4_4_ = (uint)((ulonglong)*in_ECX >> 0x20);
  local_98._4_4_ = (uint)((ulonglong)in_ECX[1] >> 0x20);
  local_90._4_4_ = (uint)((ulonglong)in_ECX[2] >> 0x20);
  local_88._4_4_ = (uint)((ulonglong)dVar1 >> 0x20);
  local_c0 = 0;
  local_bc = (local_a0._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_b8 = 0;
  local_80 = 0;
  local_7c = 0;
  local_b4 = (local_98._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_b0 = 0;
  local_78 = 0;
  local_74 = 0;
  local_ac = (local_90._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_a8 = 0;
  local_70 = 0;
  local_68 = 0;
  local_a4 = (local_88._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_a0 = *in_ECX;
  local_98 = in_ECX[1];
  local_90 = in_ECX[2];
  local_88 = dVar1;
  FUN_009f5390(local_24);
  FUN_009f5510(local_24,&local_80,&local_c0);
  local_a0 = (double)CONCAT44(local_bc,local_c0);
  in_ECX[4] = local_a0;
  local_98 = (double)CONCAT44(local_b4,local_b8);
  in_ECX[5] = local_98;
  local_90 = (double)CONCAT44(local_ac,local_b0);
  in_ECX[6] = local_90;
  local_88 = (double)CONCAT44(local_a4,local_a8);
  in_ECX[7] = local_88;
  in_ECX[4] = in_ECX[4] + local_60;
  in_ECX[5] = in_ECX[5] + local_58;
  in_ECX[6] = in_ECX[6] + local_50;
  in_ECX[7] = in_ECX[7] + local_48;
  return;
}

