// rea decompile_all
// name: FUN_00d24190
// address: 0xd24190
// body: available
// range: 0xd24190-0xd24243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d24190(undefined4 param_1,float param_2,int param_3,int param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  float local_c;
  
  iVar3 = (int)param_2;
  iVar5 = *(int *)(param_3 + 4) * 0x6c + *(int *)(in_ECX + 8) + (int)param_2 * 8;
  fVar1 = *(float *)(iVar5 + 8);
  param_2 = *(float *)(iVar5 + 4);
  *(float *)(param_3 + 8) = param_2;
  *(float *)(param_3 + 0xc) = fVar1;
  if (1 < param_4) {
    piVar4 = (int *)(param_3 + 0x18);
    param_4 = param_4 + -1;
    local_c = fVar1;
    do {
      iVar5 = *piVar4 * 0x6c + *(int *)(in_ECX + 8);
      fVar2 = *(float *)(iVar5 + 4 + iVar3 * 8);
      fVar1 = *(float *)(iVar5 + iVar3 * 8 + 8);
      piVar4[2] = (int)fVar1;
      piVar4[1] = (int)fVar2;
      if (param_2 <= fVar2) {
        fVar2 = param_2;
      }
      if (fVar1 < local_c) {
        fVar1 = local_c;
      }
      piVar4 = piVar4 + 5;
      param_4 = param_4 + -1;
      param_2 = fVar2;
      local_c = fVar1;
    } while (param_4 != 0);
  }
  *param_5 = param_2;
  *param_6 = fVar1;
  return;
}

