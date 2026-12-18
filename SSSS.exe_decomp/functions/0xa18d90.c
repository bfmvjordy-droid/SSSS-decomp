// rea decompile_all
// name: FUN_00a18d90
// address: 0xa18d90
// body: available
// range: 0xa18d90-0xa19678 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a18d90(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double *in_ECX;
  double local_1e0;
  double local_1d8;
  double local_1d0;
  undefined4 local_1c8;
  int iStack_1c4;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined1 local_184 [4];
  undefined4 local_180;
  undefined4 local_17c;
  undefined8 local_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined4 local_164;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  double local_140;
  double local_138;
  double local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  
  local_e8 = param_1[7];
  local_60 = param_1[2];
  local_58 = *param_1;
  local_50 = param_1[1];
  local_48 = param_1[3];
  local_40 = param_1[6];
  local_38 = param_1[4];
  local_30 = param_1[5];
  local_28 = param_1[7];
  local_e0 = param_2[1];
  local_d8 = param_2[2];
  local_d0 = *param_2;
  local_c8 = param_2[3];
  local_c0 = param_2[5];
  local_b8 = param_2[6];
  local_b0 = param_2[4];
  local_a8 = param_2[7];
  local_140 = param_2[6];
  local_138 = param_2[4];
  local_130 = param_2[5];
  local_128 = param_2[7];
  local_a0 = param_2[2] * param_1[1];
  local_98 = *param_2 * param_1[2];
  local_90 = param_2[1] * *param_1;
  local_88 = param_2[3] * param_1[3];
  local_160 = local_140 * param_1[5] + ABS(param_1[1]) * local_140 + param_1[5] * ABS(param_2[2]);
  local_158 = local_138 * param_1[6] + local_138 * ABS(param_1[2]) + ABS(*param_2) * param_1[6];
  local_150 = local_130 * param_1[4] + local_130 * ABS(*param_1) + param_1[4] * ABS(param_2[1]);
  local_148 = ABS(param_2[3]) * local_e8 + local_e8 * local_128 + ABS(param_1[3]) * local_128;
  local_1c0._4_4_ = (uint)((ulonglong)local_a0 >> 0x20);
  local_1b8._4_4_ = (uint)((ulonglong)local_98 >> 0x20);
  local_1b0._4_4_ = (uint)((ulonglong)local_90 >> 0x20);
  local_1a8._4_4_ = (uint)((ulonglong)local_88 >> 0x20);
  local_1e0 = (double)((ulonglong)((local_1c0._4_4_ & 0x7ff00000) + 0xfcc00000) << 0x20);
  local_1d8 = (double)((ulonglong)((local_1b8._4_4_ & 0x7ff00000) + 0xfcc00000) << 0x20);
  local_1c8 = 0;
  iStack_1c4 = (local_1a8._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_1d0 = (double)((ulonglong)((local_1b0._4_4_ & 0x7ff00000) + 0xfcc00000) << 0x20);
  local_180 = 0;
  local_17c = 0;
  local_178 = 0;
  local_170 = 0;
  local_168 = 0;
  local_164 = 0;
  local_1c0 = local_a0;
  local_1b8 = local_98;
  local_1b0 = local_90;
  local_1a8 = local_88;
  FUN_009f5390(local_184);
  FUN_009f5510(local_184,&local_180,&local_1e0);
  local_80 = local_1e0 + local_160;
  local_78 = local_1d8 + local_158;
  local_1a8 = (double)CONCAT44(iStack_1c4,local_1c8);
  local_70 = local_1d0 + local_150;
  local_68 = local_1a8 + local_148;
  local_120 = local_e0 * local_60;
  local_118 = local_d8 * local_58;
  local_110 = local_d0 * local_50;
  local_108 = local_c8 * local_48;
  local_160 = local_c0 * local_40 + ABS(local_60) * local_c0 + local_40 * ABS(local_e0);
  local_158 = local_b8 * local_38 + local_b8 * ABS(local_58) + local_38 * ABS(local_d8);
  local_150 = local_b0 * local_30 + local_b0 * ABS(local_50) + local_30 * ABS(local_d0);
  local_148 = local_a8 * local_28 + local_a8 * ABS(local_48) + local_28 * ABS(local_c8);
  local_1c0._4_4_ = (uint)((ulonglong)local_120 >> 0x20);
  local_1b8._4_4_ = (uint)((ulonglong)local_118 >> 0x20);
  local_1b0._4_4_ = (uint)((ulonglong)local_110 >> 0x20);
  local_1a8._4_4_ = (uint)((ulonglong)local_108 >> 0x20);
  local_1e0 = (double)((ulonglong)((local_1c0._4_4_ & 0x7ff00000) + 0xfcc00000) << 0x20);
  local_1d8 = (double)((ulonglong)((local_1b8._4_4_ & 0x7ff00000) + 0xfcc00000) << 0x20);
  iStack_1c4 = (local_1a8._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_1c8 = 0;
  local_1d0 = (double)((ulonglong)((local_1b0._4_4_ & 0x7ff00000) + 0xfcc00000) << 0x20);
  local_180 = 0;
  local_17c = 0;
  local_178 = 0;
  local_170 = 0;
  local_168 = 0;
  local_164 = 0;
  local_1c0 = local_120;
  local_1b8 = local_118;
  local_1b0 = local_110;
  local_1a8 = local_108;
  FUN_009f5390(local_184);
  FUN_009f5510(local_184,&local_180,&local_1e0);
  local_100 = local_1e0 + local_160;
  local_f8 = local_1d8 + local_158;
  local_1a8 = (double)CONCAT44(iStack_1c4,local_1c8);
  local_f0 = local_1d0 + local_150;
  local_e8 = local_1a8 + local_148;
  local_180 = 0;
  local_17c = 0;
  dVar1 = -local_120 + local_a0;
  local_178 = 0;
  *in_ECX = dVar1;
  local_170 = 0;
  local_168 = 0;
  dVar2 = -local_118 + local_98;
  local_164 = 0;
  in_ECX[1] = dVar2;
  dVar3 = -local_110 + local_90;
  in_ECX[2] = dVar3;
  dVar4 = -local_108 + local_88;
  in_ECX[3] = dVar4;
  local_1a8._4_4_ = (uint)((ulonglong)dVar4 >> 0x20);
  local_1c0._4_4_ = (uint)((ulonglong)dVar1 >> 0x20);
  local_1b8._4_4_ = (uint)((ulonglong)dVar2 >> 0x20);
  local_1b0._4_4_ = (uint)((ulonglong)dVar3 >> 0x20);
  local_1c8 = 0;
  local_1e0 = (double)((ulonglong)((local_1c0._4_4_ & 0x7ff00000) + 0xfcc00000) << 0x20);
  local_1d8 = (double)((ulonglong)((local_1b8._4_4_ & 0x7ff00000) + 0xfcc00000) << 0x20);
  local_1d0 = (double)((ulonglong)((local_1b0._4_4_ & 0x7ff00000) + 0xfcc00000) << 0x20);
  iStack_1c4 = (local_1a8._4_4_ & 0x7ff00000) + 0xfcc00000;
  local_1c0 = dVar1;
  local_1b8 = dVar2;
  local_1b0 = dVar3;
  local_1a8 = dVar4;
  FUN_009f5390(local_184);
  FUN_009f5510(local_184,&local_180,&local_1e0);
  local_1a8 = (double)CONCAT44(iStack_1c4,local_1c8);
  in_ECX[4] = local_1e0;
  in_ECX[5] = local_1d8;
  in_ECX[6] = local_1d0;
  in_ECX[7] = local_1a8;
  in_ECX[4] = local_80 + in_ECX[4];
  in_ECX[5] = local_78 + in_ECX[5];
  in_ECX[6] = local_70 + in_ECX[6];
  in_ECX[7] = local_68 + in_ECX[7];
  in_ECX[4] = local_100 + in_ECX[4];
  in_ECX[5] = local_f8 + in_ECX[5];
  in_ECX[6] = local_f0 + in_ECX[6];
  in_ECX[7] = local_e8 + in_ECX[7];
  return;
}

