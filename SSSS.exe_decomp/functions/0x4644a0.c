// rea decompile_all
// name: FUN_004644a0
// address: 0x4644a0
// body: available
// range: 0x4644a0-0x464595 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004644a0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint *unaff_ESI;
  float *unaff_EDI;
  float10 fVar6;
  float10 fVar7;
  
  uVar5 = *unaff_ESI;
  if ((uVar5 & 8) == 0) {
    if ((uVar5 & 0x40) == 0) {
      if ((uVar5 & 0x20) == 0) {
        if ((float)unaff_ESI[8] == 0.0) {
          *param_1 = (float)unaff_ESI[6] * *param_1;
          fVar1 = (float)unaff_ESI[7] * *unaff_EDI;
        }
        else {
          fVar6 = (float10)_CIsin();
          fVar7 = (float10)_CIcos();
          fVar1 = (float)unaff_ESI[6];
          fVar2 = *param_1;
          fVar3 = (float)unaff_ESI[7];
          fVar4 = *unaff_EDI;
          *param_1 = (float)fVar7 * fVar1 * fVar2 - (float)fVar6 * fVar3 * fVar4;
          fVar1 = fVar1 * fVar2 * (float)fVar6 + (float)fVar7 * fVar3 * fVar4;
        }
        *unaff_EDI = fVar1;
      }
      *param_1 = (float)unaff_ESI[1] + *param_1;
      *unaff_EDI = (float)unaff_ESI[2] + *unaff_EDI;
      fVar1 = (float)unaff_ESI[3] + *param_2;
    }
    else {
      *param_1 = (float)unaff_ESI[1];
      *unaff_EDI = (float)unaff_ESI[2];
      fVar1 = (float)unaff_ESI[3];
    }
    *param_2 = fVar1;
  }
  *param_1 = (float)unaff_ESI[4] + *param_1;
  *unaff_EDI = (float)unaff_ESI[5] + *unaff_EDI;
  return;
}

