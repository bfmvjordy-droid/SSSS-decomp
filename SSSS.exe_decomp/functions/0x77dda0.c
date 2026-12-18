// rea decompile_all
// name: FUN_0077dda0
// address: 0x77dda0
// body: available
// range: 0x77dda0-0x77dea9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0077dda0(void)

{
  undefined *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *in_ECX = 0;
  puVar1 = PTR_DAT_01ed9538;
  in_ECX[0x20] = *(undefined4 *)PTR_DAT_01ed9538;
  in_ECX[0x21] = *(undefined4 *)(puVar1 + 4);
  in_ECX[0x22] = *(undefined4 *)(puVar1 + 8);
  in_ECX[0x23] = *(undefined4 *)(puVar1 + 0xc);
  in_ECX[0x1c] = in_ECX[0x20];
  in_ECX[0x1d] = in_ECX[0x21];
  in_ECX[0x1e] = in_ECX[0x22];
  in_ECX[0x1f] = in_ECX[0x23];
  in_ECX[4] = in_ECX[0x20];
  in_ECX[5] = in_ECX[0x21];
  in_ECX[6] = in_ECX[0x22];
  in_ECX[7] = in_ECX[0x23];
  puVar1 = PTR_DAT_01ed8ea4;
  in_ECX[0x24] = *(undefined4 *)PTR_DAT_01ed8ea4;
  in_ECX[0x25] = *(undefined4 *)(puVar1 + 4);
  in_ECX[0x26] = *(undefined4 *)(puVar1 + 8);
  in_ECX[0x27] = *(undefined4 *)(puVar1 + 0xc);
  in_ECX[8] = in_ECX[0x24];
  in_ECX[9] = in_ECX[0x25];
  in_ECX[10] = in_ECX[0x26];
  in_ECX[0xb] = in_ECX[0x27];
  puVar3 = &DAT_01a70ec0;
  puVar4 = in_ECX + 0x38;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = in_ECX + 0x38;
  puVar4 = in_ECX + 0x28;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = in_ECX + 0x38;
  puVar4 = in_ECX + 0xc;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  in_ECX[0x48] = 0;
  return;
}

