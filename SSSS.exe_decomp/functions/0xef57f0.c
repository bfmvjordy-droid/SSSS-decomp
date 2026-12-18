// rea decompile_all
// name: FUN_00ef57f0
// address: 0xef57f0
// body: available
// range: 0xef57f0-0xef5955 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef57f0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int unaff_ESI;
  int unaff_EDI;
  float local_8;
  float local_4;
  
  fVar1 = *(float *)(unaff_ESI + 0x94) * *(float *)(unaff_ESI + 0x84);
  if (fVar1 < -1.8446726e+19) {
    fVar1 = -1.8446726e+19;
  }
  if (1.8446726e+19 <= fVar1) {
    fVar1 = 1.8446726e+19;
  }
  local_8 = *(float *)(unaff_ESI + 0x90) * *(float *)(unaff_ESI + 0x80);
  local_4 = 1.8446726e+19;
  fVar2 = local_8;
  if (local_8 < -1.8446726e+19) {
    fVar2 = -1.8446726e+19;
  }
  if (1.8446726e+19 <= fVar2) {
    fVar2 = 1.8446726e+19;
  }
  *(float *)(unaff_EDI + 0x1c) = fVar1;
  *(float *)(unaff_EDI + 0x20) = fVar2;
  if (1.0 <= fVar1 * fVar1 + fVar2 * fVar2) {
    FUN_00ef5680(fVar1,fVar2,&local_4,&local_8);
    local_4 = local_4 * *(float *)(unaff_ESI + 0x8c);
    local_8 = local_8 * *(float *)(unaff_ESI + 0x88);
    fVar1 = *(float *)(unaff_ESI + 0x84);
    *(float *)(unaff_ESI + 0x84) = local_4;
    *(float *)(unaff_ESI + 0x98) = *(float *)(unaff_ESI + 0x80) - local_8;
    *(float *)(unaff_ESI + 0x80) = local_8;
    fVar2 = *(float *)(unaff_ESI + 0x60) * *(float *)(unaff_ESI + 0x60) +
            *(float *)(unaff_ESI + 0x68) * *(float *)(unaff_ESI + 0x68);
    if (ABS(fVar2) <= 1.1920929e-07) {
      fVar2 = 1.1920929e-07;
    }
    fVar3 = *(float *)(unaff_ESI + 0x7c) * *(float *)(unaff_ESI + 0x98) *
            *(float *)(unaff_ESI + 0x88);
    fVar1 = *(float *)(unaff_ESI + 0x74) * (fVar1 - local_4) * *(float *)(unaff_ESI + 0x8c);
    *(float *)(unaff_EDI + 8) = SQRT((1.0 / fVar2) * (fVar1 * fVar1 + fVar3 * fVar3));
    return;
  }
  *(undefined4 *)(unaff_ESI + 0x98) = 0;
  return;
}

