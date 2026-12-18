// rea decompile_all
// name: FUN_006fd200
// address: 0x6fd200
// body: available
// range: 0x6fd200-0x6fd395 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6fd2db to 0x569220 FUN_00569220 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6fd2e9 to 0x65cc20 FUN_0065cc20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006fd200(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(int *)(in_ECX + 0x21c) == 0) {
    FUN_00607c90();
    uVar1 = FUN_00601ad0();
    switch(uVar1) {
    case 9:
      uVar1 = 0;
      break;
    case 10:
      uVar1 = 1;
      break;
    case 0xb:
      uVar1 = 2;
      break;
    case 0xc:
      uVar1 = 3;
      break;
    default:
      goto switchD_006fd349_default;
    }
    FUN_0065cc80(0,uVar1,in_ECX + 0x3458);
switchD_006fd349_default:
    FUN_006fa430();
    *(int *)(in_ECX + 0x21c) = *(int *)(in_ECX + 0x21c) + 1;
    return;
  }
  if (*(int *)(in_ECX + 0x21c) != 1) {
    return;
  }
  FUN_0065d070();
  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 1;
  uVar1 = FUN_006a9c60(1,0,0);
  FUN_006fa330(0x2b,uVar1,uVar4,uVar5,uVar6);
  uVar1 = FUN_006a9c60();
  switch(uVar1) {
  case 1:
    iVar2 = FUN_006a9c60();
    if (iVar2 == 1) {
      if (*(int *)(in_ECX + 0x2ac) == 0) {
        iVar2 = FUN_006f9d60();
        if (iVar2 != 0) {
          *(undefined4 *)(in_ECX + 0x2ac) = 1;
          *(undefined4 *)(in_ECX + 0x2b0) = 1;
        }
        goto LAB_006fd295;
      }
    }
    else {
LAB_006fd295:
      if (*(int *)(in_ECX + 0x2ac) == 0) {
        return;
      }
    }
    iVar2 = FUN_006a9c60();
    iVar3 = FUN_006f9d60();
    if ((iVar3 == 0) || (iVar2 != 1)) {
      *(undefined4 *)(in_ECX + 0x2ac) = 0;
      FUN_00569220();
      return;
    }
    break;
  case 2:
    *(undefined4 *)(in_ECX + 0x22c) = 0x10;
    FUN_005ed1c0(5);
    return;
  case 3:
    FUN_0065cc20();
    return;
  case 5:
    *(undefined4 *)(in_ECX + 0x22c) = 0x20;
    FUN_005ed1c0(5);
    break;
  case 6:
    *(undefined4 *)(in_ECX + 0x234) = 1;
    *(undefined4 *)(in_ECX + 0x230) = 1;
    FUN_005ed1c0(5);
    return;
  }
  return;
}

