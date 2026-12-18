// rea decompile_all
// name: FUN_00438260
// address: 0x438260
// body: available
// range: 0x438260-0x43833e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00438260(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 local_8;
  
  iVar2 = 0;
  if (((param_1 != (int *)0x0) && (iVar6 = *param_1, iVar6 != 0)) &&
     (iVar2 = FUN_00438690(), iVar2 != 0)) {
    InterlockedIncrement((LONG *)(iVar6 + 4));
    uVar1 = *(uint *)(iVar2 + 8);
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        if (uVar3 < *(uint *)(iVar2 + 8)) {
          iVar6 = *(int *)(*(int *)(iVar2 + 0xc) + uVar3 * 4);
        }
        else {
          iVar6 = 0;
        }
        if (uVar3 < (uint)param_1[2]) {
          iVar5 = *(int *)(param_1[3] + uVar3 * 4);
        }
        else {
          iVar5 = 0;
        }
        if ((iVar6 != 0) && (iVar5 != 0)) {
          *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_00438560();
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    puVar4 = (undefined4 *)FUN_004a2290(0);
    *(undefined4 **)(iVar2 + 0x10) = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      local_8 = *puVar4;
      FUN_00438c70(iVar2,&local_8);
    }
    iVar6 = param_1[5];
    if (*(undefined4 **)(iVar2 + 0x14) != (undefined4 *)0x0) {
      if (*(int *)(iVar2 + 0x18) != 0) {
        (**(code **)**(undefined4 **)(iVar2 + 0x14))();
      }
      *(undefined4 *)(iVar2 + 0x14) = 0;
    }
    *(int *)(iVar2 + 0x14) = iVar6;
    *(undefined4 *)(iVar2 + 0x18) = 0;
  }
  return iVar2;
}

