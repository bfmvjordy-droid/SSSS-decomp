// rea decompile_all
// name: FUN_00be2f90
// address: 0xbe2f90
// body: available
// range: 0xbe2f90-0xbe3040 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00be2f90(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float local_28;
  int local_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_28 = DAT_01b05820;
  iVar3 = 0;
  local_24 = 0;
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x48)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x44) + iVar3 * 4) + 0x24))(param_1,&local_20);
      fVar1 = param_1[2] * fStack_18 + fStack_1c * param_1[1] + *param_1 * local_20;
      if (local_28 < fVar1) {
        *param_2 = local_20;
        param_2[1] = fStack_1c;
        param_2[2] = fStack_18;
        param_2[3] = fStack_14;
        local_28 = fVar1;
        local_24 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x48));
    iVar2 = local_24;
  }
  param_2[3] = (float)(iVar2 * 0x100 + (uint)*(ushort *)(param_2 + 3) | 0x3f000000);
  return;
}

