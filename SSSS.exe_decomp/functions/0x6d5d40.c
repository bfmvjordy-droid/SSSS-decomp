// rea decompile_all
// name: FUN_006d5d40
// address: 0x6d5d40
// body: available
// range: 0x6d5d40-0x6d5fb1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d5d40(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar3;
  
  cVar1 = FUN_005ef130();
  if (cVar1 == '\0') {
    switch(in_ECX[0x8b]) {
    case 0:
    case 1:
      iVar2 = FUN_0054c130();
      if (iVar2 == 0) {
        return;
      }
      FUN_00596d90(0x42c80000,0x42dc0000);
      (**(code **)(*(int *)in_ECX[0x7d] + 0x94))();
      FUN_005ed1c0(6);
      return;
    case 2:
      iVar2 = FUN_006cab60();
      if (iVar2 == 0) {
        return;
      }
      if (in_ECX[0x8c] != 0x20) {
        iVar2 = *in_ECX;
        uVar3 = extraout_ECX_00;
        FUN_0041c1e0(0xff000000);
        (**(code **)(iVar2 + 0xb4))(0x41a00000,uVar3);
        FUN_00552550();
      }
      FUN_00596d90(0x42c80000,0x42dc0000);
      FUN_005da230();
      FUN_005954b0();
      if (in_ECX[0x82] != 0) {
        FUN_005c2e80();
        FUN_005ed1c0(6);
        return;
      }
      break;
    case 3:
      FUN_005ed1c0(6);
      cVar1 = FUN_005ef130();
      uVar3 = extraout_ECX_01;
      if (cVar1 != '\0') {
        FUN_005473a0();
        uVar3 = extraout_ECX_02;
      }
      iVar2 = *in_ECX;
      FUN_0041c1e0(0xff000000);
      (**(code **)(iVar2 + 0xb4))(0x41a00000,uVar3);
      return;
    case 4:
      iVar2 = FUN_006d5310();
      if (iVar2 == 0) {
        iVar2 = *in_ECX;
        uVar3 = extraout_ECX_03;
        FUN_0041c1e0(0xff000000);
        (**(code **)(iVar2 + 0xb4))(0x41a00000,uVar3);
      }
      iVar2 = FUN_006d52e0();
      if (iVar2 != 0) {
        FUN_005c8740();
        FUN_005ed1c0(6);
        return;
      }
      if (in_ECX[0x8c] == 0x20) {
        FUN_005c8740();
        if (in_ECX[0xac] != 0) {
          FUN_005d3f40();
        }
        uVar3 = 0;
        FUN_005ee3d0(0);
        FUN_005ee150(uVar3);
        uVar3 = 0;
        FUN_00607c90(0);
        FUN_00547c90(uVar3);
        FUN_005ed1c0(6);
        return;
      }
      break;
    case 5:
      cVar1 = (**(code **)(*in_ECX + 0xb8))();
      if (cVar1 != '\0') {
        return;
      }
      FUN_005c3520();
    }
  }
  else {
    iVar2 = *in_ECX;
    uVar3 = extraout_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar2 + 0xb4))(0x41a00000,uVar3);
    if (in_ECX[0x80] != 0) {
      FUN_005c8960();
    }
    if (in_ECX[0x7f] != 0) {
      FUN_005473a0();
      FUN_005ed1c0(6);
      return;
    }
  }
  FUN_005ed1c0(6);
  return;
}

