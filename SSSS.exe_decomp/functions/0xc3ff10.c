// rea decompile_all
// name: FUN_00c3ff10
// address: 0xc3ff10
// body: available
// range: 0xc3ff10-0xc40161 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c3ff10(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,
                 undefined4 param_5)

{
  int in_ECX;
  float10 fVar1;
  undefined4 uVar2;
  float *pfVar3;
  float *pfVar4;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined4 uStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  undefined4 uStack_140;
  undefined1 auStack_13c [16];
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined4 uStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  float *pfStack_f8;
  float *pfStack_f4;
  undefined1 auStack_ec [28];
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  undefined1 auStack_6c [104];
  
  if (param_4 != 0) {
    FUN_0060bc10();
  }
  if (*(int *)(in_ECX + 0x20) != 0) {
    FUN_00536040();
  }
  *(int *)(in_ECX + 0x20) = param_4;
  FUN_0060c600(param_5);
  FUN_009ae8f0(param_2,param_5);
  local_a0 = *param_3 - local_a0;
  pfVar3 = &local_160;
  local_9c = param_3[1] - local_9c;
  local_98 = param_3[2] - local_98;
  local_158 = local_a8 * local_98 + local_ac * local_9c + local_b0 * local_a0;
  local_160 = local_c8 * local_98 + local_cc * local_9c + local_d0 * local_a0;
  local_15c = local_98 * local_b8 + local_c0 * local_a0 + local_bc * local_9c;
  uVar2 = 0;
  pfVar4 = pfVar3;
  local_154 = local_158;
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x20) + 0x14))(0,pfVar3,pfVar3);
  fStack_120 = (float)fVar1;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x18))((float)fVar1,auStack_13c);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x28))(fStack_128,&local_154);
  fStack_10c = local_154 * fStack_148 - local_158 * fStack_144;
  fStack_12c = fStack_14c;
  fStack_128 = fStack_148;
  fStack_120 = (float)uStack_140;
  fStack_11c = local_15c;
  fStack_108 = fStack_144 * local_15c - local_154 * fStack_14c;
  fStack_124 = fStack_144;
  fStack_114 = local_154;
  uStack_110 = uStack_150;
  fStack_118 = local_158;
  fStack_104 = local_158 * fStack_14c - fStack_148 * local_15c;
  local_160 = 0.0;
  uStack_100 = 0;
  uStack_fc = uVar2;
  pfStack_f8 = pfVar3;
  pfStack_f4 = pfVar4;
  FUN_009ae8f0(param_5,&fStack_12c);
  FUN_009ae8f0(param_2,&local_ac);
  FUN_009adf80(param_1,auStack_ec);
  FUN_0060c600(auStack_6c);
  return;
}

