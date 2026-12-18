// rea decompile_all
// name: FUN_00716450
// address: 0x716450
// body: available
// range: 0x716450-0x71652c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00716450(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  if (in_ECX[0x76] != 0) {
    iVar2 = FUN_00715d90();
    if (iVar2 == 2) {
      iVar2 = FUN_006be8f0();
      uVar3 = extraout_ECX_01;
LAB_00716482:
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      uVar3 = extraout_ECX;
      if (iVar2 == 3) {
        iVar2 = FUN_006ca2f0();
        uVar3 = extraout_ECX_00;
        goto LAB_00716482;
      }
    }
    iVar2 = *in_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar2 + 0xac))(0x41a00000,uVar3);
    in_ECX[0x76] = 0;
  }
  cVar1 = (**(code **)(*in_ECX + 0xb0))();
  if (cVar1 != '\0') {
    return;
  }
  uVar3 = FUN_00715d90();
  switch(uVar3) {
  case 0:
    iVar2 = FUN_00595540();
    if (iVar2 == 0) {
      return;
    }
    iVar2 = FUN_0054c150();
    break;
  case 1:
    iVar2 = FUN_00595540();
    if (iVar2 == 0) {
      return;
    }
    iVar2 = FUN_0054c150();
    break;
  case 2:
  case 3:
    goto switchD_007164d3_caseD_2;
  default:
    iVar2 = FUN_00598470();
  }
  if (iVar2 != 0) {
switchD_007164d3_caseD_2:
    FUN_005ed1c0(4);
  }
  return;
}

