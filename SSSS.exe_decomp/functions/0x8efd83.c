// rea decompile_all
// name: FUN_008efd83
// address: 0x8efd83
// body: available
// range: 0x8efd83-0x8efed5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_008efd83(int param_1,int param_2,int param_3,undefined4 param_4,undefined2 *param_5,int param_6,
            ushort *param_7)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  int local_8;
  
  local_8 = 0;
  uVar3 = *(ushort *)(*(int *)(param_1 + 0x40) + 100);
  *param_7 = uVar3;
  FUN_00904b10(*(int *)(param_1 + 0x38) + 0x3a4,*(undefined2 *)(param_2 + 0x30),param_3,
               *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x38));
  if (uVar3 == 0xffff) {
    uVar8 = 0;
    if (param_6 != 0) {
      uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x20) + 0x110);
      uVar5 = uVar4 + 1;
      if (uVar5 < *(ushort *)(param_3 + 0x24)) {
        puVar7 = *(undefined1 **)(param_3 + 4);
        if (uVar4 != 0xffffffff) {
          do {
            puVar7 = puVar7 + 2;
            uVar8 = uVar8 + 1;
          } while ((uVar8 & 0xffff) < uVar5);
        }
        uVar1 = *puVar7;
        uVar2 = puVar7[1];
        *param_5 = CONCAT11(uVar1,uVar2);
        FUN_00904f16(*(int *)(param_1 + 0x38) + 0x424,CONCAT11(uVar1,uVar2),param_4,
                     *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x38));
        *param_7 = *(short *)(*(int *)(param_1 + 0x20) + 0x110) + 1;
        goto LAB_008efe92;
      }
      goto LAB_008efe99;
    }
LAB_008efeca:
    uVar6 = 0;
  }
  else {
    if (uVar3 < *(ushort *)(param_3 + 0x24)) {
      puVar7 = *(undefined1 **)(param_3 + 4);
      if (uVar3 != 0) {
        puVar7 = puVar7 + (uint)uVar3 * 2;
      }
      uVar1 = *puVar7;
      uVar2 = puVar7[1];
      *param_5 = CONCAT11(uVar1,uVar2);
      FUN_00904f16(*(int *)(param_1 + 0x38) + 0x424,CONCAT11(uVar1,uVar2),param_4,
                   *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x38));
LAB_008efe92:
      local_8 = 1;
    }
    else {
      FUN_0091ebbb(1,"W2012021402:Can not find specified block.");
    }
LAB_008efe99:
    if (param_6 == 0) {
LAB_008efec5:
      if (local_8 == 0) goto LAB_008efeca;
    }
    else if (local_8 == 0) {
      local_8 = FUN_008dfd8a(*(undefined4 *)(param_1 + 0x38),param_3,
                             *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x3c),param_4,param_5,
                             param_7);
      goto LAB_008efec5;
    }
    uVar6 = 1;
  }
  return uVar6;
}

