// rea decompile_all
// name: FUN_008fd68f
// address: 0x8fd68f
// body: available
// range: 0x8fd68f-0x8fda05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008fd68f(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 extraout_ST0;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 local_20;
  int local_1c;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  float local_10;
  float local_c;
  int local_8;
  
  iVar4 = param_2;
  local_8 = 0;
  local_10 = 0.0;
  if ((int)param_2 < 0) {
    return;
  }
  fVar7 = (float10)1000.0;
  local_c = *(float *)(param_1 + 0x20);
  param_2 = 0;
  if (local_c != 0.0) {
    do {
      piVar1 = *(int **)(param_1 + 0x18);
      if (piVar1 != (int *)0x0) {
        iVar6 = piVar1[1];
        *(int *)(param_1 + 0x18) = iVar6;
        if (iVar6 == 0) {
          *(undefined4 *)(param_1 + 0x1c) = 0;
        }
        piVar1[1] = 0;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      }
      iVar6 = *piVar1;
      if ((*(uint *)(iVar6 + 0x18) <= param_3) && (param_3 <= *(uint *)(iVar6 + 0x1c))) {
        if (*(int *)(param_1 + 0x18) == 0) {
          *(int **)(param_1 + 0x1c) = piVar1;
        }
        else {
          piVar1[1] = *(int *)(param_1 + 0x18);
        }
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        *(int **)(param_1 + 0x18) = piVar1;
        *(int *)(param_1 + 0x3c) = iVar6;
        iVar4 = FUN_00e6bbf0();
        fVar7 = extraout_ST0;
        break;
      }
      if (*(int *)(param_1 + 0x1c) == 0) {
        *(int **)(param_1 + 0x18) = piVar1;
      }
      else {
        piVar1[1] = 0;
        *(int **)(*(int *)(param_1 + 0x1c) + 4) = piVar1;
      }
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      param_2 = param_2 + 1;
      *(int **)(param_1 + 0x1c) = piVar1;
    } while (param_2 < (uint)local_c);
  }
  bVar2 = false;
  if (*(char *)(param_1 + 0x25) == '\x01') {
    iVar4 = iVar4 - *(short *)(param_1 + 0x26);
  }
  iVar6 = *(int *)(param_1 + 0x2c);
  local_10 = (float)(((float10)60.0 / (float10)*(float *)(*(int *)(param_1 + 0x3c) + 0xc)) * fVar7);
  local_c = (float)*(byte *)(*(int *)(param_1 + 0x3c) + 0x10) * local_10;
  iVar5 = FUN_00e6bc26();
  fmod((double)(iVar4 - iVar6),(double)local_c);
  bVar3 = FUN_00e6bc26();
  iVar4 = 1 << (bVar3 & 0x1f);
  if (*(int *)(param_1 + 0x28) == iVar4) {
    if (*(char *)(*(int *)(param_1 + 0x3c) + 0x10) != '\x01') {
      return;
    }
    if (*(int *)(param_1 + 0x30) == iVar5) {
      return;
    }
    *(int *)(param_1 + 0x30) = iVar5;
  }
  else {
    *(int *)(param_1 + 0x28) = iVar4;
  }
  if ((*(uint *)(param_1 + 0x28) & *(uint *)(*(int *)(param_1 + 0x3c) + 0x14)) == 0) {
    return;
  }
  param_2 = *(int *)(param_1 + 0x14);
  if (param_2 != 0) {
    do {
      piVar1 = *(int **)(param_1 + 0xc);
      if (piVar1 != (int *)0x0) {
        iVar4 = piVar1[1];
        *(int *)(param_1 + 0xc) = iVar4;
        if (iVar4 == 0) {
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        piVar1[1] = 0;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      }
      piVar1 = (int *)*piVar1;
      if (*piVar1 == 1) {
        iVar4 = FUN_008d6a1f();
        if (iVar4 == 1) {
LAB_008fd951:
          local_8 = local_8 + 1;
          goto LAB_008fd954;
        }
        if (iVar4 == 2) {
          iVar4 = FUN_008f46a5();
          iVar6 = FUN_008f46a5(piVar1[3]);
          if ((*(byte *)(iVar6 + 0x28) & 1) != 0) {
            FUN_008f46a5();
          }
          iVar6 = FUN_008d48bd();
          if (iVar6 != 0) {
            FUN_008dc345(iVar6,piVar1[3]);
            *(undefined1 *)(iVar4 + 0x7f) = 0;
          }
          iVar4 = piVar1[3];
LAB_008fd8e7:
          FUN_008d2f68(CONCAT44(2,iVar4));
        }
LAB_008fd84b:
        bVar2 = true;
        FUN_008fd323();
      }
      else {
        if (*piVar1 == 7) {
          iVar4 = FUN_008d6a1f();
          if (iVar4 == 1) goto LAB_008fd951;
          if (iVar4 == 2) {
            iVar4 = FUN_008f46a5();
            iVar6 = FUN_008f46a5(piVar1[4]);
            if (*(int *)(iVar6 + 0x78) != 0) {
              FUN_008dc345(*(int *)(iVar6 + 0x78),piVar1[3]);
              *(undefined1 *)(iVar4 + 0x7f) = 0;
              if (DAT_01ff3de4 != (code *)0x0) {
                local_10 = *(float *)(iVar4 + 0x84);
                puVar8 = &local_20;
                uVar9 = 0x1000000000;
                FUN_0091f250();
                local_20 = *(undefined4 *)(iVar4 + 0x44);
                local_1c = piVar1[4];
                FUN_008e0d30(*(undefined2 *)((int)local_10 + 0xde),
                             *(undefined2 *)((int)local_10 + 0xdc),local_18,local_14,puVar8,uVar9);
                (*DAT_01ff3de4)(DAT_01ff3de8,&local_20);
              }
            }
            iVar4 = piVar1[4];
            goto LAB_008fd8e7;
          }
          goto LAB_008fd84b;
        }
LAB_008fd954:
        if (*(int *)(param_1 + 0x10) == 0) {
          *(int **)(param_1 + 0xc) = piVar1 + 1;
        }
        else {
          piVar1[2] = 0;
          *(int **)(*(int *)(param_1 + 0x10) + 4) = piVar1 + 1;
        }
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        *(int **)(param_1 + 0x10) = piVar1 + 1;
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    if (local_8 != 0) goto LAB_008fd987;
  }
  bVar2 = true;
LAB_008fd987:
  if ((bVar2) && (iVar4 = *(int *)(param_1 + 0x14), iVar4 != 0)) {
    do {
      piVar1 = *(int **)(param_1 + 0xc);
      if (piVar1 != (int *)0x0) {
        iVar6 = piVar1[1];
        *(int *)(param_1 + 0xc) = iVar6;
        if (iVar6 == 0) {
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        piVar1[1] = 0;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      }
      piVar1 = (int *)*piVar1;
      iVar6 = *piVar1;
      if (iVar6 == 2) {
        iVar6 = FUN_008f46a5();
        if (iVar6 != 0) {
          FUN_008f4f44(iVar6,0);
        }
      }
      else if (iVar6 == 6) {
        iVar6 = FUN_008f46a5();
        if (iVar6 != 0) {
          FUN_008f4781();
        }
        *(undefined4 *)(piVar1[5] + 0x18) = 0;
      }
      FUN_008fd323();
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

