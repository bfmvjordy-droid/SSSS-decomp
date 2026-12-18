// rea decompile_all
// name: FUN_007084d0
// address: 0x7084d0
// body: available
// range: 0x7084d0-0x708604 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007084d0(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined4 extraout_ECX;
  
  cVar2 = FUN_005ef130();
  if (cVar2 != '\0') {
    iVar1 = *in_ECX;
    in_ECX[0x80] = 0x20;
    uVar3 = extraout_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar1 + 0xb4))(0x41a00000,uVar3);
  }
  uVar3 = FUN_00706070();
  switch(uVar3) {
  case 0:
    FUN_00706f70();
    FUN_005ed1c0(6);
    return;
  case 1:
    FUN_00706320();
    FUN_005ed1c0(6);
    return;
  case 2:
    FUN_00706410();
    FUN_005ed1c0(6);
    return;
  case 3:
    FUN_00707c30();
    FUN_005ed1c0(6);
    return;
  case 4:
    FUN_00707d60();
    FUN_005ed1c0(6);
    return;
  case 5:
    FUN_007066b0();
    FUN_005ed1c0(6);
    return;
  case 6:
    FUN_007065d0();
    FUN_005ed1c0(6);
    return;
  case 7:
    FUN_00707f50();
    FUN_005ed1c0(6);
    return;
  case 8:
    FUN_00708440();
    FUN_005ed1c0(6);
    return;
  case 9:
    FUN_00708050();
    break;
  case 10:
    FUN_00706580();
    FUN_005ed1c0(6);
    return;
  case 0xb:
    FUN_00706510();
    FUN_005ed1c0(6);
    return;
  }
  FUN_005ed1c0(6);
  return;
}

