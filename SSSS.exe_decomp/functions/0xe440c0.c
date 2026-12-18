// rea decompile_all
// name: FUN_00e440c0
// address: 0xe440c0
// body: available
// range: 0xe440c0-0xe4439c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e440c0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  undefined4 uVar4;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [8];
  int iStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  piVar3 = (int *)(**(code **)(*(int *)*param_2 + 8))();
  piStack_54 = (int *)(**(code **)(*piVar3 + 4))();
  iStack_28 = in_ECX[0x13];
  iStack_24 = in_ECX[0x15];
  uStack_18 = 0x80000000;
  uStack_c = 0x80000000;
  uStack_20 = 0;
  uStack_1c = 0;
  iStack_14 = 0;
  iStack_10 = 0;
  FUN_009afb80(&piStack_58,&PTR_vftable_01b0551c,&uStack_20,0x20,0x10);
  puStack_40 = &uStack_38;
  uStack_38 = 0;
  uStack_34 = 0;
  iStack_3c = CONCAT22(iStack_3c._2_2_,0x101);
  iStack_30 = 0;
  uStack_2c = 0;
  if ((int *)*param_2 == (int *)0x0) {
    piVar3 = &iStack_30;
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)*param_2 + 4))(auStack_50);
  }
  iStack_48 = *piVar3;
  iStack_44 = piVar3[1];
  FUN_00e43e00(&piStack_58,&puStack_40,&iStack_48);
  iVar1 = in_ECX[1];
  do {
    if (iVar1 == 0) {
      *param_1 = uStack_38;
      param_1[1] = uStack_34;
LAB_00e442e7:
      FUN_00e43a30();
      return param_1;
    }
    iVar1 = in_ECX[1];
    puStack_40 = *(undefined4 **)(*in_ECX + -8 + iVar1 * 8);
    iStack_3c = *(int *)(*in_ECX + -4 + iVar1 * 8);
    if (puStack_40 == (undefined4 *)0x0) {
      in_ECX[1] = iVar1 + -1;
      in_ECX[0xe] = in_ECX[0xe] + -1;
    }
    else {
      if (in_ECX[0xe] == (in_ECX[0xf] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,in_ECX + 0xd,8);
      }
      piVar3 = (int *)(in_ECX[0xd] + in_ECX[0xe] * 8);
      if (piVar3 != (int *)0x0) {
        *piVar3 = (int)puStack_40;
        piVar3[1] = iStack_3c;
      }
      in_ECX[0xe] = in_ECX[0xe] + 1;
      iVar1 = *in_ECX;
      iVar2 = in_ECX[1];
      *(undefined4 *)(iVar1 + -8 + iVar2 * 8) = 0;
      *(undefined4 *)(iVar1 + -4 + iVar2 * 8) = 0;
      (**(code **)(*piStack_54 + 0x2c))(&piStack_58,&puStack_40);
      FUN_00e5fc30(&iStack_30,&piStack_58,&uStack_20);
      if (iStack_30 == 0) {
        FUN_00e43340();
        in_ECX[1] = 0;
        FUN_00e422c0();
        *param_1 = 0;
        param_1[1] = 0;
        if (piStack_58 != (int *)0x0) {
          *(short *)(piStack_58 + 1) = (short)piStack_58[1] + -1;
          piVar3 = piStack_58 + 2;
          *piVar3 = *piVar3 + -1;
          if (*piVar3 == 0) {
            (**(code **)*piStack_58)(1);
            FUN_00e43a30();
            return param_1;
          }
        }
        goto LAB_00e442e7;
      }
      uVar4 = 0xffffffff;
      if (*(int *)(iStack_14 + -8 + iStack_10 * 8) == iStack_30) {
        uVar4 = *(undefined4 *)(iStack_14 + -4 + iStack_10 * 8);
      }
      FUN_00e43000(&puStack_40,&iStack_30,uVar4);
      FUN_00e61660(auStack_50,iStack_30,&piStack_58,&uStack_20);
      piVar3 = (int *)FUN_00e43f80(&iStack_48,&uStack_20);
      if (*piVar3 != 0) {
        FUN_00e43340();
        in_ECX[1] = 0;
        FUN_00e422c0();
        *param_1 = 0;
        param_1[1] = 0;
        if (piStack_58 != (int *)0x0) {
          *(short *)(piStack_58 + 1) = (short)piStack_58[1] + -1;
          piVar3 = piStack_58 + 2;
          *piVar3 = *piVar3 + -1;
          if (*piVar3 == 0) {
            (**(code **)*piStack_58)(1);
            FUN_00e43a30();
            return param_1;
          }
        }
        goto LAB_00e442e7;
      }
      iStack_10 = 0;
      uStack_1c = 0;
      if (in_ECX[0x16] != 0) {
        (**(code **)(*piStack_58 + 0x70))();
      }
      if (piStack_58 != (int *)0x0) {
        *(short *)(piStack_58 + 1) = (short)piStack_58[1] + -1;
        piVar3 = piStack_58 + 2;
        *piVar3 = *piVar3 + -1;
        if (*piVar3 == 0) {
          (**(code **)*piStack_58)(1);
        }
      }
    }
    iVar1 = in_ECX[1];
  } while( true );
}

