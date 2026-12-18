// rea decompile_all
// name: FUN_00496e50
// address: 0x496e50
// body: available
// range: 0x496e50-0x496f79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00496e50(float param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  float fVar7;
  byte *in_ECX;
  byte *unaff_ESI;
  
  if (param_1 == 0.0) {
    return;
  }
  bVar1 = unaff_ESI[1];
  fVar7 = 1.0 - param_1;
  bVar2 = in_ECX[1];
  bVar3 = *in_ECX;
  bVar4 = *unaff_ESI;
  bVar5 = unaff_ESI[3];
  bVar6 = in_ECX[3];
  FUN_00496bc0(fVar7 * ((float)unaff_ESI[2] / 255.0) + ((float)in_ECX[2] / 255.0) * param_1);
  FUN_00496c30(((float)bVar2 / 255.0) * param_1 + fVar7 * ((float)bVar1 / 255.0));
  FUN_00496ca0(((float)bVar4 / 255.0) * fVar7 + ((float)bVar3 / 255.0) * param_1);
  FUN_00496d10(((float)bVar6 / 255.0) * param_1 + ((float)bVar5 / 255.0) * fVar7);
  return;
}

