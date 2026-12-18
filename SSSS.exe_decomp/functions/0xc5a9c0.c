// rea decompile_all
// name: FUN_00c5a9c0
// address: 0xc5a9c0
// body: available
// range: 0xc5a9c0-0xc5ab19 inclusive
// range: 0xc5ab20-0xc5aeb8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00c5a9c0(void)

{
  uint uVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int in_ECX;
  int *piVar8;
  int unaff_EBX;
  int unaff_EBP;
  int iVar9;
  int unaff_retaddr;
  undefined4 uStack_48;
  int *piStack_44;
  int *local_40;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  uint auStack_10 [4];
  
  pvVar2 = TlsGetValue(DAT_022a13a8);
  iVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x44);
  if (iVar3 == 0) {
    uStack_48 = (int *)0x0;
  }
  else {
    uStack_48 = (int *)FUN_00c5a870();
  }
  FUN_009bd0c0(in_ECX + 0x38);
  uStack_48[0xf] = *(int *)(in_ECX + 0x3c);
  *(undefined1 *)(uStack_48 + 0x10) = *(undefined1 *)(in_ECX + 0x40);
  iVar3 = *(int *)(in_ECX + 0xc);
  if ((int)(uStack_48[4] & 0x3fffffffU) < iVar3) {
    iVar9 = (uStack_48[4] & 0x3fffffffU) * 2;
    if (iVar9 <= iVar3) {
      iVar9 = iVar3;
    }
    FUN_009afb80(&uStack_38,&PTR_vftable_01b05524,uStack_48 + 2,iVar9,4);
  }
  uStack_48[3] = iVar3;
  iVar3 = *(int *)(in_ECX + 0x30);
  if ((int)(uStack_48[0xd] & 0x3fffffffU) < iVar3) {
    iVar9 = (uStack_48[0xd] & 0x3fffffffU) * 2;
    if (iVar9 <= iVar3) {
      iVar9 = iVar3;
    }
    FUN_009afb80(&uStack_38,&PTR_vftable_01b05524,uStack_48 + 0xb,iVar9,4);
  }
  uStack_48[0xc] = iVar3;
  iVar3 = *(int *)(in_ECX + 0x18);
  if ((int)(uStack_48[7] & 0x3fffffffU) < iVar3) {
    iVar9 = (uStack_48[7] & 0x3fffffffU) * 2;
    if (iVar9 <= iVar3) {
      iVar9 = iVar3;
    }
    FUN_009afb80(&uStack_38,&PTR_vftable_01b05524,uStack_48 + 5,iVar9,4);
  }
  uStack_48[6] = iVar3;
  iVar3 = *(int *)(in_ECX + 0x24);
  if ((int)(uStack_48[10] & 0x3fffffffU) < iVar3) {
    iVar9 = (uStack_48[10] & 0x3fffffffU) * 2;
    if (iVar9 <= iVar3) {
      iVar9 = iVar3;
    }
    FUN_009afb80(&uStack_38,&PTR_vftable_01b05524,uStack_48 + 8,iVar9,4);
  }
  uStack_48[9] = iVar3;
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      iVar5 = uStack_48[2];
      iVar9 = iVar3 * 4;
      uVar4 = (**(code **)(**(int **)(iVar9 + *(int *)(in_ECX + 8)) + 0x20))();
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar5 + iVar9) = uVar4;
    } while (iVar3 < *(int *)(in_ECX + 0xc));
  }
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    do {
      iVar5 = uStack_48[0xb];
      iVar9 = iVar3 * 4;
      uVar4 = (**(code **)(**(int **)(iVar9 + *(int *)(in_ECX + 0x2c)) + 0x34))();
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar5 + iVar9) = uVar4;
    } while (iVar3 < *(int *)(in_ECX + 0x30));
  }
  local_40 = (int *)0x0;
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      iVar9 = (int)local_40 * 4;
      iVar3 = *(int *)(iVar9 + piStack_44[5]);
      iVar5 = 0;
      if (0 < piStack_44[3]) {
        piVar8 = (int *)piStack_44[2];
        do {
          if (*piVar8 == *(int *)(iVar3 + 0x14)) goto LAB_00c5ab83;
          iVar5 = iVar5 + 1;
          piVar8 = piVar8 + 1;
        } while (iVar5 < piStack_44[3]);
      }
      iVar5 = -1;
LAB_00c5ab83:
      uVar4 = *(undefined4 *)(uStack_48[2] + iVar5 * 4);
      pcVar6 = (char *)FUN_00c6e4e0((int)auStack_10 + -0x39);
      if (*pcVar6 == '\0') {
        iVar5 = 0;
        if (0 < piStack_44[3]) {
          piVar8 = (int *)piStack_44[2];
          do {
            if (*piVar8 == *(int *)(iVar3 + 0x18)) goto LAB_00c5abc4;
            iVar5 = iVar5 + 1;
            piVar8 = piVar8 + 1;
          } while (iVar5 < piStack_44[3]);
        }
        iVar5 = -1;
LAB_00c5abc4:
        uVar7 = *(undefined4 *)(uStack_48[2] + iVar5 * 4);
      }
      else {
        uVar7 = 0;
      }
      if (((unaff_retaddr == 0) || (unaff_retaddr == 1)) || (unaff_retaddr == 2)) {
        iVar3 = uStack_48[5];
        uVar4 = FUN_00c6e9b0(uVar4,uVar7,unaff_retaddr);
        *(undefined4 *)(iVar3 + iVar9) = uVar4;
      }
      local_40 = (int *)((int)local_40 + 1);
    } while ((int)local_40 < piStack_44[6]);
  }
  iVar3 = 0;
  if (0 < piStack_44[9]) {
    do {
      local_40 = *(int **)(piStack_44[8] + iVar3 * 4);
      if (local_40 == (int *)0x0) {
        *(undefined4 *)(uStack_48[8] + iVar3 * 4) = 0;
      }
      else {
        auStack_10[0] = 0;
        auStack_10[1] = 0;
        auStack_10[2] = 0x80000000;
        (**(code **)(*local_40 + 0x14))(auStack_10);
        uVar1 = auStack_10[0];
        uStack_2c = 0;
        uStack_28 = 0;
        iStack_24 = -0x80000000;
        if ((int)auStack_10[0] < 1) {
          local_40 = (int *)0x0;
        }
        else {
          FUN_009afb80(&local_40,&PTR_vftable_01b05524,&uStack_2c,
                       auStack_10[0] & ((int)auStack_10[0] < 0) - 1,4);
        }
        iVar9 = 0;
        uStack_28 = uVar1;
        if (0 < (int)uVar1) {
          do {
            iVar5 = 0;
            if (0 < uStack_48[3]) {
              piVar8 = (int *)uStack_48[2];
              do {
                if (*piVar8 == *(int *)(uStack_14 + iVar9 * 4)) goto LAB_00c5acd5;
                iVar5 = iVar5 + 1;
                piVar8 = piVar8 + 1;
              } while (iVar5 < uStack_48[3]);
            }
            iVar5 = -1;
LAB_00c5acd5:
            *(undefined4 *)(uStack_2c + iVar9 * 4) =
                 *(undefined4 *)(*(int *)(unaff_EBX + 8) + iVar5 * 4);
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)uVar1);
        }
        iVar9 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0x80000000;
        (**(code **)(*piStack_44 + 0x18))(&uStack_20);
        uVar1 = uStack_20;
        iStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0x80000000;
        if ((int)uStack_20 < 1) {
          local_40 = (int *)0x0;
        }
        else {
          FUN_009afb80(&local_40,&PTR_vftable_01b05524,&iStack_3c,
                       uStack_20 & ((int)uStack_20 < 0) - 1,4);
        }
        uStack_38 = uVar1;
        if (0 < (int)uVar1) {
          do {
            iVar5 = 0;
            if (0 < *(int *)(unaff_EBX + 0x30)) {
              piVar8 = *(int **)(unaff_EBX + 0x2c);
              do {
                if (*piVar8 == *(int *)(iStack_24 + iVar9 * 4)) goto LAB_00c5ad82;
                iVar5 = iVar5 + 1;
                piVar8 = piVar8 + 1;
              } while (iVar5 < *(int *)(unaff_EBX + 0x30));
            }
            iVar5 = -1;
LAB_00c5ad82:
            *(undefined4 *)(iStack_3c + iVar9 * 4) =
                 *(undefined4 *)(*(int *)(unaff_EBP + 0x2c) + iVar5 * 4);
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)uVar1);
        }
        iVar9 = *(int *)(unaff_EBP + 0x20);
        iVar5 = auStack_10[2] * 4;
        uVar4 = (**(code **)(*uStack_48 + 0x20))(&uStack_30,&iStack_3c);
        *(undefined4 *)(iVar9 + iVar5) = uVar4;
        uStack_30 = 0;
        if ((uStack_2c & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_34,uStack_2c * 4);
        }
        uStack_34 = 0;
        uStack_2c = 0x80000000;
        uStack_18 = 0;
        if ((uStack_14 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_1c,uStack_14 * 4);
        }
        uStack_1c = 0;
        uStack_14 = 0x80000000;
        iStack_24 = 0;
        if ((uStack_20 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_28,uStack_20 * 4);
        }
        uStack_28 = 0;
        uStack_20 = 0x80000000;
        auStack_10[1] = 0;
        if ((auStack_10[2] & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(auStack_10[0],auStack_10[2] * 4);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < piStack_44[9]);
  }
  return uStack_48;
}

