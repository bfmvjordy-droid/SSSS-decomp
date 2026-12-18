// rea decompile_all
// name: FUN_00893980
// address: 0x893980
// body: available
// range: 0x893980-0x893c78 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00893980(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  
  iVar4 = param_1;
  if (((param_1 == 0) || (*(int *)(param_1 + 0x58) == 0)) ||
     (iVar1 = *(int *)(param_1 + 0x54), iVar1 == 0)) {
    return 0x23;
  }
  FUN_00892460();
  piVar2 = *(int **)((*(undefined4 **)(param_1 + 0x60))[1] + 0xa8);
  if ((param_3 & 0x400) != 0) {
    param_3 = param_3 | 0x801;
  }
  if ((param_3 & 1) != 0) {
    param_3 = param_3 & 0xfffffffb | 10;
  }
  if ((((piVar2 != (int *)0x0) && ((param_3 & 2) == 0)) &&
      (((param_3 & 0x8000) == 0 &&
       ((uVar7 = *(uint *)**(undefined4 **)(param_1 + 0x60), (uVar7 & 0x100) != 0 &&
        ((uVar7 & 0x200) == 0)))))) && ((*(uint *)(param_1 + 8) & 0x2000) == 0)) {
    iVar5 = *(int *)(param_1 + 0x80);
    if ((((*(int *)(iVar5 + 0xc) == 0) && (*(int *)(iVar5 + 4) != 0)) ||
        ((*(int *)(iVar5 + 4) == 0 && (*(int *)(iVar5 + 0xc) != 0)))) &&
       (((((param_3 & 0x20) != 0 || ((uVar7 & 0x400) == 0)) || ((param_3 & 0xf0000) == 0x10000)) ||
        (*(char *)(iVar5 + 0x38) != '\0')))) {
      if ((((*(uint *)(param_1 + 8) & 2) == 0) || ((param_3 & 8) != 0)) ||
         ((iVar5 = (**(code **)(*(int *)(*(int *)(param_1 + 0x60) + 0x14) + 0x50))
                             (iVar1,*(undefined4 *)(param_1 + 0x58),param_2,param_3 | 0x4000),
          iVar5 != 0 || (iVar5 = 0, *(int *)(iVar1 + 0x48) != 0x62697473)))) {
        iVar3 = *(int *)(param_1 + 0x80);
        uVar6 = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        iVar5 = (**(code **)(*(int *)(*piVar2 + 0x14) + 0xc))
                          (piVar2,iVar1,*(undefined4 *)(param_1 + 0x58),param_2,param_3);
        *(undefined4 *)(iVar3 + 0x1c) = uVar6;
      }
      goto LAB_00893b45;
    }
  }
  iVar5 = (**(code **)(*(int *)(*(int *)(param_1 + 0x60) + 0x14) + 0x50))
                    (iVar1,*(undefined4 *)(param_1 + 0x58),param_2,param_3);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = 0;
  if (*(int *)(iVar1 + 0x48) == 0x6f75746c) {
    iVar5 = FUN_00890e50(iVar1 + 0x6c);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = 0;
    if ((param_3 & 2) == 0) {
      FUN_0088f8a0((byte)param_3 & 0x10);
    }
  }
LAB_00893b45:
  param_1 = iVar5;
  if ((param_3 & 0x10) == 0) {
    *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(iVar1 + 0x44) = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(iVar1 + 0x34);
  }
  if (((param_3 & 0x2000) == 0) && ((*(byte *)(iVar4 + 8) & 1) != 0)) {
    iVar5 = *(int *)(iVar4 + 0x58);
    uVar6 = FUN_0088efc0(*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar5 + 0x10),0x40);
    *(undefined4 *)(iVar1 + 0x38) = uVar6;
    uVar6 = FUN_0088efc0(*(undefined4 *)(iVar1 + 0x3c),*(undefined4 *)(iVar5 + 0x14),0x40);
    *(undefined4 *)(iVar1 + 0x3c) = uVar6;
  }
  if (((param_3 & 0x800) == 0) && (iVar4 = *(int *)(iVar4 + 0x80), *(int *)(iVar4 + 0x1c) != 0)) {
    iVar5 = FUN_00890710();
    if (iVar5 == 0) {
      if (*(int *)(iVar1 + 0x48) == 0x6f75746c) {
        if (iVar4 + 4 != 0) {
          FUN_00891120(iVar1 + 0x6c,iVar4 + 4);
        }
        if ((undefined4 *)(iVar4 + 0x14) != (undefined4 *)0x0) {
          FUN_00890fe0(iVar1 + 0x6c,*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18));
        }
      }
    }
    else {
      param_1 = (**(code **)(*(int *)(iVar5 + 0x14) + 0x2c))(iVar5,iVar1,iVar4 + 4,iVar4 + 0x14);
    }
    FUN_008910c0(iVar1 + 0x40,iVar4 + 4);
  }
  if ((((param_1 == 0) && (*(int *)(iVar1 + 0x48) != 0x62697473)) &&
      (*(int *)(iVar1 + 0x48) != 0x636f6d70)) && ((param_3 & 4) != 0)) {
    uVar7 = (int)param_3 >> 0x10 & 0xf;
    if ((uVar7 == 0) && ((param_3 & 0x1000) != 0)) {
      uVar7 = 2;
    }
    param_1 = FUN_00892cd0(iVar1,uVar7);
  }
  return param_1;
}

