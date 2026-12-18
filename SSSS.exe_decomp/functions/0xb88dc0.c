// rea decompile_all
// name: FUN_00b88dc0
// address: 0xb88dc0
// body: available
// range: 0xb88dc0-0xb89156 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b88dc0(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  float fVar2;
  uint *puVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  if (param_1[6] != 0) {
    local_74 = param_2[1];
    pfVar7 = (float *)(param_1[6] * 0x30 + *param_1);
    local_b0 = *pfVar7;
    local_ac = pfVar7[1];
    local_a8 = pfVar7[2];
    local_a4 = pfVar7[3];
    local_a0 = pfVar7[4];
    local_9c = pfVar7[5];
    local_98 = pfVar7[6];
    local_94 = pfVar7[7];
    if (((((param_3[1] != 0) && ((float)param_3[4] <= local_a0)) && ((float)param_3[5] <= local_9c))
        && (((float)param_3[6] <= local_98 && (local_b0 <= (float)param_3[8])))) &&
       ((local_ac <= (float)param_3[9] && (local_a8 <= (float)param_3[10])))) {
LAB_00b88ea0:
      while (pfVar7[9] != 0.0) {
        iVar1 = *param_1;
        fVar2 = pfVar7[10];
        iVar9 = (int)pfVar7[9] * 0x30;
        local_70 = *(float *)(iVar9 + iVar1);
        pfVar7 = (float *)(iVar9 + iVar1);
        local_6c = pfVar7[1];
        local_68 = pfVar7[2];
        local_64 = pfVar7[3];
        local_60 = pfVar7[4];
        local_5c = pfVar7[5];
        local_58 = pfVar7[6];
        local_54 = pfVar7[7];
        iVar9 = (int)fVar2 * 0x30;
        local_3c = *(float *)(iVar9 + 4 + iVar1);
        pfVar8 = (float *)(iVar9 + iVar1);
        local_40 = *pfVar8;
        local_34 = pfVar8[3];
        local_2c = pfVar8[5];
        local_38 = pfVar8[2];
        local_24 = pfVar8[7];
        local_30 = pfVar8[4];
        local_28 = pfVar8[6];
        if ((((param_3[1] == 0) || (local_60 < (float)param_3[4])) ||
            ((local_5c < (float)param_3[5] ||
             (((local_58 < (float)param_3[6] || ((float)param_3[8] < local_70)) ||
              ((float)param_3[9] < local_6c)))))) || (bVar5 = 1, (float)param_3[10] < local_68)) {
          bVar5 = 0;
        }
        if ((((param_3[1] == 0) || (local_30 < (float)param_3[4])) ||
            ((local_2c < (float)param_3[5] ||
             ((local_28 < (float)param_3[6] || ((float)param_3[8] < local_40)))))) ||
           (((float)param_3[9] < local_3c || ((float)param_3[10] < local_38)))) {
          cVar4 = '\0';
        }
        else {
          cVar4 = '\x01';
        }
        switch(-cVar4 & 2U | bVar5) {
        default:
          goto LAB_00b8912b;
        case 1:
          pfVar8 = pfVar7;
        case 2:
          pfVar7 = pfVar8;
          break;
        case 3:
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
          }
          iVar1 = param_2[1];
          param_2[1] = iVar1 + 1;
          *(float *)(*param_2 + iVar1 * 4) = fVar2;
        }
      }
      if (param_3[1] != 0) {
        fVar2 = pfVar7[10];
        iVar1 = *(int *)((int)fVar2 + 8);
        local_b0 = *(float *)(iVar1 + 0x20);
        local_ac = *(float *)(iVar1 + 0x24);
        local_a8 = *(float *)(iVar1 + 0x28);
        local_a4 = *(float *)(iVar1 + 0x2c);
        iVar1 = *(int *)((int)fVar2 + 0xc);
        local_a0 = *(float *)(iVar1 + 0x20);
        puVar3 = (uint *)*param_3;
        local_9c = *(float *)(iVar1 + 0x24);
        local_98 = *(float *)(iVar1 + 0x28);
        local_94 = *(float *)(iVar1 + 0x2c);
        iVar1 = *(int *)((int)fVar2 + 0x10);
        local_90 = *(undefined4 *)(iVar1 + 0x20);
        local_8c = *(undefined4 *)(iVar1 + 0x24);
        local_88 = *(undefined4 *)(iVar1 + 0x28);
        local_84 = *(undefined4 *)(iVar1 + 0x2c);
        uVar6 = FUN_00e85ca0(puVar3 + 4,&local_b0);
        *puVar3 = *puVar3 | uVar6;
        if (*puVar3 == 0) {
          param_3[1] = 1;
          goto LAB_00b8912b;
        }
      }
      param_3[1] = 0;
LAB_00b8912b:
      iVar1 = param_2[1];
      if (local_74 < iVar1) {
        param_2[1] = iVar1 + -1;
        pfVar7 = (float *)(*(int *)(*param_2 + -4 + iVar1 * 4) * 0x30 + *param_1);
        goto LAB_00b88ea0;
      }
    }
  }
  return;
}

