// rea decompile_all
// name: FUN_009c3160
// address: 0x9c3160
// body: available
// range: 0x9c3160-0x9c3278 inclusive
// range: 0x9c3280-0x9c3550 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009c3160(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int local_10;
  int iStack_c;
  undefined4 uStack_4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x7c);
  local_10 = FUN_009dd960(uVar1,0);
  if (local_10 == 0) {
    pvVar2 = TlsGetValue(DAT_022a13a8);
    local_10 = (**(code **)(**(int **)((int)pvVar2 + 0x30) + 4))(0xa8);
    if (local_10 == 0) {
      local_10 = 0;
    }
    else {
      FUN_009bf8f0(0,0,0);
      *(undefined4 *)(local_10 + 0x90) = 0;
      *(undefined4 *)(local_10 + 0x94) = 0;
      *(undefined4 *)(local_10 + 0x98) = 0x80000000;
      *(undefined4 *)(local_10 + 0x9c) = 0;
      *(undefined4 *)(local_10 + 0xa0) = 0;
      *(undefined4 *)(local_10 + 0xa4) = 0x80000000;
    }
    *(undefined4 *)(local_10 + 0x7c) = uVar1;
    FUN_009dd210(uVar1,local_10);
  }
  iVar7 = 2;
  piVar9 = (int *)(local_10 + 0x30);
  piVar5 = (int *)(param_1 + 0x34);
  do {
    piVar9[-0xc] = (int)((float)piVar5[-0xd] + (float)piVar9[-0xc]);
    *piVar9 = *piVar9 + *(int *)((param_1 - local_10) + -0x18 + (int)(piVar9 + 6));
    piVar9[-0xb] = (int)((float)piVar5[-0xc] + (float)piVar9[-0xb]);
    piVar9[1] = piVar9[1] + *piVar5;
    piVar9[-10] = (int)((float)piVar5[-0xb] + (float)piVar9[-10]);
    piVar9[2] = piVar9[2] + piVar5[1];
    piVar9[-9] = (int)((float)piVar5[-10] + (float)piVar9[-9]);
    piVar9[3] = piVar9[3] + piVar5[2];
    piVar9[-8] = (int)((float)piVar5[-9] + (float)piVar9[-8]);
    piVar9[4] = piVar9[4] + piVar5[3];
    piVar9[-7] = (int)((float)piVar5[-8] + (float)piVar9[-7]);
    piVar9[5] = piVar9[5] + piVar5[4];
    iVar7 = iVar7 + -1;
    piVar9 = piVar9 + 6;
    piVar5 = piVar5 + 6;
  } while (iVar7 != 0);
  iStack_c = 0;
  if (0 < *(int *)(param_1 + 100)) {
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 0x60) + iStack_c * 4);
      FUN_009c3160(iVar7,param_2);
      uVar1 = *(undefined4 *)(iVar7 + 0x7c);
      iVar10 = *(int *)(local_10 + 0xa0) + -1;
      if (-1 < iVar10) {
        iVar6 = iVar10 * 0x90;
        do {
          iVar8 = *(int *)(local_10 + 0x9c) + iVar6;
          iVar3 = FUN_009ce570(uVar1,*(undefined4 *)(*(int *)(local_10 + 0x9c) + 0x7c + iVar6));
          if (iVar3 == 0) {
            if (-1 < iVar10) goto LAB_009c336f;
            break;
          }
          iVar6 = iVar6 + -0x90;
          iVar10 = iVar10 + -1;
        } while (-1 < iVar10);
      }
      iVar6 = *(int *)(local_10 + 0xa0);
      piVar9 = (int *)(local_10 + 0x9c);
      iVar10 = iVar6 + 1;
      uVar4 = *(uint *)(local_10 + 0xa4) & 0x3fffffff;
      if ((int)uVar4 < iVar10) {
        iVar3 = uVar4 * 2;
        if (iVar10 < iVar3) {
          iVar10 = iVar3;
        }
        FUN_009afb80(&uStack_4,&PTR_vftable_01b05520,piVar9,iVar10,0x90);
      }
      else {
        uStack_4 = 0;
      }
      iVar10 = *(int *)(local_10 + 0xa0) * 0x90 + *piVar9;
      if (iVar10 != 0) {
        *(undefined4 *)(iVar10 + 0x60) = 0;
        *(undefined4 *)(iVar10 + 100) = 0;
        *(undefined4 *)(iVar10 + 0x68) = 0x80000000;
      }
      *(int *)(local_10 + 0xa0) = *(int *)(local_10 + 0xa0) + 1;
      if (iVar6 * 0x90 + *piVar9 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = FUN_009bf8f0(0,uVar1,0);
      }
LAB_009c336f:
      iVar10 = 2;
      piVar9 = (int *)(iVar8 + 0x30);
      piVar5 = (int *)(iVar7 + 0x34);
      do {
        piVar9[-0xc] = (int)((float)piVar5[-0xd] + (float)piVar9[-0xc]);
        *piVar9 = *piVar9 + *(int *)((iVar7 - iVar8) + -0x18 + (int)(piVar9 + 6));
        piVar9[-0xb] = (int)((float)piVar5[-0xc] + (float)piVar9[-0xb]);
        piVar9[1] = piVar9[1] + *piVar5;
        piVar9[-10] = (int)((float)piVar5[-0xb] + (float)piVar9[-10]);
        piVar9[2] = piVar9[2] + piVar5[1];
        piVar9[-9] = (int)((float)piVar5[-10] + (float)piVar9[-9]);
        piVar9[3] = piVar9[3] + piVar5[2];
        piVar9[-8] = (int)((float)piVar5[-9] + (float)piVar9[-8]);
        piVar9[4] = piVar9[4] + piVar5[3];
        piVar9[-7] = (int)((float)piVar5[-8] + (float)piVar9[-7]);
        piVar9[5] = piVar9[5] + piVar5[4];
        iVar10 = iVar10 + -1;
        piVar9 = piVar9 + 6;
        piVar5 = piVar5 + 6;
      } while (iVar10 != 0);
      iStack_c = iStack_c + 1;
    } while (iStack_c < *(int *)(param_1 + 100));
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    iVar7 = *(int *)(local_10 + 0x94) + -1;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x7c);
    if (-1 < iVar7) {
      iVar10 = iVar7 * 0x90;
      do {
        iVar3 = *(int *)(local_10 + 0x90) + iVar10;
        iVar6 = FUN_009ce570(uVar1,*(undefined4 *)(*(int *)(local_10 + 0x90) + 0x7c + iVar10));
        if (iVar6 == 0) {
          if (-1 < iVar7) goto LAB_009c34d1;
          break;
        }
        iVar10 = iVar10 + -0x90;
        iVar7 = iVar7 + -1;
      } while (-1 < iVar7);
    }
    iVar10 = *(int *)(local_10 + 0x94);
    piVar9 = (int *)(local_10 + 0x90);
    iVar7 = iVar10 + 1;
    uVar4 = *(uint *)(local_10 + 0x98) & 0x3fffffff;
    if ((int)uVar4 < iVar7) {
      iVar6 = uVar4 * 2;
      if (iVar7 < iVar6) {
        iVar7 = iVar6;
      }
      FUN_009afb80(&uStack_4,&PTR_vftable_01b05520,piVar9,iVar7,0x90);
    }
    else {
      uStack_4 = 0;
    }
    iVar7 = *(int *)(local_10 + 0x94) * 0x90 + *piVar9;
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 0x60) = 0;
      *(undefined4 *)(iVar7 + 100) = 0;
      *(undefined4 *)(iVar7 + 0x68) = 0x80000000;
    }
    *(int *)(local_10 + 0x94) = *(int *)(local_10 + 0x94) + 1;
    if (iVar10 * 0x90 + *piVar9 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_009bf8f0(0,uVar1,0);
    }
LAB_009c34d1:
    iVar7 = *(int *)(param_1 + 0x78);
    iVar10 = 2;
    piVar9 = (int *)(iVar3 + 0x30);
    piVar5 = (int *)(iVar7 + 0x34);
    do {
      piVar9[-0xc] = (int)((float)piVar5[-0xd] + (float)piVar9[-0xc]);
      *piVar9 = *piVar9 + *(int *)((iVar7 - iVar3) + -0x18 + (int)(piVar9 + 6));
      piVar9[-0xb] = (int)((float)piVar5[-0xc] + (float)piVar9[-0xb]);
      piVar9[1] = piVar9[1] + *piVar5;
      piVar9[-10] = (int)((float)piVar5[-0xb] + (float)piVar9[-10]);
      piVar9[2] = piVar9[2] + piVar5[1];
      piVar9[-9] = (int)((float)piVar5[-10] + (float)piVar9[-9]);
      piVar9[3] = piVar9[3] + piVar5[2];
      piVar9[-8] = (int)((float)piVar5[-9] + (float)piVar9[-8]);
      piVar9[4] = piVar9[4] + piVar5[3];
      piVar9[-7] = (int)((float)piVar5[-8] + (float)piVar9[-7]);
      piVar9[5] = piVar9[5] + piVar5[4];
      iVar10 = iVar10 + -1;
      piVar9 = piVar9 + 6;
      piVar5 = piVar5 + 6;
    } while (iVar10 != 0);
  }
  return;
}

