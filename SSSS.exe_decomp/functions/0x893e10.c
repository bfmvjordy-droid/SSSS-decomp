// rea decompile_all
// name: FUN_00893e10
// address: 0x893e10
// body: available
// range: 0x893e10-0x893e87 inclusive
// range: 0x893e90-0x893f3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00893e10(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int local_10;
  int local_8;
  
  iVar1 = *(int *)(in_EAX + 0x14);
  uVar2 = *(undefined4 *)(in_EAX + 8);
  local_10 = 0;
  iVar3 = FUN_00893520(uVar2,*(undefined4 *)(iVar1 + 0x24),&local_8);
  if ((local_8 == 0) && (local_10 = FUN_00893520(uVar2,0x40,&local_8), local_8 == 0)) {
    *(int *)(iVar3 + 0x80) = local_10;
    *(int *)(iVar3 + 0x60) = in_EAX;
    *(undefined4 *)(iVar3 + 100) = uVar2;
    *(undefined4 *)(iVar3 + 0x68) = param_1;
    *(undefined4 *)(local_10 + 0x34) = 0;
    iVar4 = 0;
    if (0 < param_3) {
      do {
        if (*(int *)(*(int *)(iVar3 + 0x80) + 0x34) != 0) break;
        if (*(int *)(param_4 + iVar4 * 8) == 0x696e6372) {
          *(undefined4 *)(*(int *)(iVar3 + 0x80) + 0x34) = *(undefined4 *)(param_4 + 4 + iVar4 * 8);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_3);
    }
    if ((*(code **)(iVar1 + 0x30) == (code *)0x0) ||
       (local_8 = (**(code **)(iVar1 + 0x30))(param_1,iVar3,param_2,param_3,param_4), local_8 == 0))
    {
      iVar4 = FUN_0088f940(iVar3);
      if ((iVar4 == 0) || (iVar4 == 0x26)) {
        *param_5 = iVar3;
        return local_8;
      }
      local_8 = iVar4;
    }
  }
  FUN_00893cc0(uVar2);
  if (*(code **)(iVar1 + 0x34) != (code *)0x0) {
    (**(code **)(iVar1 + 0x34))(iVar3);
  }
  FUN_00891fe0(uVar2,local_10);
  FUN_00891fe0(uVar2,iVar3);
  *param_5 = 0;
  return local_8;
}

