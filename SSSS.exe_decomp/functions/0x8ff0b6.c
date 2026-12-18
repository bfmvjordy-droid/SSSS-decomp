// rea decompile_all
// name: FUN_008ff0b6
// address: 0x8ff0b6
// body: available
// range: 0x8ff0b6-0x8ff1d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008ff0b6(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iVar2 = param_1;
  iVar5 = 0;
  local_c = 0;
  local_8 = 0;
  iVar3 = FUN_009215f1(*(undefined4 *)(param_1 + 0x58),1);
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar2 + 0x15c);
    if (0 < iVar1) {
      param_1 = *(int *)(iVar3 + 0x14);
      if (iVar1 <= *(int *)(iVar3 + 0x14)) {
        param_1 = iVar1;
      }
      FUN_009217bb(iVar3,param_1);
      *(int *)(iVar2 + 0x15c) = *(int *)(iVar2 + 0x15c) - param_1;
      if (*(int *)(iVar3 + 0x14) == 0) {
        FUN_0092164a(*(undefined4 *)(iVar3 + 4),*(undefined1 *)(iVar3 + 8),iVar3);
        uVar4 = FUN_008ff0b6(iVar2);
        return uVar4;
      }
    }
    local_14 = *(undefined4 *)(iVar3 + 0x18);
    local_10 = *(int *)(iVar3 + 0x14);
    if ((local_10 < 0x400) && (iVar5 = FUN_009215f1(*(undefined4 *)(iVar2 + 0x58),1), iVar5 != 0)) {
      local_c = *(undefined4 *)(iVar5 + 0x18);
      local_8 = *(undefined4 *)(iVar5 + 0x14);
    }
    param_1 = 0;
    local_c = FUN_008febec(iVar2,local_14,local_10,local_c,local_8,&param_1,&local_14,iVar2 + 0x118)
    ;
    if (iVar5 != 0) {
      FUN_00921621(*(undefined4 *)(iVar2 + 0x58),iVar5);
    }
    FUN_00921621(*(undefined4 *)(iVar2 + 0x58),iVar3);
    if (local_c == 1) {
      *(int *)(iVar2 + 0x15c) = param_1;
    }
    else {
      if (-1 < local_c) {
        return local_14;
      }
      *(undefined4 *)(iVar2 + 0x164) = 0x4000a;
    }
  }
  return 0xffffffff;
}

