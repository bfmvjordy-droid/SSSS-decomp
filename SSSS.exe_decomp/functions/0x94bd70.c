// rea decompile_all
// name: FUN_0094bd70
// address: 0x94bd70
// body: available
// range: 0x94bd70-0x94bec8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0094bd70(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = FUN_00948df0(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0094a190(0,0xff03020c);
    return iVar1;
  }
  *(undefined4 *)(param_1 + 0x1690) = 0;
  (**(code **)(*param_2 + 0x18))(param_2,1,0x7fffffff,&local_14);
  (**(code **)(*param_2 + 0x1c))(param_2,1,&local_14);
  local_c = local_14;
  local_8 = local_10;
  iVar1 = FUN_0094a530();
  if (iVar1 == 2) {
    iVar1 = FUN_00958050(param_1);
    return iVar1;
  }
  local_8 = FUN_0094bc30(param_1,0xffffffff,param_2);
  while( true ) {
    if (local_8 != 0) {
      iVar1 = FUN_0094a190(param_1,local_8);
      return iVar1;
    }
    uVar2 = FUN_0094a4f0();
    if ((uVar2 == 0) || ((uVar2 & 3) != 0)) break;
    if ((char)uVar2 < '\0') {
      return -2;
    }
    switch(uVar2) {
    case 4:
      FUN_0094a800(param_2);
      break;
    case 8:
      FUN_0094a620(param_2);
      break;
    case 0x10:
      FUN_0094ba70();
      break;
    case 0x20:
      FUN_0094bcd0(param_1);
      break;
    case 0x40:
      FUN_0094b180(param_1,param_2);
    }
    local_8 = FUN_0094bc30(param_1,0xffffffff,param_2);
  }
  return local_8;
}

