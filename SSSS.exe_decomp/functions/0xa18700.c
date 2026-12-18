// rea decompile_all
// name: FUN_00a18700
// address: 0xa18700
// body: available
// range: 0xa18700-0xa188b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a18700(double *param_1,double *param_2)

{
  double dVar1;
  double *in_ECX;
  undefined1 local_84 [4];
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  int local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  *in_ECX = *param_1 + *param_2;
  in_ECX[1] = param_1[1] + param_2[1];
  in_ECX[2] = param_1[2] + param_2[2];
  dVar1 = param_1[3] + param_2[3];
  in_ECX[3] = dVar1;
  local_60._4_4_ = (uint)((ulonglong)*in_ECX >> 0x20);
  local_58._4_4_ = (uint)((ulonglong)in_ECX[1] >> 0x20);
  local_50._4_4_ = (uint)((ulonglong)in_ECX[2] >> 0x20);
  local_48._4_4_ = (uint)((ulonglong)dVar1 >> 0x20);
  local_80 = 0;
  local_7c = (local_60._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_78 = 0;
  local_40 = 0;
  local_3c = 0;
  local_74 = (local_58._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_70 = 0;
  local_38 = 0;
  local_34 = 0;
  local_6c = (local_50._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_68 = 0;
  local_30 = 0;
  local_2c = 0;
  local_64 = (local_48._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_28 = 0;
  local_24 = 0;
  local_60 = *in_ECX;
  local_58 = in_ECX[1];
  local_50 = in_ECX[2];
  local_48 = dVar1;
  FUN_009f5390(local_84);
  FUN_009f5510(local_84,&local_40,&local_80);
  local_60 = (double)CONCAT44(local_7c,local_80);
  local_58 = (double)CONCAT44(local_74,local_78);
  in_ECX[4] = local_60;
  local_50 = (double)CONCAT44(local_6c,local_70);
  in_ECX[5] = local_58;
  local_48 = (double)CONCAT44(local_64,local_68);
  in_ECX[6] = local_50;
  in_ECX[7] = local_48;
  in_ECX[4] = param_1[4] + in_ECX[4];
  in_ECX[5] = param_1[5] + in_ECX[5];
  in_ECX[6] = param_1[6] + in_ECX[6];
  in_ECX[7] = param_1[7] + in_ECX[7];
  in_ECX[4] = in_ECX[4] + param_2[4];
  in_ECX[5] = param_2[5] + in_ECX[5];
  in_ECX[6] = param_2[6] + in_ECX[6];
  in_ECX[7] = param_2[7] + in_ECX[7];
  return;
}

