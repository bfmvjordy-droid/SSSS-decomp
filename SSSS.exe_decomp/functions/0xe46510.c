// rea decompile_all
// name: FUN_00e46510
// address: 0xe46510
// body: available
// range: 0xe46510-0xe467d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e46510(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  int *piStack_4;
  
  iVar1 = (**(code **)(*in_ECX + 0x28))(param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  piStack_4 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0x80000000;
  uStack_20 = (**(code **)(*piStack_4 + 8))();
  uStack_1c = (**(code **)(*piStack_4 + 0xc))();
  piVar2 = (int *)(**(code **)(*piStack_4 + 0x10))();
  if (piVar2 == (int *)0x0) {
    uStack_18 = 0;
  }
  else {
    uStack_18 = (**(code **)(*piVar2 + 8))();
    uVar4 = (**(code **)(*piVar2 + 8))();
    (**(code **)(*in_ECX + 0x60))(uVar4,param_1);
    iVar1 = (**(code **)(*in_ECX + 0x28))(iStack_28);
    if (iVar1 != 0) {
      FUN_00ad1000();
      return iVar1;
    }
  }
  iVar1 = (**(code **)(*in_ECX + 0x10))(&uStack_20);
  iStack_34 = iVar1;
  iVar3 = (**(code **)(*piStack_8 + 0x18))();
  iStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0x80000000;
  if (iVar3 == 0) {
    iStack_30 = 0;
  }
  else {
    iStack_30 = (**(code **)(PTR_vftable_01b0551c + 0xc))((int)register0x00000010 + -0x44);
    iStack_28 = (int)(iVar3 * 0x10 + (iVar3 * 0x10 >> 0x1f & 0xfU)) >> 4;
    if (iStack_28 != 0) goto LAB_00e465f4;
  }
  iStack_28 = -0x80000000;
LAB_00e465f4:
  if (0 < iVar3) {
    puVar6 = (undefined4 *)(iStack_30 + 8);
    iVar7 = iVar3;
    do {
      if (puVar6 != (undefined4 *)&DAT_00000008) {
        puVar6[-2] = 0;
        puVar6[-1] = 0;
        *puVar6 = 0;
        puVar6[1] = 0;
      }
      puVar6 = puVar6 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  iStack_2c = iVar3;
  FUN_00e3eb20(&iStack_30);
  if ((int)(uStack_10 & 0x3fffffff) < iStack_2c) {
    iVar3 = (uStack_10 & 0x3fffffff) * 2;
    iVar7 = iStack_2c;
    if (iStack_2c < iVar3) {
      iVar7 = iVar3;
    }
    FUN_009afb80((int)register0x00000010 + -0x3c,&PTR_vftable_01b05524,&uStack_18,iVar7,0xc);
  }
  iVar3 = 0;
  uStack_38 = iVar1;
  if (0 < iStack_2c) {
    iVar1 = 0;
    do {
      puVar6 = (undefined4 *)(iVar1 + iStack_30);
      uVar4 = FUN_00e3b580(puVar6[2]);
      piVar2 = (int *)FUN_00e3a2d0();
      if (*piVar2 == 6) {
        iVar7 = *piStack_4;
        uVar5 = FUN_00e3a210();
        iVar7 = (**(code **)(iVar7 + 0x28))(uVar5);
        if (iVar7 != 0) {
          iVar7 = *in_ECX;
          uVar5 = FUN_00e3a210(piStack_4);
          (**(code **)(iVar7 + 0x60))(uVar5);
        }
      }
      (**(code **)(*in_ECX + 0x44))(&uStack_38,*puVar6,uVar4,0);
      iVar1 = iVar1 + 0x10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_2c);
    iVar1 = iStack_34;
  }
  iStack_2c = 0;
  if (-1 < iStack_28) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_30,iStack_28 << 4);
  }
  iStack_30 = 0;
  iStack_28 = 0x80000000;
  uStack_14 = 0;
  if (-1 < (int)uStack_10) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_18,(uStack_10 & 0x3fffffff) * 0xc);
  }
  return iVar1;
}

