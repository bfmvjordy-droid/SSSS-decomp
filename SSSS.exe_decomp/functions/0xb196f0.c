// rea decompile_all
// name: FUN_00b196f0
// address: 0xb196f0
// body: available
// range: 0xb196f0-0xb1977e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b196f0(void)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  float *pfVar14;
  int in_ECX;
  
  pfVar13 = (float *)FUN_00b03190(*(undefined4 *)(in_ECX + 8));
  pfVar14 = (float *)FUN_00b03190(*(undefined4 *)(in_ECX + 4));
  fVar1 = pfVar14[1];
  fVar2 = pfVar13[2];
  fVar3 = pfVar14[2];
  fVar4 = pfVar13[1];
  fVar5 = *pfVar13;
  fVar6 = pfVar14[2];
  fVar7 = *pfVar14;
  fVar8 = pfVar13[2];
  fVar9 = *pfVar14;
  fVar10 = pfVar13[1];
  fVar11 = *pfVar13;
  fVar12 = pfVar14[1];
  pfVar13 = (float *)FUN_00b03190(*(undefined4 *)(in_ECX + 0xc));
  fVar1 = pfVar13[2] * (fVar9 * fVar10 - fVar11 * fVar12) +
          pfVar13[1] * (fVar5 * fVar6 - fVar7 * fVar8) + *pfVar13 * (fVar1 * fVar2 - fVar3 * fVar4);
  *(float *)(in_ECX + 0x10) = fVar1;
  *(float *)(in_ECX + 0x14) = ABS(fVar1);
  return;
}

