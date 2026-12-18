// rea decompile_all
// name: FUN_00ad50d0
// address: 0xad50d0
// body: available
// range: 0xad50d0-0xad51ce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00ad50d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_10 [4];
  int local_c;
  int local_8;
  int local_4;
  
  iVar4 = 0;
  iVar1 = param_6;
  if (param_6 == 0) {
    iVar1 = FUN_00ad3530();
  }
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  piVar2 = (int *)FUN_00ad1420(&param_6,param_5,iVar1,&local_c);
  if (*piVar2 == 0) {
    iVar1 = 0;
    do {
      if (local_8 <= iVar4) break;
      iVar1 = *(int *)(local_c + iVar4 * 4);
      piVar2 = (int *)(local_c + iVar4 * 4);
      if (*(int *)(iVar1 + 0xc) == 0) {
        uVar3 = thunk_FUN_00ad1bf0(*(undefined4 *)(iVar1 + 4));
        piVar2 = (int *)FUN_00ad4500(auStack_10,param_2,param_3,*(undefined4 *)(*piVar2 + 8),uVar3);
      }
      else {
        piVar2 = (int *)(**(code **)(iVar1 + 0xc))(&param_6,param_2,param_3);
      }
      iVar1 = *piVar2;
      iVar4 = iVar4 + 1;
    } while (iVar1 == 0);
    *param_1 = iVar1;
  }
  else {
    uVar3 = FUN_00ad3530();
    FUN_009ce570(param_5,uVar3);
    *param_1 = 1;
  }
  local_8 = 0;
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_c,local_4 * 4);
  }
  return param_1;
}

