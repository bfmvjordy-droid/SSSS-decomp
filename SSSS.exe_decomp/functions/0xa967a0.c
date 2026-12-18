// rea decompile_all
// name: FUN_00a967a0
// address: 0xa967a0
// body: available
// range: 0xa967a0-0xa968ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a967a0(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  int *in_ECX;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar1 = (float *)(param_1 * 0x30 + *(int *)in_ECX[1]);
  local_20 = pfVar1[4];
  local_1c = pfVar1[5];
  local_14 = pfVar1[7];
  local_18 = pfVar1[6];
  pfVar2 = (float *)(param_2 * 0x30 + *(int *)in_ECX[1]);
  local_30[0] = _DAT_01b056e0 * (pfVar1[4] + *pfVar1);
  local_40 = pfVar2[4];
  local_30[1] = (pfVar1[5] + pfVar1[1]) * _DAT_01b056e0;
  local_3c = pfVar2[5];
  local_38 = pfVar2[6];
  local_34 = pfVar2[7];
  local_30[2] = (pfVar1[6] + pfVar1[2]) * _DAT_01b056e0;
  local_30[3] = (pfVar1[7] + pfVar1[3]) * _DAT_01b056e0;
  local_50[0] = _DAT_01b056e0 * (pfVar2[4] + *pfVar2);
  local_50[1] = (pfVar2[5] + pfVar2[1]) * _DAT_01b056e0;
  local_50[2] = (pfVar2[6] + pfVar2[2]) * _DAT_01b056e0;
  local_50[3] = (pfVar2[7] + pfVar2[3]) * _DAT_01b056e0;
  if (local_30[*in_ECX] < local_50[*in_ECX]) {
    return 1;
  }
  return 0;
}

