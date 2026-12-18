// rea decompile_all
// name: FUN_0076bf50
// address: 0x76bf50
// body: available
// range: 0x76bf50-0x76c0e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0076bf50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_14 [2];
  undefined4 local_c;
  int local_8;
  
  FUN_00745290();
  FUN_006a9bf0();
  FUN_00732930();
  local_14[0] = *(undefined4 *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x58) < 0) {
    return;
  }
  if (0xb < *(int *)(param_1 + 0x58)) {
    return;
  }
  local_8 = FUN_00744a10();
  if (local_8 == -1) {
    return;
  }
  iVar1 = FUN_007444f0(local_8);
  local_c = FUN_00768f90();
  FUN_00768960(iVar1,param_1,6);
  uVar2 = FUN_00742ca0();
  *(undefined4 *)(iVar1 + 0x108) = uVar2;
  *(undefined4 *)(iVar1 + 0x18e) = 0xf0000;
  *(short *)(iVar1 + 0x18a) = *(short *)(param_1 + 0x58) + 0x1194;
  *(undefined4 *)(iVar1 + 0x80) = *(undefined4 *)(in_ECX + 4 + *(int *)(param_1 + 0x58) * 4);
  *(undefined4 *)(iVar1 + 0x84) = *(undefined4 *)(in_ECX + 0x34 + *(int *)(param_1 + 0x58) * 4);
  *(undefined4 *)(iVar1 + 0x88) = 0xbe4ccccd;
  switch(*(undefined4 *)(param_1 + 0x68)) {
  case 0x18:
    *(undefined4 *)(iVar1 + 0x80) = 0xbf400000;
    *(undefined4 *)(iVar1 + 0x84) = 0x3f933333;
    uVar2 = 0xc0000000;
    break;
  case 0x19:
    *(undefined4 *)(iVar1 + 0x80) = 0xbf666666;
    *(undefined4 *)(iVar1 + 0x84) = 0x3fb33333;
    uVar2 = 0xc0400000;
    break;
  case 0x1a:
    *(undefined4 *)(iVar1 + 0x80) = 0xbf99999a;
    *(undefined4 *)(iVar1 + 0x84) = 0x3ff33333;
    uVar2 = 0xc0a00000;
    break;
  case 0x1b:
    *(undefined4 *)(iVar1 + 0x80) = 0xbff33333;
    *(undefined4 *)(iVar1 + 0x84) = 0x404ccccd;
    uVar2 = 0xc1200000;
    break;
  default:
    goto switchD_0076c01f_default;
  }
  *(undefined4 *)(iVar1 + 0x88) = uVar2;
switchD_0076c01f_default:
  *(undefined2 *)(iVar1 + 0x182) = 3;
  uVar2 = FUN_00742cb0(3);
  *(undefined4 *)(iVar1 + 0x104) = uVar2;
  FUN_0076b000(local_8,local_14,0,iVar1);
  return;
}

