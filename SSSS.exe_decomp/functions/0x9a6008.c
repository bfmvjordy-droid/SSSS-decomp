// rea decompile_all
// name: FUN_009a6008
// address: 0x9a6008
// body: available
// range: 0x9a6008-0x9a60e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 FUN_009a6008(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  
  iVar3 = 1;
  if (*(int *)(param_1 + 0x90) != 1) {
    return 2;
  }
  iVar1 = FUN_0091f2b1(param_1 + 0xa4,1);
  if (iVar1 == 1) {
    return 0;
  }
  FUN_009aa130(*(undefined4 *)(param_1 + 0x88));
  uVar2 = FUN_009a9d58(*(undefined4 *)(param_1 + 0x88));
  switch(uVar2) {
  case 0:
    iVar3 = 0;
    break;
  case 1:
  case 3:
  case 4:
  case 5:
    uVar4 = 0;
    goto LAB_009a60ac;
  case 2:
    iVar1 = FUN_009a9d63(*(undefined4 *)(param_1 + 0x88));
    uVar4 = iVar1 == 1;
    goto LAB_009a60ac;
  case 6:
    iVar3 = 2;
    break;
  default:
    FUN_0091ebbb(0,"E2008090317:Invalid writer status.");
  case 7:
    iVar3 = 3;
  }
  uVar4 = 2;
  uVar2 = FUN_009a9d86(*(undefined4 *)(param_1 + 0x88));
  *(undefined4 *)(param_1 + 0xc0) = uVar2;
LAB_009a60ac:
  *(int *)(param_1 + 0x90) = iVar3;
  FUN_0091f2b1(param_1 + 0xa4,0);
  if ((iVar3 != 1) && (*(code **)(param_1 + 0xb4) != (code *)0x0)) {
    (**(code **)(param_1 + 0xb4))(*(undefined4 *)(param_1 + 0xb8),param_1);
  }
  return uVar4;
}

