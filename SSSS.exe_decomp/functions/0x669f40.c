// rea decompile_all
// name: FUN_00669f40
// address: 0x669f40
// body: available
// range: 0x669f40-0x66a003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00669f40(void)

{
  int iVar1;
  ushort *in_ECX;
  
  FUN_0071f7b0();
  iVar1 = FUN_0071ecc0();
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0xc) = (uint)*in_ECX;
    *(undefined4 *)(iVar1 + 0x28) = 1;
    *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(in_ECX + 2);
    *(uint *)(iVar1 + 0x60) = (uint)in_ECX[4];
    *(uint *)(iVar1 + 0x7c) = (uint)in_ECX[5];
    *(uint *)(iVar1 + 0x98) = (uint)in_ECX[6];
    *(uint *)(iVar1 + 0xb4) = (uint)in_ECX[7];
    *(uint *)(iVar1 + 0xd0) = (uint)in_ECX[8];
    *(uint *)(iVar1 + 0xec) = (uint)in_ECX[9];
    *(int *)(iVar1 + 0x108) = (int)(short)in_ECX[10];
    *(uint *)(iVar1 + 0x124) = (uint)in_ECX[0xb];
    *(uint *)(iVar1 + 0x140) = (uint)in_ECX[0xc];
    *(uint *)(iVar1 + 0x15c) = (uint)in_ECX[0xd];
    *(int *)(iVar1 + 0x178) = (int)(short)in_ECX[0xe];
    *(uint *)(iVar1 + 0x194) = (uint)in_ECX[0xf];
    *(uint *)(iVar1 + 0x1b0) = (uint)in_ECX[0x10];
    *(uint *)(iVar1 + 0x1cc) = (uint)in_ECX[0x11];
    *(undefined4 *)(iVar1 + 0x1e8) = *(undefined4 *)(in_ECX + 0x12);
    *(undefined4 *)(iVar1 + 0x204) = *(undefined4 *)(in_ECX + 0x14);
  }
  return;
}

