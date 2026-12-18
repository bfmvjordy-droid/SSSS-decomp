// rea decompile_all
// name: FUN_009e18f0
// address: 0x9e18f0
// body: available
// range: 0x9e18f0-0x9e19ee inclusive
// range: 0x9e19f2-0x9e1b0e inclusive
// range: 0x9e1b12-0x9e1b31 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9e19ee with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0x9e1b0e with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e18f0(void)

{
  code *pcVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = 0;
  do {
    iVar3 = iVar4 * 0x10;
    if (iVar3 < 0x11) {
      iVar2 = 1;
    }
    else if (iVar3 < 0x21) {
      iVar2 = 2;
    }
    else if (iVar3 < 0x31) {
      iVar2 = 3;
    }
    else if (iVar3 < 0x41) {
      iVar2 = 4;
    }
    else if (iVar3 < 0x61) {
      iVar2 = 5;
    }
    else if (iVar3 < 0x81) {
      iVar2 = 6;
    }
    else if (iVar3 < 0xa1) {
      iVar2 = 7;
    }
    else if (iVar3 < 0xc1) {
      iVar2 = 8;
    }
    else if (iVar3 < 0x101) {
      iVar2 = 9;
    }
    else if (iVar3 < 0x141) {
      iVar2 = 10;
    }
    else if (iVar3 < 0x201) {
      iVar2 = 0xb;
    }
    else if (iVar3 < 0x281) {
      iVar2 = 0xc;
    }
    else if (iVar3 < 0x401) {
      iVar2 = 0xd;
    }
    else if (iVar3 < 0x801) {
      iVar2 = 0xe;
    }
    else if (iVar3 < 0x1001) {
      iVar2 = 0xf;
    }
    else {
      if (0x2000 < iVar3) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      iVar2 = 0x10;
    }
    *(char *)(in_ECX + 0xd8 + iVar4) = (char)iVar2;
    iVar4 = iVar4 + 1;
    *(int *)(in_ECX + 0x94 + iVar2 * 4) = iVar3;
  } while (iVar4 < 0x29);
  iVar4 = 0x400;
  piVar5 = (int *)(in_ECX + 0x104);
  do {
    if (iVar4 < 0x11) {
      iVar3 = 1;
    }
    else if (iVar4 < 0x21) {
      iVar3 = 2;
    }
    else if (iVar4 < 0x31) {
      iVar3 = 3;
    }
    else if (iVar4 < 0x41) {
      iVar3 = 4;
    }
    else if (iVar4 < 0x61) {
      iVar3 = 5;
    }
    else if (iVar4 < 0x81) {
      iVar3 = 6;
    }
    else if (iVar4 < 0xa1) {
      iVar3 = 7;
    }
    else if (iVar4 < 0xc1) {
      iVar3 = 8;
    }
    else if (iVar4 < 0x101) {
      iVar3 = 9;
    }
    else if (iVar4 < 0x141) {
      iVar3 = 10;
    }
    else if (iVar4 < 0x201) {
      iVar3 = 0xb;
    }
    else if (iVar4 < 0x281) {
      iVar3 = 0xc;
    }
    else if (iVar4 < 0x401) {
      iVar3 = 0xd;
    }
    else if (iVar4 < 0x801) {
      iVar3 = 0xe;
    }
    else if (iVar4 < 0x1001) {
      iVar3 = 0xf;
    }
    else {
      if (0x2000 < iVar4) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      iVar3 = 0x10;
    }
    *piVar5 = iVar3;
    *(int *)(in_ECX + 0x94 + iVar3 * 4) = iVar4;
    iVar4 = iVar4 + 0x400;
    piVar5 = piVar5 + 1;
  } while (iVar4 < 0x2400);
  return;
}

