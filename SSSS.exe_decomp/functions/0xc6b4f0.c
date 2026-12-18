// rea decompile_all
// name: FUN_00c6b4f0
// address: 0xc6b4f0
// body: available
// range: 0xc6b4f0-0xc6b5fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c6b4f0(int *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  float10 fVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  *param_1 = *param_1 + 4;
  local_24 = 0x3f000000;
  local_20 = 0x3f800000;
  iVar3 = (*(int *)*param_1 + 5) * 0x10;
  local_40 = *(undefined4 *)(iVar3 + param_4);
  iVar3 = iVar3 + param_4;
  local_3c = *(undefined4 *)(iVar3 + 4);
  local_38 = *(undefined4 *)(iVar3 + 8);
  local_34 = *(undefined4 *)(iVar3 + 0xc);
  fVar4 = (float10)FUN_00c6a5f0();
  local_28 = (float)fVar4;
  puVar1 = (undefined4 *)*param_2;
  local_30 = *puVar1;
  *param_2 = (int)(puVar1 + 4);
  local_2c = puVar1[1];
  fVar5 = (float10)(float)puVar1[2];
  fVar2 = (float10)0;
  if (((fVar4 < fVar2) && (fVar2 < fVar5)) && ((float10)3.1415927 < fVar5 - fVar4)) {
    fVar4 = fVar4 + (float10)6.2831855;
    local_28 = (float)fVar4;
  }
  if (((fVar2 < fVar4) && (fVar5 < fVar2)) && ((float10)3.1415927 < fVar4 - fVar5)) {
    fVar4 = fVar4 - (float10)6.2831855;
    local_28 = (float)fVar4;
  }
  puVar1[2] = (float)fVar4;
  FUN_00d43030(&local_40,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}

