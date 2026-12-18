// rea decompile_all
// name: FUN_00e0b550
// address: 0xe0b550
// body: available
// range: 0xe0b550-0xe0b6b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e0b550(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x38) + -4 + *(int *)(param_1 + 0x3c) * 4);
  if (*(char *)(iVar5 + 0x28) == '\x01') {
    iVar5 = (int)*(char *)(iVar5 + 0x20) + iVar5 + 0x10;
  }
  else {
    iVar5 = 0;
  }
  if (*(char *)(param_2 + 0x28) == '\x01') {
    iVar4 = (int)*(char *)(param_2 + 0x20) + param_2 + 0x10;
  }
  else {
    iVar4 = 0;
  }
  fVar1 = *param_3 - *(float *)(iVar5 + 0x120);
  fVar3 = param_3[1] - *(float *)(iVar5 + 0x124);
  fVar2 = param_3[2] - *(float *)(iVar5 + 0x128);
  local_3c = *(float *)(iVar5 + 0x108) * fVar2 +
             *(float *)(iVar5 + 0x104) * fVar3 + *(float *)(iVar5 + 0x100) * fVar1;
  local_38 = *(float *)(iVar5 + 0x118) * fVar2 +
             *(float *)(iVar5 + 0x114) * fVar3 + *(float *)(iVar5 + 0x110) * fVar1;
  local_40 = fVar1 * *(float *)(iVar5 + 0xf0) + *(float *)(iVar5 + 0xf4) * fVar3 +
             *(float *)(iVar5 + 0xf8) * fVar2;
  fVar1 = *param_3 - *(float *)(iVar4 + 0x120);
  fVar3 = param_3[1] - *(float *)(iVar4 + 0x124);
  fVar2 = param_3[2] - *(float *)(iVar4 + 0x128);
  local_2c = *(float *)(iVar4 + 0x108) * fVar2 +
             fVar1 * *(float *)(iVar4 + 0x100) + *(float *)(iVar4 + 0x104) * fVar3;
  local_28 = *(float *)(iVar4 + 0x118) * fVar2 +
             *(float *)(iVar4 + 0x114) * fVar3 + *(float *)(iVar4 + 0x110) * fVar1;
  local_30 = *(float *)(iVar4 + 0xf0) * fVar1 + *(float *)(iVar4 + 0xf4) * fVar3 +
             *(float *)(iVar4 + 0xf8) * fVar2;
  local_34 = local_38;
  local_24 = local_28;
  FUN_00c6edd0(&local_40,&local_30,0xffffffff);
  FUN_00c70160(param_2);
  return;
}

