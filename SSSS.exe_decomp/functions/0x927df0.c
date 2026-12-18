// rea decompile_all
// name: FUN_00927df0
// address: 0x927df0
// body: available
// range: 0x927df0-0x927f79 inclusive
// range: 0x927f80-0x927fb2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00927df0(int param_1,undefined4 *param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_74 [64];
  undefined4 local_34;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = 0;
  if (param_2 == (undefined4 *)0x0) {
    param_2 = &local_34;
  }
  *param_2 = 0;
  iVar1 = in_EAX[0x11];
  local_24 = in_EAX[0x12];
  local_28 = in_EAX + 8;
  local_2c = in_EAX[0x14];
  local_14 = in_EAX[0x13] & 1;
  local_c = 0;
  local_10 = iVar1;
  if (0 < iVar1) {
    do {
      memset((void *)in_EAX[iVar2],0,0x200);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  local_1c = 0;
  if (0 < local_24) {
    local_20 = local_24 + -1;
    do {
      iVar2 = local_1c;
      if (local_14 != 0) {
        iVar2 = local_20;
      }
      puVar3 = (undefined4 *)(local_2c + iVar2 * 0x18);
      if ((*(int *)(local_2c + iVar2 * 0x18) != 0) && (puVar3[1] == 0)) {
        local_8 = 0;
        iVar2 = FUN_00924de0(*puVar3,&local_18);
        while ((iVar2 == 0 && (local_18 == 0))) {
          FUN_009269c0(*puVar3,&local_8);
          if (0 < local_8) goto LAB_00927edc;
          iVar2 = FUN_00924de0(*puVar3,&local_18);
        }
        if (0 < local_8) {
LAB_00927edc:
          iVar2 = FUN_00926090(*puVar3,local_74,0x10,&local_34,local_30);
          if (iVar2 == 0) {
            FUN_00927710();
            local_c = local_c + 1;
          }
        }
      }
      local_1c = local_1c + 1;
      local_20 = local_20 + -1;
    } while (local_1c < local_24);
    if (0 < local_c) {
      if (0 < local_10) {
        local_2c = (int)local_28 - (int)in_EAX;
        local_28 = (undefined4 *)local_10;
        puVar3 = in_EAX;
        do {
          FUN_00929230(*(undefined4 *)(local_2c + (int)puVar3),*puVar3,
                       *(undefined4 *)((param_1 - (int)in_EAX) + (int)puVar3));
          puVar3 = puVar3 + 1;
          local_28 = (undefined4 *)((int)local_28 + -1);
        } while (local_28 != (undefined4 *)0x0);
      }
      in_EAX[0x13] = in_EAX[0x13] + 1;
      *param_2 = 0x80;
      return 0;
    }
    iVar1 = local_10;
  }
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00929210(local_28[iVar2]);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  *param_2 = 0;
  return 0;
}

