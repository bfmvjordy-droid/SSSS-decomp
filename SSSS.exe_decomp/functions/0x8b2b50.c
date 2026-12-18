// rea decompile_all
// name: FUN_008b2b50
// address: 0x8b2b50
// body: available
// range: 0x8b2b50-0x8b2d6c inclusive
// range: 0x8b2d70-0x8b2e4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b2b50(undefined4 param_1,int *param_2,int param_3)

{
  uint uVar1;
  longlong lVar2;
  short sVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  piVar4 = param_2;
  local_8 = FUN_008b0310();
  if (local_8 == 0) {
    cVar5 = FUN_008b0340();
    if (cVar5 == '\0') {
      return 2;
    }
    local_8 = FUN_008b0370();
    if ((local_8 == 0) && (*param_2 = local_c, -1 < param_3)) {
      if (local_c <= param_3) {
        return 6;
      }
      local_8 = FUN_008b1f70(param_1,param_2[0x33] != 0);
      if ((local_8 == 0) && (local_8 = FUN_008b0970(param_1,param_2[0x47]), local_8 == 0)) {
        param_2[1] = param_3;
        param_2[4] = param_2[0x66] + 1;
        param_2[2] = 1;
        uVar1 = param_2[0x66];
        uVar6 = 0;
        if (uVar1 != 0) {
          piVar9 = (int *)(param_2[0x68] + 0xc);
          do {
            if (*piVar9 != 0) break;
            uVar6 = uVar6 + 1;
            piVar9 = piVar9 + 4;
          } while (uVar6 < uVar1);
        }
        if (uVar6 == uVar1) {
          if (param_2[0x5f] == 0) {
            return 3;
          }
          param_2[2] = 0;
        }
        if ((*(byte *)(param_2 + 0x51) & 4) == 0) {
          param_2[2] = param_2[2] | 4;
        }
        if ((*(byte *)(param_2 + 0x51) & 1) == 0) {
          param_2[2] = param_2[2] | 0x10;
        }
        else {
          param_2[2] = param_2[2] | 0x20;
        }
        if (param_2[0x5f] != 0) {
          param_2[2] = param_2[2] | 2;
        }
        if (param_2[0x69] != 0) {
          param_2[2] = param_2[2] | 0x40;
        }
        param_2[5] = param_2[0x5d];
        if (param_2[0x5d] == 0) {
          param_2[5] = param_2[0x5c];
        }
        param_2[6] = param_2[0x5e];
        param_2[7] = 0;
        param_2[8] = 0;
        param_2[0xd] = param_2[0x4d];
        param_2[0xe] = param_2[0x4e];
        param_2[0xf] = param_2[0x4f];
        param_2[0x10] = param_2[0x50];
        *(ushort *)(param_2 + 0x11) = *(ushort *)(param_2 + 0x4b);
        *(short *)((int)param_2 + 0x46) = (short)param_2[0x50];
        *(short *)(param_2 + 0x12) = (short)param_2[0x4e];
        sVar3 = (short)(((uint)*(ushort *)(param_2 + 0x4b) * 0xc) / 10);
        *(short *)((int)param_2 + 0x4a) = sVar3;
        if ((int)sVar3 < (int)*(short *)((int)param_2 + 0x46) - (int)(short)param_2[0x12]) {
          *(short *)((int)param_2 + 0x4a) = *(short *)((int)param_2 + 0x46) - (short)param_2[0x12];
        }
        iVar8 = param_2[0x5f];
        if (iVar8 != 0) {
          puVar7 = (undefined2 *)
                   FUN_00894f00(*(undefined4 *)(param_2[0x1a] + 0x1c),0x10,0,iVar8,0,&local_8);
          param_2[8] = (int)puVar7;
          if (local_8 != 0) {
            return local_8;
          }
          piVar9 = (int *)param_2[0x61];
          if (iVar8 != 0) {
            param_2 = (int *)iVar8;
            do {
              *puVar7 = (short)piVar9[1];
              puVar7[1] = (short)*piVar9;
              *(int *)(puVar7 + 2) = piVar9[1] << 6;
              *(int *)(puVar7 + 4) = *piVar9 << 6;
              *(int *)(puVar7 + 6) = piVar9[1] << 6;
              puVar7 = puVar7 + 8;
              piVar9 = piVar9 + 9;
              param_2 = (int *)((int)param_2 + -1);
            } while (param_2 != (int *)0x0);
          }
          piVar4[7] = iVar8;
        }
        if ((*(byte *)(piVar4 + 0x51) & 4) == 0) {
          *(short *)(piVar4 + 0x13) = (short)piVar4[0x52];
        }
        else {
          iVar8 = piVar4[0x66];
          iVar10 = 0;
          if (iVar8 != 0) {
            piVar9 = (int *)(piVar4[0x68] + 4);
            do {
              if (iVar10 < *piVar9) {
                iVar10 = *piVar9;
              }
              piVar9 = piVar9 + 4;
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
          }
          *(short *)(piVar4 + 0x13) = (short)iVar10;
        }
        *(undefined2 *)((int)piVar4 + 0x4e) = *(undefined2 *)((int)piVar4 + 0x4a);
        lVar2 = (longlong)(int)(uint)*(ushort *)(piVar4 + 0x11) * -0x66666667;
        *(short *)(piVar4 + 0x14) = (short)(lVar2 >> 0x22) - (short)(lVar2 >> 0x3f);
        *(ushort *)((int)piVar4 + 0x52) = *(ushort *)(piVar4 + 0x11) / 0x1e;
        local_18 = piVar4;
        local_10 = 0x10003;
        local_14 = 0x756e6963;
        local_8 = FUN_00895470(&DAT_01844c8c,0,&local_18,0);
        if (piVar4[0x69] != 0) {
          piVar4[2] = piVar4[2] | 0x40;
        }
      }
    }
  }
  return local_8;
}

