// rea decompile_all
// name: FUN_006f4ca0
// address: 0x6f4ca0
// body: available
// range: 0x6f4ca0-0x6f4db5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f4ca0(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  fVar2 = (float10)FUN_00503f80();
  *(float *)(in_ECX + 0x1d0) = (float)(fVar2 + (float10)*(float *)(in_ECX + 0x1d0));
  switch(*(undefined4 *)(in_ECX + 0x1c8)) {
  case 0:
    FUN_006f3a80();
    break;
  case 1:
    FUN_006f3ab0();
    break;
  case 2:
    FUN_006f39b0();
    break;
  case 3:
    FUN_006f3a00();
    break;
  case 5:
    FUN_006f3a50();
    break;
  case 6:
    FUN_006f4ba0();
    break;
  case 7:
    FUN_006f3b80();
    break;
  case 8:
    FUN_006f3bb0();
    break;
  case 9:
    FUN_006f3bd0();
    break;
  case 10:
    FUN_006f3c40();
    break;
  case 0xc:
    FUN_006f3ad0();
    break;
  case 0xd:
    FUN_006f3b00();
    break;
  case 0xe:
    FUN_006f4af0();
    break;
  case 0xf:
    FUN_006f3b40();
    break;
  case 0x10:
    FUN_006f4b60();
    break;
  case 0x12:
    FUN_006f4510();
    break;
  case 0x14:
    FUN_006f4590();
    break;
  case 0x15:
    FUN_006f4710();
    break;
  case 0x16:
    FUN_006f4890();
    break;
  case 0x17:
    FUN_006f47d0();
    break;
  case 0x18:
    FUN_006f4950();
  }
  iVar1 = FUN_00663260();
  if (iVar1 != 0) {
    FUN_006f38b0(*(int *)(in_ECX + 0x1c8) < 0x11);
  }
  return;
}

