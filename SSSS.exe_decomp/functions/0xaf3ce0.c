// rea decompile_all
// name: FUN_00af3ce0
// address: 0xaf3ce0
// body: available
// range: 0xaf3ce0-0xaf3e3c inclusive
// range: 0xaf3e40-0xaf3f3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af3ce0(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  
  param_3 = param_3 * 0x10;
  iVar1 = *(int *)(param_3 + 4 + param_2);
  uVar3 = (uint)*(byte *)(param_3 + 9 + param_2);
  iVar6 = *(int *)(param_2 + 0x204);
  puVar2 = *(undefined4 **)(param_3 + param_2);
  switch(*(undefined1 *)((undefined4 *)(param_3 + param_2) + 2)) {
  case 1:
    if (0 < iVar6) {
      do {
        iVar8 = 0;
        if (uVar3 != 0) {
          do {
            *(char *)(iVar8 + (int)puVar2) = (char)*param_4;
            iVar8 = iVar8 + 1;
            param_4 = param_4 + 1;
          } while (iVar8 < (int)uVar3);
        }
        puVar2 = (undefined4 *)((int)puVar2 + iVar1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      *param_1 = 0;
      return;
    }
    break;
  case 2:
    if (0 < iVar6) {
      do {
        iVar8 = 0;
        if (uVar3 != 0) {
          do {
            *(char *)(iVar8 + (int)puVar2) = (char)*param_4;
            iVar8 = iVar8 + 1;
            param_4 = param_4 + 1;
          } while (iVar8 < (int)uVar3);
        }
        puVar2 = (undefined4 *)((int)puVar2 + iVar1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      *param_1 = 0;
      return;
    }
    break;
  case 3:
    if (0 < iVar6) {
      do {
        iVar8 = 0;
        if (uVar3 != 0) {
          do {
            *(short *)((int)puVar2 + iVar8 * 2) = (short)*param_4;
            iVar8 = iVar8 + 1;
            param_4 = param_4 + 1;
          } while (iVar8 < (int)uVar3);
        }
        puVar2 = (undefined4 *)((int)puVar2 + iVar1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      *param_1 = 0;
      return;
    }
    break;
  case 4:
    if (0 < iVar6) {
      do {
        iVar8 = 0;
        if (uVar3 != 0) {
          do {
            *(short *)((int)puVar2 + iVar8 * 2) = (short)*param_4;
            iVar8 = iVar8 + 1;
            param_4 = param_4 + 1;
          } while (iVar8 < (int)uVar3);
        }
        puVar2 = (undefined4 *)((int)puVar2 + iVar1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      *param_1 = 0;
      return;
    }
    break;
  case 5:
    if (0 < iVar6) {
      do {
        iVar8 = 0;
        if (uVar3 != 0) {
          do {
            puVar2[iVar8] = *param_4;
            iVar8 = iVar8 + 1;
            param_4 = param_4 + 1;
          } while (iVar8 < (int)uVar3);
        }
        puVar2 = (undefined4 *)((int)puVar2 + iVar1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      *param_1 = 0;
      return;
    }
    break;
  case 6:
    if (0 < iVar6) {
      do {
        iVar8 = 0;
        if (uVar3 != 0) {
          do {
            puVar2[iVar8] = *param_4;
            iVar8 = iVar8 + 1;
            param_4 = param_4 + 1;
          } while (iVar8 < (int)uVar3);
        }
        puVar2 = (undefined4 *)((int)puVar2 + iVar1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      *param_1 = 0;
      return;
    }
    break;
  case 7:
    if (0 < iVar6) {
      do {
        *puVar2 = CONCAT31(CONCAT21(CONCAT11((char)*param_4,(char)param_4[1]),(char)param_4[2]),
                           (char)param_4[3]);
        param_4 = param_4 + 4;
        puVar2 = (undefined4 *)((int)puVar2 + iVar1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      *param_1 = 0;
      return;
    }
    break;
  case 8:
    if (0 < iVar6) {
      param_4 = param_4 + 2;
      do {
        *(char *)puVar2 = (char)param_4[-2];
        *(char *)((int)puVar2 + 1) = (char)param_4[-1];
        *(char *)((int)puVar2 + 2) = (char)*param_4;
        *(char *)((int)puVar2 + 3) = (char)param_4[1];
        param_4 = param_4 + 4;
        puVar2 = (undefined4 *)((int)puVar2 + iVar1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    break;
  default:
    *param_1 = 1;
    return;
  case 10:
    if (0 < iVar6) {
      do {
        iVar8 = 0;
        if (3 < uVar3) {
          iVar5 = (uVar3 - 4 >> 2) + 1;
          iVar8 = iVar5 * 4;
          piVar4 = param_4;
          pfVar7 = (float *)(puVar2 + 2);
          do {
            param_4 = piVar4 + 4;
            iVar5 = iVar5 + -1;
            pfVar7[-2] = (float)*piVar4;
            pfVar7[-1] = (float)piVar4[1];
            *pfVar7 = (float)piVar4[2];
            pfVar7[1] = (float)piVar4[3];
            piVar4 = param_4;
            pfVar7 = pfVar7 + 4;
          } while (iVar5 != 0);
        }
        for (; iVar8 < (int)uVar3; iVar8 = iVar8 + 1) {
          iVar5 = *param_4;
          param_4 = param_4 + 1;
          puVar2[iVar8] = (float)iVar5;
        }
        puVar2 = (undefined4 *)((int)puVar2 + iVar1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      *param_1 = 0;
      return;
    }
  }
  *param_1 = 0;
  return;
}

