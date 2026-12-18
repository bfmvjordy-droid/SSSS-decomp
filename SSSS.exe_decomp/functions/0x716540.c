// rea decompile_all
// name: FUN_00716540
// address: 0x716540
// body: available
// range: 0x716540-0x716780 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00716540(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  
  iVar3 = *in_ECX;
  FUN_0041c1e0(0xff000000);
  (**(code **)(iVar3 + 0xb4))(0x41a00000);
  uVar2 = FUN_00715d90();
  switch(uVar2) {
  case 0:
    if (in_ECX[0x74] == 0x10) {
      iVar3 = FUN_0054c130();
LAB_007165bc:
      if (iVar3 == 0) {
        return;
      }
    }
    break;
  case 1:
    if (in_ECX[0x74] == 0x10) {
      iVar3 = FUN_0054c130();
      goto LAB_007165bc;
    }
    break;
  case 2:
  case 3:
    break;
  default:
    if (in_ECX[0x74] == 0x10) {
      iVar3 = FUN_00598440();
      goto LAB_007165bc;
    }
  }
  uVar2 = FUN_00715d90();
  switch(uVar2) {
  case 0:
    (**(code **)(*(int *)in_ECX[0x6e] + 0x94))();
    if ((in_ECX[0x74] == 0x20) && (in_ECX[0x75] != 0)) {
      FUN_00596d90(0x42c80000,0x42dc0000);
    }
    FUN_005954b0();
    goto LAB_00716766;
  case 1:
    (**(code **)(*(int *)in_ECX[0x6f] + 0x94))();
    if ((in_ECX[0x74] == 0x10) && (in_ECX[0x75] != 0)) {
      FUN_00596d90(0x42c80000,0x42dc0000);
    }
    FUN_005954b0();
    if (in_ECX[0x70] != 0) {
      FUN_00569220();
    }
    if ((in_ECX[0x74] == 0x10) && (in_ECX[0x71] != 0)) {
      FUN_00552550();
      FUN_005ed1c0(6);
      return;
    }
    break;
  case 2:
    if (in_ECX[0x70] != 0) {
      FUN_00569220();
    }
    cVar1 = FUN_005ef130();
    if (cVar1 != '\0') {
      FUN_005473a0();
      FUN_005ed1c0(6);
      return;
    }
    break;
  case 3:
    if (in_ECX[0x70] != 0) {
      FUN_00569220();
    }
    cVar1 = FUN_005ef130();
    if (cVar1 != '\0') {
      FUN_005e73e0();
      FUN_005ed1c0(6);
      return;
    }
    break;
  default:
    FUN_00598390(0x42c60000,0x42e00000);
    if (in_ECX[0x75] != 0) {
      FUN_00596d90(0x42c80000,0x42dc0000);
    }
LAB_00716766:
    if (in_ECX[0x70] != 0) {
      FUN_00569220();
    }
  }
  FUN_005ed1c0(6);
  return;
}

