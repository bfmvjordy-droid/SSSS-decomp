// rea decompile_all
// name: FUN_00bbe990
// address: 0xbbe990
// body: available
// range: 0xbbe990-0xbbeae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bbe990(float *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int *local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  int local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80 [4];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined1 local_50 [76];
  
  local_80[0] = *param_1 - *(float *)(in_ECX + 0x20);
  pfVar2 = param_1;
  pfVar3 = local_80;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  local_80[1] = param_1[1] - *(float *)(in_ECX + 0x24);
  local_80[2] = param_1[2] - *(float *)(in_ECX + 0x28);
  local_80[3] = param_1[3] - *(float *)(in_ECX + 0x2c);
  local_bc = DAT_01b05794;
  local_b8 = DAT_01b05798;
  local_70 = param_1[4] - *(float *)(in_ECX + 0x20);
  local_b0 = DAT_01b057a0;
  local_ac = DAT_01b057a4;
  local_6c = param_1[5] - *(float *)(in_ECX + 0x24);
  local_a4 = DAT_01b057ac;
  local_a0 = DAT_01b057b0;
  local_98 = DAT_01b057b8;
  local_68 = param_1[6] - *(float *)(in_ECX + 0x28);
  local_8c = *(undefined4 *)(in_ECX + 0x24);
  local_94 = DAT_01b057bc;
  local_88 = *(undefined4 *)(in_ECX + 0x28);
  local_64 = param_1[7] - *(float *)(in_ECX + 0x2c);
  local_c0 = DAT_01b05790;
  local_b4 = DAT_01b0579c;
  local_a8 = DAT_01b057a8;
  local_9c = DAT_01b057b4;
  local_90 = *(undefined4 *)(in_ECX + 0x20);
  local_84 = *(undefined4 *)(in_ECX + 0x2c);
  FUN_009ae8f0(*(undefined4 *)(param_2 + 8),&local_c0);
  local_d0 = *(int **)(in_ECX + 0x18);
  local_c8 = local_50;
  local_c4 = param_2;
  local_cc = 0;
  (**(code **)(*local_d0 + 0x1c))(local_80,&local_d0,param_3);
  return;
}

