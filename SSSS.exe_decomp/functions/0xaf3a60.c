// rea decompile_all
// name: FUN_00af3a60
// address: 0xaf3a60
// body: available
// range: 0xaf3a60-0xaf3c1c inclusive
// range: 0xaf3c20-0xaf3caf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af3a60(undefined4 *param_1,int param_2,int param_3,uint *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  
  iVar4 = *(int *)(param_3 * 0x10 + 4 + param_2);
  puVar1 = (undefined4 *)(param_3 * 0x10 + param_2);
  param_3 = *(int *)(param_2 + 0x204);
  puVar5 = (uint *)*puVar1;
  uVar6 = (uint)*(byte *)((int)puVar1 + 9);
  switch(*(undefined1 *)(puVar1 + 2)) {
  case 1:
    if (0 < param_3) {
      do {
        iVar3 = 0;
        if (uVar6 != 0) {
          do {
            *param_4 = (int)(char)*(byte *)(iVar3 + (int)puVar5);
            iVar3 = iVar3 + 1;
            param_4 = param_4 + 1;
          } while (iVar3 < (int)uVar6);
        }
        puVar5 = (uint *)((int)puVar5 + iVar4);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      *param_1 = 0;
      return;
    }
    break;
  case 2:
    if (0 < param_3) {
      do {
        iVar3 = 0;
        if (uVar6 != 0) {
          do {
            *param_4 = (uint)*(byte *)(iVar3 + (int)puVar5);
            iVar3 = iVar3 + 1;
            param_4 = param_4 + 1;
          } while (iVar3 < (int)uVar6);
        }
        puVar5 = (uint *)((int)puVar5 + iVar4);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      *param_1 = 0;
      return;
    }
    break;
  case 3:
    if (0 < param_3) {
      do {
        iVar3 = 0;
        if (uVar6 != 0) {
          do {
            *param_4 = (int)*(short *)((int)puVar5 + iVar3 * 2);
            iVar3 = iVar3 + 1;
            param_4 = param_4 + 1;
          } while (iVar3 < (int)uVar6);
        }
        puVar5 = (uint *)((int)puVar5 + iVar4);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      *param_1 = 0;
      return;
    }
    break;
  case 4:
    if (0 < param_3) {
      do {
        iVar3 = 0;
        if (uVar6 != 0) {
          do {
            *param_4 = (uint)*(ushort *)((int)puVar5 + iVar3 * 2);
            iVar3 = iVar3 + 1;
            param_4 = param_4 + 1;
          } while (iVar3 < (int)uVar6);
        }
        puVar5 = (uint *)((int)puVar5 + iVar4);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      *param_1 = 0;
      return;
    }
    break;
  case 5:
    if (0 < param_3) {
      do {
        iVar3 = 0;
        if (uVar6 != 0) {
          do {
            *param_4 = puVar5[iVar3];
            iVar3 = iVar3 + 1;
            param_4 = param_4 + 1;
          } while (iVar3 < (int)uVar6);
        }
        puVar5 = (uint *)((int)puVar5 + iVar4);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      *param_1 = 0;
      return;
    }
    break;
  case 6:
    if (0 < param_3) {
      do {
        iVar3 = 0;
        if (uVar6 != 0) {
          do {
            *param_4 = puVar5[iVar3];
            iVar3 = iVar3 + 1;
            param_4 = param_4 + 1;
          } while (iVar3 < (int)uVar6);
        }
        puVar5 = (uint *)((int)puVar5 + iVar4);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      *param_1 = 0;
      return;
    }
    break;
  case 7:
    if (0 < param_3) {
      do {
        uVar6 = *puVar5;
        *param_4 = uVar6 & 0xff;
        param_4[1] = uVar6 >> 8 & 0xff;
        param_4[2] = uVar6 >> 0x10 & 0xff;
        param_4[3] = uVar6 >> 0x18;
        param_4 = param_4 + 4;
        puVar5 = (uint *)((int)puVar5 + iVar4);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      *param_1 = 0;
      return;
    }
    break;
  case 8:
    if (0 < param_3) {
      do {
        *param_4 = (uint)(byte)*puVar5;
        param_4[1] = (uint)*(byte *)((int)puVar5 + 1);
        param_4[2] = (uint)*(byte *)((int)puVar5 + 2);
        param_4[3] = (uint)*(byte *)((int)puVar5 + 3);
        param_4 = param_4 + 4;
        puVar5 = (uint *)((int)puVar5 + iVar4);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    break;
  default:
    *param_1 = 1;
    return;
  case 10:
    if (0 < param_3) {
      do {
        iVar4 = 0;
        if (uVar6 != 0) {
          do {
            uVar2 = FUN_00e6bbf0();
            *param_4 = uVar2;
            iVar4 = iVar4 + 1;
            param_4 = param_4 + 1;
          } while (iVar4 < (int)uVar6);
        }
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      *param_1 = 0;
      return;
    }
  }
  *param_1 = 0;
  return;
}

