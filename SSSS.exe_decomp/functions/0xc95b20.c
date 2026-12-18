// rea decompile_all
// name: FUN_00c95b20
// address: 0xc95b20
// body: available
// range: 0xc95b20-0xc960e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00c95b20(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined2 local_30;
  undefined1 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  puVar1 = (uint *)param_3[6];
  iVar5 = 1;
  switch(*(undefined1 *)param_3) {
  case 1:
  case 2:
    *puVar1 = *puVar1 - 1;
    if (*puVar1 == 0) {
      if ((int)puVar1[0x1d] < 1) {
        FUN_00c958e0();
        return 0;
      }
      if (param_4 + 4 != (undefined4 *)0x0) {
        *(undefined2 *)(param_4 + 4) = 3;
        *(undefined1 *)((int)param_4 + 0x12) = 2;
        *(undefined2 *)(param_4 + 5) = 0x20;
        *(undefined2 *)((int)param_4 + 0x16) = 0xffff;
        *(undefined2 *)(param_4 + 8) = *(undefined2 *)(param_3 + 4);
        param_4[9] = param_3[5];
        param_4[10] = param_3[6];
        param_4[0xb] = param_3[7];
      }
      *param_4 = 0;
      return 0;
    }
    break;
  case 3:
    FUN_00c958e0();
    return 0;
  case 4:
    *puVar1 = *puVar1 - 1;
    if (*puVar1 == 0) {
      if ((char)puVar1[0x16] == '\0') {
        puVar7 = param_4 + 4;
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          *(undefined2 *)puVar7 = 7;
          *(undefined1 *)((int)param_4 + 0x12) = 1;
          *(undefined2 *)(param_4 + 5) = 0x30;
          *(undefined2 *)((int)param_4 + 0x16) = 0xffff;
          *(undefined2 *)(param_4 + 8) = *(undefined2 *)(param_3 + 4);
          param_4[9] = param_3[5];
          param_4[10] = param_3[6];
          param_4[0xb] = param_3[7];
          param_4[0xc] = puVar1[0xc];
          param_4[0xd] = puVar1[0xd];
        }
        *param_4 = 0;
        *(undefined1 *)((int)param_4 + 0x12) = 1;
        *puVar1 = (uint)(ushort)puVar1[0xe];
      }
      else {
        puVar7 = param_4 + 4;
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          *(undefined2 *)puVar7 = 6;
          *(undefined1 *)((int)param_4 + 0x12) = 1;
          *(undefined2 *)(param_4 + 5) = 0x40;
          *(undefined2 *)((int)param_4 + 0x16) = 0xffff;
          *(undefined2 *)(param_4 + 8) = *(undefined2 *)(param_3 + 4);
          param_4[9] = param_3[5];
          param_4[10] = param_3[6];
          param_4[0xb] = param_3[7];
          uVar8 = puVar1[5];
          param_4[0xc] = uVar8;
          param_4[0xe] = puVar1[0xc] - uVar8;
          param_4[0xf] = puVar1[0xf] - uVar8;
          param_4[0x10] = puVar1[0x10] - uVar8;
          param_4[0xd] = puVar1[6];
          param_4[0x11] = puVar1[0x11];
          param_4[0x12] = puVar1[0x12];
        }
        *param_4 = 0;
        *(char *)((int)param_4 + 0x12) = (*(char *)((int)puVar1 + 0x59) != '\0') + '\x01';
      }
      if (*(char *)((int)puVar1 + 0x21) == '\0') {
        return 0;
      }
      local_2c = 0x20;
      local_20 = *(undefined2 *)(puVar7 + 4);
      local_2a = 0xffff;
      local_1c = puVar7[5];
      local_18 = puVar7[6];
      local_14 = puVar7[7];
      local_30 = 5;
      local_2e = 2;
      FUN_009b0680(param_2,&local_30,0);
      return 0;
    }
    break;
  case 6:
    *(undefined1 *)(puVar1 + 8) = 1;
    return iVar5;
  case 7:
    *puVar1 = *puVar1 - 1;
    if (*puVar1 == 0) {
      if (param_4 + 4 != (undefined4 *)0x0) {
        *(undefined2 *)(param_4 + 4) = 8;
        *(undefined1 *)((int)param_4 + 0x12) = 1;
        *(undefined2 *)(param_4 + 5) = 0x30;
        *(undefined2 *)((int)param_4 + 0x16) = 0xffff;
        *(undefined2 *)(param_4 + 8) = *(undefined2 *)(param_3 + 4);
        param_4[9] = param_3[5];
        param_4[10] = param_3[6];
        param_4[0xb] = param_3[7];
        param_4[0xf] = puVar1[0x1e];
        param_4[0xc] = 0;
        param_4[0xe] = 0;
      }
      *param_4 = 0;
      *(undefined1 *)((int)param_4 + 0x12) = 1;
      *puVar1 = (uint)(ushort)puVar1[0x1f];
      return 0;
    }
    break;
  case 8:
    *puVar1 = *puVar1 - 1;
    if (*puVar1 != 0) {
      return 1;
    }
    uVar8 = (uint)*(ushort *)(param_3[0xb] + 0x1e);
    if (uVar8 == 0) {
      if (param_3[10] + 1 < (uint)param_3[9]) {
        puVar7 = param_4 + 4;
        if (puVar7 == (undefined4 *)0x0) {
          iRam00000028 = iRam00000028 + 1;
          uRam0000002c = puVar1[0x1e];
          uVar8 = (uint)(ushort)puVar1[0x1f];
        }
        else {
          *(undefined2 *)puVar7 = 8;
          *(undefined1 *)((int)param_4 + 0x12) = 1;
          *(undefined2 *)(param_4 + 5) = 0x30;
          *(undefined2 *)((int)param_4 + 0x16) = 0xffff;
          *(undefined2 *)(param_4 + 8) = *(undefined2 *)(param_3 + 4);
          param_4[9] = param_3[5];
          param_4[10] = param_3[6];
          param_4[0xb] = param_3[7];
          puVar9 = param_3;
          for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar7 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar7 = puVar7 + 1;
          }
          param_4[0xf] = *(undefined4 *)(param_3[0xb] + 0x20);
          param_4[0xe] = param_4[0xe] + 1;
          param_4[0xf] = puVar1[0x1e];
          uVar8 = (uint)(ushort)puVar1[0x1f];
        }
      }
      else {
        if (param_4 + 4 != (undefined4 *)0x0) {
          *(undefined2 *)(param_4 + 4) = 9;
          *(undefined1 *)((int)param_4 + 0x12) = 1;
          *(undefined2 *)(param_4 + 5) = 0x30;
          *(undefined2 *)((int)param_4 + 0x16) = 0xffff;
          *(undefined2 *)(param_4 + 8) = *(undefined2 *)(param_3 + 4);
          param_4[9] = param_3[5];
          param_4[10] = param_3[6];
          param_4[0xb] = param_3[7];
          param_4[0xc] = puVar1[0xc];
          param_4[0xd] = puVar1[0xd];
          param_4[0xe] = param_3[8];
          *(undefined1 *)(param_4 + 0xf) = 0;
        }
        uVar8 = (uint)*(ushort *)((int)puVar1 + 0x3a);
      }
    }
    else {
      puVar7 = param_4 + 4;
      if (puVar7 != (undefined4 *)0x0) {
        *(undefined2 *)puVar7 = 8;
        *(undefined1 *)((int)param_4 + 0x12) = 1;
        *(undefined2 *)(param_4 + 5) = 0x30;
        *(undefined2 *)((int)param_4 + 0x16) = 0xffff;
        *(undefined2 *)(param_4 + 8) = *(undefined2 *)(param_3 + 4);
        param_4[9] = param_3[5];
        param_4[10] = param_3[6];
        param_4[0xb] = param_3[7];
        puVar9 = param_3;
        for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar7 = puVar7 + 1;
        }
        param_4[0xf] = *(undefined4 *)(param_3[0xb] + 0x20);
      }
    }
    *param_4 = 0;
    *(undefined1 *)((int)param_4 + 0x12) = 1;
    *puVar1 = uVar8;
    return 0;
  case 9:
    *puVar1 = *puVar1 - 1;
    if (*puVar1 == 0) {
      if (*(char *)(param_3 + 0xb) == '\0') {
        if (param_4 + 4 != (undefined4 *)0x0) {
          *(undefined2 *)(param_4 + 4) = 8;
          *(undefined1 *)((int)param_4 + 0x12) = 1;
          *(undefined2 *)(param_4 + 5) = 0x30;
          *(undefined2 *)((int)param_4 + 0x16) = 0xffff;
          *(undefined2 *)(param_4 + 8) = *(undefined2 *)(param_3 + 4);
          param_4[9] = param_3[5];
          param_4[10] = param_3[6];
          param_4[0xb] = param_3[7];
          param_4[0xf] = puVar1[0x1e];
          param_4[0xc] = param_3[10] + 1;
          param_4[0xe] = 0;
        }
        uVar8 = puVar1[0x1f];
        *param_4 = 0;
        *(undefined1 *)((int)param_4 + 0x12) = 1;
        *puVar1 = (uint)(ushort)uVar8;
        return 0;
      }
      if (param_4 + 4 != (undefined4 *)0x0) {
        *(undefined2 *)(param_4 + 4) = 0xb;
        *(undefined1 *)((int)param_4 + 0x12) = 2;
        *(undefined2 *)(param_4 + 5) = 0x40;
        *(undefined2 *)((int)param_4 + 0x16) = 0xffff;
        *(undefined2 *)(param_4 + 8) = *(undefined2 *)(param_3 + 4);
        param_4[9] = param_3[5];
        param_4[10] = param_3[6];
        param_4[0xb] = param_3[7];
        param_4[0xc] = puVar1[0x1e];
        *(undefined2 *)((int)param_4 + 0x46) = 0;
        *(short *)(param_4 + 0x11) = (short)puVar1[0x15];
        param_4[0x10] = puVar1[5];
        *(undefined1 *)(param_4 + 0x13) = 0;
      }
      uVar8 = puVar1[0x1b];
      *param_4 = 0;
      *(undefined1 *)((int)param_4 + 0x12) = 1;
      *puVar1 = uVar8;
      return 0;
    }
    break;
  case 10:
    *puVar1 = *puVar1 - 1;
    piVar2 = *(int **)(param_3[8] + 0xc);
    if (*piVar2 != 0) {
      piVar2[1] = puVar1[9];
      puVar1[9] = (uint)piVar2;
    }
    if (*puVar1 == 0) {
      *(undefined1 *)(puVar1 + 8) = 1;
    }
    break;
  case 0xb:
    if ((int)param_3[0xe] < 6) {
      puVar1[2] = 0;
    }
    iVar5 = (*(ushort *)(param_3 + 0xd) - 1 >> 7) + 1;
  case 5:
    iVar5 = *(int *)(param_3[6] + 4) - iVar5;
    *(int *)(param_3[6] + 4) = iVar5;
    if (iVar5 == 0) {
      if (param_4 + 4 != (undefined4 *)0x0) {
        uVar3 = param_3[6];
        *(undefined2 *)(param_4 + 4) = 0xc;
        *(undefined1 *)((int)param_4 + 0x12) = 2;
        *(undefined2 *)(param_4 + 5) = 0x30;
        *(undefined2 *)((int)param_4 + 0x16) = 0xffff;
        *(undefined2 *)(param_4 + 8) = *(undefined2 *)(param_3 + 4);
        param_4[9] = param_3[5];
        param_4[10] = param_3[6];
        uVar4 = param_3[7];
        param_4[10] = uVar3;
        param_4[0xb] = uVar4;
        *(undefined2 *)(param_4 + 0xc) = 1;
      }
      *param_4 = 0;
      return 0;
    }
    break;
  case 0xd:
    iVar5 = param_3[8];
    if (iVar5 == 0) {
      return 1;
    }
    iVar6 = *(int *)(iVar5 + 4) + -1;
    *(int *)(iVar5 + 4) = iVar6;
    if (iVar6 == 0) {
      if (param_4 + 4 != (undefined4 *)0x0) {
        *(undefined2 *)(param_4 + 4) = 0xe;
        *(undefined1 *)((int)param_4 + 0x12) = 2;
        *(undefined2 *)(param_4 + 5) = 0x30;
        *(undefined2 *)((int)param_4 + 0x16) = 0xffff;
        *(undefined2 *)(param_4 + 8) = *(undefined2 *)(param_3 + 4);
        param_4[9] = param_3[5];
        param_4[10] = param_3[6];
        param_4[0xb] = param_3[7];
        *(undefined2 *)(param_4 + 8) = *(undefined2 *)(param_3 + 4);
        param_4[0xc] = param_3[8];
      }
      *param_4 = 0;
      return 0;
    }
    break;
  case 0xf:
  case 0x10:
    goto switchD_00c95b44_caseD_f;
  }
switchD_00c95b44_caseD_f:
  return 1;
}

