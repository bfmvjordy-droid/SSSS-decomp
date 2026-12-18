// rea decompile_all
// name: FUN_008be2e0
// address: 0x8be2e0
// body: available
// range: 0x8be2e0-0x8be4de inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008be2e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_20 [8];
  int local_18;
  code *local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = *(undefined4 *)(param_2 + 0x1c);
  local_8 = 2;
  iVar2 = FUN_00893520(local_c,0x2c,&local_8);
  if ((local_8 != 0) || (local_8 = FUN_00893220(param_2,*(undefined4 *)(param_2 + 4)), local_8 != 0)
     ) goto LAB_008be4c9;
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 0x1d0);
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_1 + 0x1d4);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_1 + 0x1d8);
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_1 + 0x1d8);
  *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(param_1 + 0x1d0);
  iVar1 = *(int *)(param_1 + 0x1e8);
  if ((iVar1 != 0) &&
     ((*(undefined4 **)(iVar1 + 0x18) != (undefined4 *)0x0 &&
      (local_8 = (*(code *)**(undefined4 **)(iVar1 + 0x18))
                           (local_20,*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20)
                            ,*(undefined4 *)(param_2 + 0x24)), local_8 == 0)))) {
    local_14 = FUN_008be040;
    local_18 = iVar2;
    local_10 = param_1 + 0x84;
    local_8 = (**(code **)(*(int *)(iVar1 + 0x18) + 8))(local_20);
    (**(code **)(*(int *)(iVar1 + 0x18) + 4))(local_20);
  }
  if (local_8 == 2) {
    if (((6 < *(uint *)(param_2 + 4)) && (*(byte *)(*(int *)(param_2 + 0x20) + 1) < 4)) &&
       (CONCAT31(CONCAT21(*(undefined2 *)(*(int *)(param_2 + 0x20) + 4),
                          *(undefined1 *)(*(int *)(param_2 + 0x20) + 3)),
                 *(undefined1 *)(*(int *)(param_2 + 0x20) + 2)) == *(int *)(param_2 + 4))) {
      local_8 = FUN_008be0f0(iVar2);
      goto LAB_008be431;
    }
  }
  else {
LAB_008be431:
    if (local_8 == 0) {
      *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(iVar2 + 0x10);
      *(int *)(param_1 + 0x34) = (int)*(short *)(iVar2 + 6);
      *(int *)(param_1 + 0x38) = (int)*(short *)(iVar2 + 10);
      *(int *)(param_1 + 0x3c) = *(int *)(iVar2 + 0xc) + 0xffff >> 0x10;
      *(int *)(param_1 + 0x40) = *(int *)(iVar2 + 0x10) + 0xffff >> 0x10;
      *(short *)(param_1 + 0x46) = (short)((uint)(*(int *)(iVar2 + 0x14) + 0x8000) >> 0x10);
      *(short *)(param_1 + 0x48) = (short)((uint)(*(int *)(iVar2 + 0x18) + 0x8000) >> 0x10);
      if (*(int *)(iVar2 + 0x28) != 0) {
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x40;
        *(int *)(param_1 + 0x1ec) = iVar2;
        iVar2 = 0;
      }
    }
  }
  FUN_008932e0(param_2);
LAB_008be4c9:
  if (iVar2 != 0) {
    FUN_008be010();
  }
  return local_8;
}

