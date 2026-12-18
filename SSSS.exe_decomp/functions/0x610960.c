// rea decompile_all
// name: FUN_00610960
// address: 0x610960
// body: available
// range: 0x610960-0x610a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00610960(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,float param_5,
            int *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_18;
  float local_c;
  float local_8;
  
  if (param_6 == (int *)0x0) {
    FUN_00404d30();
    iVar3 = FUN_0060f9a0();
    fVar1 = (float)iVar3;
    iVar3 = FUN_0060f9b0();
    fVar2 = (float)iVar3;
    local_8 = fVar1 * 0.5;
    iVar3 = FUN_0060f980();
    local_c = fVar2 * 0.5;
    iVar4 = FUN_0060f990();
    local_18 = (float)iVar4 + local_c;
    param_6 = (int *)((float)iVar3 + local_8);
  }
  else {
    fVar1 = (float)param_6[2];
    fVar2 = (float)param_6[3];
    local_8 = fVar1 * 0.5;
    local_c = fVar2 * 0.5;
    local_18 = (float)param_6[1] + local_c;
    param_6 = (int *)(local_8 + (float)*param_6);
  }
  FUN_004134e0(((fVar2 * param_5 * ((float)*param_2 - (float)param_6)) / fVar1) /
               *(float *)(param_3 + 0x14),
               (local_18 - (float)param_2[1]) / *(float *)(param_3 + 0x14),local_c,0x3f800000);
  fVar5 = (float10)FUN_005401e0((float)*param_2 - (float)param_6);
  if (fVar5 < (float10)local_8) {
    fVar5 = (float10)FUN_005401e0((float)param_2[1] - local_18);
    if (fVar5 < (float10)local_c) {
      return 1;
    }
  }
  return 0;
}

