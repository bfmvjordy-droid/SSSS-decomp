// rea decompile_all
// name: FUN_00bd6650
// address: 0xbd6650
// body: available
// range: 0xbd6650-0xbd66b8 inclusive
// range: 0xbd66c0-0xbd6763 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bd6650(float param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *in_ECX;
  int iVar4;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar4 = (int)in_ECX[5] / 3;
  if ((int)(param_3[2] & 0x3fffffffU) < iVar4) {
    iVar2 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar4) {
      iVar2 = iVar4;
    }
    FUN_009afb80(&local_24,&PTR_vftable_01b05524,param_3,iVar2,0x10);
  }
  param_3[1] = iVar4;
  iVar4 = 0;
  if (0 < (int)in_ECX[5]) {
    local_24 = param_1 * 0.0;
    do {
      fVar1 = in_ECX[4];
      local_20 = (float)*(ushort *)((int)fVar1 + iVar4 * 2) * param_1 + *in_ECX;
      local_1c = (float)*(ushort *)((int)fVar1 + 2 + iVar4 * 2) * param_1 + in_ECX[1];
      local_18 = (float)*(ushort *)((int)fVar1 + 4 + iVar4 * 2) * param_1 + in_ECX[2];
      local_14 = in_ECX[3] + local_24;
      FUN_009dac00(param_2,&local_20);
      pfVar3 = (float *)((iVar4 / 3) * 0x10 + *param_3);
      iVar4 = iVar4 + 3;
      *pfVar3 = local_20;
      pfVar3[1] = local_1c;
      pfVar3[2] = local_18;
      pfVar3[3] = local_14;
    } while (iVar4 < (int)in_ECX[5]);
  }
  return;
}

