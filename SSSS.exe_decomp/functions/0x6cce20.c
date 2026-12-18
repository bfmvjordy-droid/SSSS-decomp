// rea decompile_all
// name: FUN_006cce20
// address: 0x6cce20
// body: available
// range: 0x6cce20-0x6ccf65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006cce20(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 extraout_ECX;
  
  switch(in_ECX[0xaf4]) {
  case 0:
    if (in_ECX[0xaf3] != 0) {
      cVar1 = (**(code **)(*in_ECX + 0xb0))();
      if (cVar1 != '\0') {
        return;
      }
      in_ECX[0xaf3] = 0;
    }
    in_ECX[0xaf4] = in_ECX[0xaf4] + 1;
    return;
  case 1:
    iVar3 = FUN_006ca2e0();
    if (iVar3 != 0) {
      iVar2 = FUN_005e7350();
      iVar3 = *in_ECX;
      if (iVar2 == 0) {
        FUN_0041c1e0(0xff000000);
        (**(code **)(iVar3 + 0xb4))(0x41a00000);
        in_ECX[0xaf4] = in_ECX[0xaf4] + 1;
        in_ECX[0xaf3] = 1;
        return;
      }
      uVar4 = extraout_ECX;
      FUN_0041c1e0(0xffffffff);
      (**(code **)(iVar3 + 0xb4))(0x41a00000,uVar4);
      in_ECX[0xaf4] = in_ECX[0xaf4] + 1;
      return;
    }
    break;
  case 2:
    cVar1 = (**(code **)(*in_ECX + 0xb8))();
    if (cVar1 == '\0') {
      FUN_006ca310();
      in_ECX[0xaf4] = in_ECX[0xaf4] + 1;
      return;
    }
    break;
  case 3:
    iVar3 = FUN_005e7340();
    if (iVar3 != 0) {
      iVar3 = FUN_005e7350();
      if (iVar3 != 0) {
        uVar4 = FUN_005e7360();
        FUN_00607c90(uVar4);
        FUN_006caaf0(uVar4);
        in_ECX[0x89] = 0x10;
        FUN_005ed1c0(5);
        return;
      }
      in_ECX[0x89] = 0x20;
      FUN_005ed1c0(5);
    }
  }
  return;
}

