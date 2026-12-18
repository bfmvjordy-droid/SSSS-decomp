// rea decompile_all
// name: FUN_00be9700
// address: 0xbe9700
// body: available
// range: 0xbe9700-0xbe97f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00be9700(byte param_1,int param_2,int param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int *in_ECX;
  int iVar7;
  int iVar8;
  float10 fVar9;
  
  pfVar5 = param_4;
  *param_4 = 3.40282e+38;
  *param_5 = -3.40282e+38;
  iVar7 = 1 << (param_1 & 0x1f);
  iVar8 = iVar7 * param_2;
  param_4 = (float *)((param_2 + 1) * iVar7 + 1);
  if (in_ECX[10] <= (int)param_4) {
    param_4 = (float *)in_ECX[10];
  }
  if (iVar8 < (int)param_4) {
    iVar6 = (param_3 + 1) * iVar7 + 1;
    do {
      iVar4 = iVar7 * param_3;
      _param_1 = iVar6;
      if (in_ECX[0xb] <= iVar6) {
        _param_1 = in_ECX[0xb];
      }
      for (; iVar4 < _param_1; iVar4 = iVar4 + 1) {
        fVar9 = (float10)(**(code **)(*in_ECX + 0x54))(iVar8,iVar4);
        fVar1 = (float)fVar9;
        fVar2 = *pfVar5;
        fVar3 = fVar1;
        if (fVar2 <= fVar1) {
          fVar3 = fVar2;
        }
        *pfVar5 = fVar3;
        if (fVar1 < *param_5) {
          fVar1 = *param_5;
        }
        *param_5 = fVar1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)param_4);
  }
  return;
}

