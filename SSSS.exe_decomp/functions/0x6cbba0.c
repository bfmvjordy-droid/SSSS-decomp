// rea decompile_all
// name: FUN_006cbba0
// address: 0x6cbba0
// body: available
// range: 0x6cbba0-0x6cbcac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006cbba0(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  
  switch(in_ECX[0xab]) {
  case 0:
    if (in_ECX[0xaf3] != 0) {
      cVar1 = (**(code **)(*in_ECX + 0xb0))();
      if (cVar1 != '\0') {
        return;
      }
      in_ECX[0xaf3] = 0;
    }
  default:
    iVar2 = FUN_00598470();
    break;
  case 1:
  case 3:
  case 6:
    goto switchD_006cbbaf_caseD_1;
  case 2:
    iVar2 = FUN_006cabc0();
    break;
  case 4:
    iVar2 = FUN_006be8f0();
    if (iVar2 == 0) {
      return;
    }
    if (in_ECX[0xaf3] != 0) {
      iVar2 = *in_ECX;
      uVar3 = extraout_ECX;
      FUN_0041c1e0(0xff000000);
      (**(code **)(iVar2 + 0xac))(0x41a00000,uVar3);
      FUN_005ed1c0(4);
      return;
    }
    goto switchD_006cbbaf_caseD_1;
  case 5:
    iVar2 = FUN_006ca2f0();
    if (iVar2 == 0) {
      return;
    }
    if (in_ECX[0xaf3] != 0) {
      iVar2 = *in_ECX;
      uVar3 = extraout_ECX_00;
      FUN_0041c1e0(0xff000000);
      (**(code **)(iVar2 + 0xac))(0x41a00000,uVar3);
      FUN_005ed1c0(4);
      return;
    }
    goto switchD_006cbbaf_caseD_1;
  case 7:
    iVar2 = FUN_006b7a10();
    break;
  case 8:
    iVar2 = FUN_006cabc0();
  }
  if (iVar2 != 0) {
switchD_006cbbaf_caseD_1:
    FUN_005ed1c0(4);
  }
  return;
}

