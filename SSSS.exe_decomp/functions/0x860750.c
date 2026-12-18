// rea decompile_all
// name: FUN_00860750
// address: 0x860750
// body: available
// range: 0x860750-0x86086c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00860750(float param_1,float *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float local_c;
  float local_8;
  
  iVar1 = *(int *)(in_ECX + 0x27c);
  local_8 = (float)(*(int *)(in_ECX + 0x23c) + -1);
  iVar4 = (int)param_1 + iVar1;
  if (iVar4 < 0) {
    local_8 = 0.0;
  }
  else if ((int)local_8 < iVar4) {
  }
  else {
    local_8 = (float)iVar4;
  }
  fVar2 = local_8;
  local_c = 0.0;
  pfVar3 = &param_1;
  if (-1 < (int)local_8 - iVar4) {
    pfVar3 = &local_c;
  }
  param_1 = *pfVar3;
  fVar5 = (float10)_CIpow();
  param_1 = (float)(int)local_8;
  fVar6 = (float10)_CIpow();
  local_c = (float)fVar6;
  fVar6 = (float10)_CIpow();
  local_8 = 1.0 / ((float)fVar6 * local_c);
  param_1 = 1.0;
  local_c = *(float *)(*(int *)(in_ECX + 0x134) + 0x18) * 1.414;
  if (((char)param_4 != '\0') && (local_c != 1.0)) {
    param_4 = (int)fVar2 - iVar1;
    fVar6 = (float10)_CIpow();
    param_1 = (float)fVar6;
  }
  *param_2 = local_8 * (float)fVar5 * param_1;
  *param_3 = *(undefined4 *)(*(int *)(in_ECX + 0x200) + 0x10 + (int)fVar2 * 0x20);
  return 0;
}

