// rea decompile_all
// name: FUN_005e9d80
// address: 0x5e9d80
// body: available
// range: 0x5e9d80-0x5e9f0c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e9d80(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  *(undefined1 *)(in_ECX + 0x1c0) = 1;
  switch(*(undefined4 *)(in_ECX + 0x18c)) {
  case 1:
    iVar4 = 0;
    break;
  case 2:
    iVar4 = 1;
    break;
  case 3:
    iVar4 = 2;
    break;
  case 4:
    iVar4 = 3;
    break;
  case 5:
    iVar4 = 4;
    break;
  case 6:
    iVar4 = 5;
    break;
  case 7:
    iVar4 = 6;
    break;
  default:
    iVar4 = -1;
  }
  iVar3 = 0;
  uVar5 = 0;
  FUN_00506da0(0);
  iVar1 = FUN_00506c10(uVar5);
  if (iVar1 == 0) {
switchD_005e9de8_default:
    if (iVar4 == -1) {
      return;
    }
  }
  else {
    switch(iVar4) {
    case 0:
      iVar3 = FUN_0053dd20(iVar1,0);
      break;
    case 1:
      iVar3 = FUN_0053dd20(iVar1,1);
      break;
    case 2:
      iVar3 = FUN_0053dd20(iVar1,2);
      break;
    case 3:
      iVar3 = FUN_0053dd20(iVar1,3);
      break;
    case 4:
      iVar3 = FUN_0053dd20(iVar1,4);
      break;
    case 5:
      iVar3 = FUN_0053dd20(iVar1,5);
      break;
    case 6:
      iVar3 = FUN_0053dd20(iVar1,6);
      break;
    default:
      goto switchD_005e9de8_default;
    }
  }
  FUN_005e9bf0(2,2);
  if (iVar3 != 0) {
    FUN_0056fe20(*(undefined2 *)(iVar3 + 0x1c));
  }
  FUN_005e9c20(0,0xffffffff);
  FUN_00722050();
  uVar2 = FUN_00721f10();
  iVar4 = *(int *)(&DAT_01ae99a8 + (uVar2 % 3 + *(int *)(in_ECX + 0x18c) * 3) * 4);
  FUN_007e1f90();
  uVar5 = FUN_007e3510(7,iVar4,0,0,0,0,0);
  *(undefined4 *)(in_ECX + 0x1c4) = uVar5;
  iVar1 = FUN_00546e30();
  if (iVar1 != 0) {
    FUN_00770820(iVar4 + -5000,2,0,0,0);
  }
  return;
}

