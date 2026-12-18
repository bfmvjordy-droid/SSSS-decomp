// rea decompile_all
// name: FUN_00b99870
// address: 0xb99870
// body: available
// range: 0xb99870-0xb9995f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b99870(void)

{
  float fVar1;
  float *in_EAX;
  int iVar2;
  int iVar3;
  int *in_EDX;
  int iVar4;
  float *unaff_EDI;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = *in_EAX;
  local_1c = in_EAX[1];
  iVar4 = in_EDX[1];
  local_18 = in_EAX[2];
  local_14 = in_EAX[3];
  if (0 < iVar4) {
    iVar2 = *in_EDX;
    iVar3 = 0;
    while( true ) {
      fVar1 = local_20 * *(float *)(iVar3 + iVar2) + *(float *)(iVar3 + 4 + iVar2) * local_1c +
              *(float *)(iVar3 + 8 + iVar2) * local_18 + *(float *)(iVar3 + 0xc + iVar2);
      if (DAT_01b055e0 <= fVar1) {
        fVar1 = DAT_01b055e0;
      }
      iVar2 = *in_EDX;
      iVar4 = iVar4 + -1;
      local_20 = local_20 - *(float *)(iVar3 + iVar2) * fVar1;
      local_1c = local_1c - *(float *)(iVar3 + 4 + iVar2) * fVar1;
      local_18 = local_18 - *(float *)(iVar3 + 8 + iVar2) * fVar1;
      local_14 = local_14 - *(float *)(iVar3 + 0xc + iVar2) * fVar1;
      if (iVar4 == 0) break;
      iVar3 = iVar3 + 0x10;
    }
  }
  *unaff_EDI = local_20;
  unaff_EDI[1] = local_1c;
  unaff_EDI[2] = local_18;
  unaff_EDI[3] = local_14;
  return;
}

