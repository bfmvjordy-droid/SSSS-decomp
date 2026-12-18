// rea decompile_all
// name: FUN_006fb160
// address: 0x6fb160
// body: available
// range: 0x6fb160-0x6fb2a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6fb1dc to 0x65d0f0 FUN_0065d0f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006fb160(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)(in_ECX + 0x21c) != 0) {
    if (*(int *)(in_ECX + 0x21c) != 1) {
      return;
    }
    FUN_0065d5d0();
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = 1;
    uVar1 = FUN_0065d0b0(1,0,0);
    FUN_006fa330(0x3c,uVar1,uVar2,uVar3,uVar4);
    uVar1 = FUN_0065d0b0();
    switch(uVar1) {
    case 2:
      *(undefined4 *)(in_ECX + 0x22c) = 0x10;
      FUN_005ed1c0(5);
      return;
    case 3:
      FUN_0065d0f0();
      return;
    default:
      return;
    case 5:
      *(undefined4 *)(in_ECX + 0x22c) = 0x20;
      FUN_005ed1c0(5);
      return;
    case 6:
      *(undefined4 *)(in_ECX + 0x230) = 1;
      *(undefined4 *)(in_ECX + 0x234) = 1;
      FUN_005ed1c0(5);
      return;
    }
  }
  *(undefined4 *)(in_ECX + 0x2a0) = 0;
  switch(*(undefined4 *)(in_ECX + 0x8d60)) {
  case 0:
    uVar1 = 9;
    break;
  case 1:
    uVar1 = 10;
    break;
  case 2:
    uVar1 = 0xb;
    goto LAB_006fb258;
  case 3:
    uVar1 = 0xc;
LAB_006fb258:
    FUN_00607c90(uVar1);
    FUN_00601ab0(uVar1);
    *(undefined4 *)(in_ECX + 0x2d4) = 6;
  default:
    goto switchD_006fb231_default;
  }
  FUN_00607c90(uVar1);
  FUN_00601ab0(uVar1);
  *(undefined4 *)(in_ECX + 0x2d4) = 5;
switchD_006fb231_default:
  if (*(int *)(in_ECX + 0x2d4) == 5) {
    uVar1 = 7;
  }
  else {
    if (*(int *)(in_ECX + 0x2d4) != 6) goto LAB_006fb28d;
    uVar1 = 8;
  }
  FUN_00663260(uVar1);
  FUN_00661b00(uVar1);
LAB_006fb28d:
  FUN_0065d150(in_ECX + 0x8d58,0);
  *(int *)(in_ECX + 0x21c) = *(int *)(in_ECX + 0x21c) + 1;
  return;
}

