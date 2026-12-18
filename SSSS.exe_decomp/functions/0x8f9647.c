// rea decompile_all
// name: FUN_008f9647
// address: 0x8f9647
// body: available
// range: 0x8f9647-0x8f998a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f9647(int param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int unaff_ESI;
  
  piVar3 = *(int **)(unaff_ESI + 0x20);
joined_r0x008f9656:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          if (piVar3 == (int *)0x0) {
            return;
          }
          iVar4 = *piVar3;
          piVar3 = (int *)piVar3[1];
          iVar6 = *(int *)(iVar4 + 8);
          if (iVar6 != 0) break;
          iVar6 = FUN_008e4ca3(*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x14),
                               *(undefined4 *)(iVar4 + 0x10));
          if (iVar6 == 0) {
            iVar6 = *(int *)(unaff_ESI + 0x20);
            if (iVar4 != iVar6) {
              if (iVar6 != 0) {
                do {
                  iVar7 = *(int *)(iVar6 + 4);
                  if (iVar7 == iVar4) break;
                  iVar6 = iVar7;
                } while (iVar7 != 0);
                goto LAB_008f9959;
              }
              goto LAB_008f996e;
            }
            goto LAB_008f9939;
          }
          if ((-1 < *(int *)(iVar4 + 0x28)) &&
             (iVar6 = *(int *)(iVar4 + 0x28) - param_1, *(int *)(iVar4 + 0x28) = iVar6, iVar6 < 0))
          {
            FUN_008e4c40(*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x14),0);
            *(undefined4 *)(iVar4 + 0x28) = 0xffffffff;
          }
        }
        if (iVar6 == 2) {
          uVar9 = *(undefined4 *)(iVar4 + 0x10);
          bVar5 = false;
          iVar6 = *(int *)(DAT_01ff47cc + 0x4c);
          if (iVar6 != 0) goto LAB_008f96f9;
          goto LAB_008f971f;
        }
        if (iVar6 != 3) break;
        iVar6 = FUN_008f7aeb(*(undefined4 *)(iVar4 + 0x10));
        if (iVar6 == 0) {
          iVar6 = *(int *)(unaff_ESI + 0x20);
          if (iVar4 != iVar6) {
            if (iVar6 != 0) {
              do {
                iVar7 = *(int *)(iVar6 + 4);
                if (iVar7 == iVar4) break;
                iVar6 = iVar7;
              } while (iVar7 != 0);
              goto LAB_008f9959;
            }
            goto LAB_008f996e;
          }
          goto LAB_008f9939;
        }
      }
      if (iVar6 == 4) break;
      if (iVar6 == 5) {
        piVar1 = (int *)(iVar4 + 0x14);
        *piVar1 = *piVar1 - param_1;
        if (*piVar1 < 0) {
          *param_2 = *(undefined2 *)(iVar4 + 0x18);
          *(int *)(param_2 + 0xe) = unaff_ESI;
          *(undefined1 *)((int)param_2 + 5) = 0;
          param_2[0x3c] = *(undefined2 *)(unaff_ESI + 0xd4);
          FUN_008f7f0f(param_3,param_4,(int)*(short *)(iVar4 + 0x1a));
          iVar6 = *(int *)(unaff_ESI + 0x20);
          if (iVar4 == iVar6) goto LAB_008f9939;
          if (iVar6 == 0) goto LAB_008f996e;
          do {
            iVar7 = *(int *)(iVar6 + 4);
            if (iVar7 == iVar4) break;
            iVar6 = iVar7;
          } while (iVar7 != 0);
          goto LAB_008f9959;
        }
      }
      else if (*(int *)(unaff_ESI + 0x38) == 0) {
        iVar6 = *(int *)(unaff_ESI + 0x20);
        if (iVar4 == iVar6) goto LAB_008f9939;
        if (iVar6 != 0) {
          do {
            iVar7 = *(int *)(iVar6 + 4);
            if (iVar7 == iVar4) break;
            iVar6 = iVar7;
          } while (iVar7 != 0);
          goto LAB_008f9959;
        }
        goto LAB_008f996e;
      }
    }
    sVar2 = *(short *)(iVar4 + 0x20);
    *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) - param_1;
  } while (0 < *(int *)(iVar4 + 0x10));
  if ((*(int *)(iVar4 + 0x1c) != 0) && (sVar2 != 0)) {
    uVar8 = (int)sVar2 - 1;
    *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x1c) + *(int *)(iVar4 + 0x10);
    if (0x7fffffff < uVar8) {
      uVar8 = 0xffffffff;
    }
    *(short *)(iVar4 + 0x20) = (short)uVar8;
  }
  if (*(int *)(iVar4 + 0x24) == 0) {
    *param_2 = *(undefined2 *)(iVar4 + 0x18);
    *(int *)(param_2 + 0xe) = unaff_ESI;
    *(undefined1 *)((int)param_2 + 5) = 0;
    param_2[0x3c] = *(undefined2 *)(unaff_ESI + 0xd4);
    FUN_008f7f0f(param_3,param_4,(int)*(short *)(iVar4 + 0x1a));
  }
  else {
    iVar6 = FUN_008f60db();
    uVar9 = FUN_008d30f8(*(undefined4 *)(*(int *)(param_2 + 0x20) + 0x44));
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 8) = 5;
      uVar9 = FUN_008efa8f(uVar9,0,*(undefined4 *)(iVar4 + 0x24));
      *(undefined4 *)(iVar6 + 0x14) = uVar9;
      *(int *)(iVar6 + 0x2c) = unaff_ESI;
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
      if (*(int *)(unaff_ESI + 0x24) == 0) {
        *(int *)(unaff_ESI + 0x20) = iVar6;
      }
      else {
        *(undefined4 *)(iVar6 + 4) = 0;
        *(int *)(*(int *)(unaff_ESI + 0x24) + 4) = iVar6;
      }
      *(int *)(unaff_ESI + 0x28) = *(int *)(unaff_ESI + 0x28) + 1;
      *(int *)(unaff_ESI + 0x24) = iVar6;
    }
  }
  if (*(int *)(iVar4 + 0x1c) == 0) {
    iVar6 = *(int *)(unaff_ESI + 0x20);
    if (iVar4 == iVar6) {
      iVar6 = *(int *)(iVar6 + 4);
      *(int *)(unaff_ESI + 0x20) = iVar6;
      if (iVar6 == 0) {
        *(undefined4 *)(unaff_ESI + 0x24) = 0;
      }
    }
    else if (iVar6 != 0) {
      do {
        iVar7 = *(int *)(iVar6 + 4);
        if (iVar7 == iVar4) break;
        iVar6 = iVar7;
      } while (iVar7 != 0);
LAB_008f9885:
      if ((iVar6 != 0) &&
         (*(undefined4 *)(iVar6 + 4) = *(undefined4 *)(*(int *)(iVar6 + 4) + 4),
         iVar4 == *(int *)(unaff_ESI + 0x24))) {
        *(int *)(unaff_ESI + 0x24) = iVar6;
      }
    }
  }
  else {
    if (sVar2 != 0) goto joined_r0x008f9656;
    iVar6 = *(int *)(unaff_ESI + 0x20);
    if (iVar4 == iVar6) {
      iVar6 = *(int *)(iVar6 + 4);
      *(int *)(unaff_ESI + 0x20) = iVar6;
      if (iVar6 == 0) {
        *(undefined4 *)(unaff_ESI + 0x24) = 0;
      }
    }
    else if (iVar6 != 0) {
      do {
        iVar7 = *(int *)(iVar6 + 4);
        if (iVar7 == iVar4) break;
        iVar6 = iVar7;
      } while (iVar7 != 0);
      goto LAB_008f9885;
    }
  }
  *(undefined4 *)(iVar4 + 4) = 0;
  goto LAB_008f9972;
LAB_008f96f9:
  do {
    iVar7 = FUN_008f7260(uVar9);
    if (iVar7 != 0) {
      bVar5 = true;
    }
    iVar6 = *(int *)(iVar6 + 4);
  } while (iVar6 != 0);
  if (!bVar5) {
LAB_008f971f:
    iVar6 = *(int *)(unaff_ESI + 0x20);
    if (iVar4 == iVar6) {
LAB_008f9939:
      iVar6 = *(int *)(iVar6 + 4);
      *(int *)(unaff_ESI + 0x20) = iVar6;
      if (iVar6 == 0) {
        *(undefined4 *)(unaff_ESI + 0x24) = 0;
      }
    }
    else if (iVar6 != 0) {
      do {
        iVar7 = *(int *)(iVar6 + 4);
        if (iVar7 == iVar4) break;
        iVar6 = iVar7;
      } while (iVar7 != 0);
LAB_008f9959:
      if ((iVar6 != 0) &&
         (*(undefined4 *)(iVar6 + 4) = *(undefined4 *)(*(int *)(iVar6 + 4) + 4),
         iVar4 == *(int *)(unaff_ESI + 0x24))) {
        *(int *)(unaff_ESI + 0x24) = iVar6;
      }
    }
LAB_008f996e:
    *(undefined4 *)(iVar4 + 4) = 0;
LAB_008f9972:
    *(int *)(unaff_ESI + 0x28) = *(int *)(unaff_ESI + 0x28) + -1;
    FUN_008f6117(iVar4);
  }
  goto joined_r0x008f9656;
}

