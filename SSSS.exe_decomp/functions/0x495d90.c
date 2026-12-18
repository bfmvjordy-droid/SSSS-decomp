// rea decompile_all
// name: FUN_00495d90
// address: 0x495d90
// body: available
// range: 0x495d90-0x495fa4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00495d90(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  int in_ECX;
  int unaff_ESI;
  float *unaff_EDI;
  float10 fVar11;
  
  fVar3 = *(float *)(in_ECX + 8) * *(float *)(unaff_ESI + 0x10);
  fVar4 = *(float *)(in_ECX + 8) * *(float *)(unaff_ESI + 0x18);
  fVar5 = *(float *)(in_ECX + 0xc) * *(float *)(unaff_ESI + 0x14);
  fVar6 = *(float *)(in_ECX + 0xc) * *(float *)(unaff_ESI + 0x1c);
  if (*(float *)(in_ECX + 0x10) == 0.0) {
    fVar1 = *unaff_EDI;
    *(float *)(unaff_ESI + 0x58) = fVar1 + fVar3;
    *(float *)(unaff_ESI + 0x20) = fVar1 + fVar3;
    fVar3 = *unaff_EDI;
    *(float *)(unaff_ESI + 0x74) = fVar3 + fVar4;
    *(float *)(unaff_ESI + 0x3c) = fVar3 + fVar4;
    fVar3 = unaff_EDI[1];
    *(float *)(unaff_ESI + 0x40) = fVar3 + fVar5;
    *(float *)(unaff_ESI + 0x24) = fVar3 + fVar5;
    fVar3 = unaff_EDI[1];
    *(float *)(unaff_ESI + 0x78) = fVar3 + fVar6;
    *(float *)(unaff_ESI + 0x5c) = fVar3 + fVar6;
  }
  else {
    fVar11 = (float10)_CIsin();
    fVar1 = (float)fVar11;
    fVar11 = (float10)_CIcos();
    fVar2 = (float)fVar11;
    fVar7 = *unaff_EDI + fVar2 * fVar3;
    fVar8 = *unaff_EDI + fVar2 * fVar4;
    fVar9 = unaff_EDI[1] + fVar5 * fVar2;
    fVar2 = unaff_EDI[1] + fVar6 * fVar2;
    *(float *)(unaff_ESI + 0x20) = fVar7 - fVar5 * fVar1;
    *(float *)(unaff_ESI + 0x3c) = fVar8 - fVar5 * fVar1;
    *(float *)(unaff_ESI + 0x58) = fVar7 - fVar6 * fVar1;
    *(float *)(unaff_ESI + 0x74) = fVar8 - fVar6 * fVar1;
    *(float *)(unaff_ESI + 0x24) = fVar9 + fVar1 * fVar3;
    *(float *)(unaff_ESI + 0x40) = fVar4 * fVar1 + fVar9;
    *(float *)(unaff_ESI + 0x5c) = fVar2 + fVar1 * fVar3;
    *(float *)(unaff_ESI + 0x78) = fVar4 * fVar1 + fVar2;
  }
  *(undefined4 *)(unaff_ESI + 0x7c) = 0;
  *(undefined4 *)(unaff_ESI + 0x60) = 0;
  *(undefined4 *)(unaff_ESI + 0x44) = 0;
  *(undefined4 *)(unaff_ESI + 0x28) = 0;
  fVar3 = unaff_EDI[1];
  *(float *)(unaff_ESI + 0x90) = *unaff_EDI;
  *(float *)(unaff_ESI + 0x94) = fVar3;
  uVar10 = FUN_00e6bbf0();
  *(undefined4 *)(unaff_ESI + 0x98) = uVar10;
  return;
}

