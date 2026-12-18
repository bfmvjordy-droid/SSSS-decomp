// rea decompile_all
// name: FUN_00442b40
// address: 0x442b40
// body: available
// range: 0x442b40-0x442c74 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00442b40(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  
  if ((*(byte *)(unaff_ESI + 0x6bc) & 4) != 0) {
    fVar1 = *(float *)(unaff_ESI + 0x2cc);
    fVar2 = *(float *)(unaff_ESI + 0x2dc);
    fVar3 = *(float *)(unaff_ESI + 0x2ec);
    FUN_004134b0((*(float *)(unaff_ESI + 0x2d0) * fVar2 * 2.0 +
                 fVar3 * *(float *)(unaff_ESI + 0x2e0) + fVar1 * *(float *)(unaff_ESI + 0x2c0)) *
                 0.25,(*(float *)(unaff_ESI + 0x2d4) * fVar2 * 2.0 +
                      fVar3 * *(float *)(unaff_ESI + 0x2e4) + fVar1 * *(float *)(unaff_ESI + 0x2c4))
                      * 0.25,
                 (*(float *)(unaff_ESI + 0x2d8) * fVar2 * 2.0 +
                 fVar3 * *(float *)(unaff_ESI + 0x2e8) + fVar1 * *(float *)(unaff_ESI + 0x2c8)) *
                 0.25,0x3f800000);
    *(uint *)(unaff_ESI + 0x6bc) = *(uint *)(unaff_ESI + 0x6bc) & 0xfffffffb;
  }
  uVar4 = *(undefined4 *)(unaff_ESI + 0x314);
  uVar5 = *(undefined4 *)(unaff_ESI + 0x318);
  *unaff_EDI = *(undefined4 *)(unaff_ESI + 0x310);
  uVar6 = *(undefined4 *)(unaff_ESI + 0x31c);
  unaff_EDI[1] = uVar4;
  unaff_EDI[2] = uVar5;
  unaff_EDI[3] = uVar6;
  return;
}

