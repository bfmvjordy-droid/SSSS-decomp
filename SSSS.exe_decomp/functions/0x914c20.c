// rea decompile_all
// name: FUN_00914c20
// address: 0x914c20
// body: available
// range: 0x914c20-0x914cbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00914c20(int param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6,
                 int *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int local_8;
  
  fVar1 = *(float *)(param_1 + 0x28);
  fVar2 = *(float *)(param_1 + 0x2c);
  fVar3 = *(float *)(param_1 + 0x30);
  fVar4 = *(float *)(param_1 + 0x34);
  fVar5 = *(float *)(param_1 + 0x38);
  if (param_2 != 0) {
    param_4 = param_4 - (int)param_7;
    local_8 = param_2;
    do {
      if (param_3 != 0) {
        pfVar8 = (float *)*param_7;
        iVar10 = *(int *)(param_4 + (int)param_7) - (int)pfVar8;
        iVar9 = param_3;
        do {
          fVar6 = *(float *)(iVar10 + (int)pfVar8);
          fVar7 = fVar6 * fVar1;
          if (fVar2 < fVar7) {
            fVar7 = fVar2;
          }
          if (fVar7 < -fVar2) {
            fVar7 = -fVar2;
          }
          *pfVar8 = (fVar6 * fVar3 + fVar7 * fVar4) * fVar5;
          pfVar8 = pfVar8 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      param_7 = param_7 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  *param_5 = param_2;
  *param_6 = param_3;
  return;
}

