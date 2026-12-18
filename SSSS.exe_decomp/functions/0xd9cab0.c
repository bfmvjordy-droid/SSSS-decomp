// rea decompile_all
// name: FUN_00d9cab0
// address: 0xd9cab0
// body: available
// range: 0xd9cab0-0xd9cb08 inclusive
// range: 0xd9cb10-0xd9cdaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d9cab0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int *in_ECX;
  
  pfVar9 = (float *)(param_1 * 0x30 + *in_ECX);
  *pfVar9 = *param_2;
  pfVar9[1] = param_2[1];
  pfVar9[2] = param_2[2];
  pfVar9[3] = param_2[3];
  pfVar9[4] = param_2[4];
  pfVar9[5] = param_2[5];
  pfVar9[6] = param_2[6];
  pfVar9[7] = param_2[7];
  fVar1 = pfVar9[8];
  while( true ) {
    if (fVar1 == 0.0) {
      return;
    }
    pfVar9 = (float *)((int)fVar1 * 0x30 + *in_ECX);
    fVar1 = *pfVar9;
    fVar2 = pfVar9[1];
    fVar3 = pfVar9[2];
    fVar4 = pfVar9[4];
    fVar5 = pfVar9[6];
    fVar6 = pfVar9[5];
    if (((param_2[6] <= fVar5 && param_2[5] <= fVar6) && param_2[4] <= fVar4) &&
        ((fVar3 <= param_2[2] && fVar2 <= param_2[1]) && fVar1 <= *param_2)) break;
    fVar7 = *param_2;
    if (fVar1 <= *param_2) {
      fVar7 = fVar1;
    }
    fVar1 = param_2[1];
    if (fVar2 <= param_2[1]) {
      fVar1 = fVar2;
    }
    fVar2 = param_2[2];
    if (fVar3 <= param_2[2]) {
      fVar2 = fVar3;
    }
    fVar3 = param_2[3];
    if (pfVar9[3] <= param_2[3]) {
      fVar3 = pfVar9[3];
    }
    fVar8 = param_2[4];
    if (param_2[4] < fVar4) {
      fVar8 = fVar4;
    }
    fVar4 = param_2[5];
    if (param_2[5] < fVar6) {
      fVar4 = fVar6;
    }
    fVar6 = param_2[6];
    if (param_2[6] < fVar5) {
      fVar6 = fVar5;
    }
    fVar5 = param_2[7];
    if (param_2[7] < pfVar9[7]) {
      fVar5 = pfVar9[7];
    }
    *pfVar9 = fVar7;
    pfVar9[1] = fVar1;
    pfVar9[2] = fVar2;
    pfVar9[4] = fVar8;
    pfVar9[3] = fVar3;
    pfVar9[5] = fVar4;
    pfVar9[6] = fVar6;
    fVar1 = pfVar9[8];
    pfVar9[7] = fVar5;
  }
  return;
}

