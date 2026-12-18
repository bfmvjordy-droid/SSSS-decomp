// rea decompile_all
// name: FUN_00b8b5b0
// address: 0xb8b5b0
// body: available
// range: 0xb8b5b0-0xb8ba31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b8b5b0(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  float10 fVar4;
  char cVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  undefined **ppuStack_c4;
  float fStack_c0;
  float local_bc;
  int local_b8;
  float local_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  int local_9c;
  undefined4 local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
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
    local_9c = param_2[1];
    pfVar6 = (float *)(param_1[6] * 0x30 + *param_1);
    local_6c = pfVar6[1];
    local_70 = *pfVar6;
    local_64 = pfVar6[3];
    local_5c = pfVar6[5];
    local_68 = pfVar6[2];
    local_54 = pfVar6[7];
    local_60 = pfVar6[4];
    local_58 = pfVar6[6];
    if (((((param_3[1] != 0) && ((float)param_3[4] <= local_60)) && ((float)param_3[5] <= local_5c))
        && (((float)param_3[6] <= local_58 && (local_70 <= (float)param_3[8])))) &&
       ((local_6c <= (float)param_3[9] && (local_68 <= (float)param_3[10])))) {
LAB_00b8b690:
      while (pfVar6[9] != 0.0) {
        iVar1 = *param_1;
        fVar2 = pfVar6[10];
        iVar8 = (int)pfVar6[9] * 0x30;
        local_70 = *(float *)(iVar8 + iVar1);
        pfVar6 = (float *)(iVar8 + iVar1);
        local_6c = pfVar6[1];
        local_68 = pfVar6[2];
        local_64 = pfVar6[3];
        local_60 = pfVar6[4];
        local_5c = pfVar6[5];
        local_58 = pfVar6[6];
        local_54 = pfVar6[7];
        iVar8 = (int)fVar2 * 0x30;
        local_3c = *(float *)(iVar8 + 4 + iVar1);
        pfVar7 = (float *)(iVar8 + iVar1);
        local_40 = *pfVar7;
        local_34 = pfVar7[3];
        local_2c = pfVar7[5];
        local_38 = pfVar7[2];
        local_24 = pfVar7[7];
        local_30 = pfVar7[4];
        local_28 = pfVar7[6];
        if ((((param_3[1] == 0) || (local_60 < (float)param_3[4])) ||
            ((local_5c < (float)param_3[5] ||
             (((local_58 < (float)param_3[6] || ((float)param_3[8] < local_70)) ||
              ((float)param_3[9] < local_6c)))))) || (local_b8 = 1, (float)param_3[10] < local_68))
        {
          local_b8 = 0;
        }
        if ((((param_3[1] == 0) || (local_30 < (float)param_3[4])) ||
            ((local_2c < (float)param_3[5] ||
             ((local_28 < (float)param_3[6] || ((float)param_3[8] < local_40)))))) ||
           (((float)param_3[9] < local_3c || ((float)param_3[10] < local_38)))) {
          cVar5 = '\0';
        }
        else {
          cVar5 = '\x01';
        }
        switch(-cVar5 & 2U | local_b8 != 0) {
        default:
          goto LAB_00b8ba06;
        case 1:
          pfVar7 = pfVar6;
        case 2:
          pfVar6 = pfVar7;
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
      if (param_3[1] == 0) {
LAB_00b8b9f9:
        param_3[1] = 0;
      }
      else {
        fVar2 = pfVar6[10];
        local_90 = *(undefined4 *)((int)fVar2 + 0x20);
        pfVar6 = (float *)*param_3;
        local_8c = *(undefined4 *)((int)fVar2 + 0x24);
        local_88 = *(undefined4 *)((int)fVar2 + 0x28);
        local_84 = *(undefined4 *)((int)fVar2 + 0x2c);
        local_80 = -*(float *)((int)fVar2 + 0x20);
        local_7c = -*(float *)((int)fVar2 + 0x24);
        local_78 = -*(float *)((int)fVar2 + 0x28);
        local_74 = -*(float *)((int)fVar2 + 0x2c);
        local_94 = -*pfVar6;
        local_98 = 0x358637bd;
        local_bc = local_94;
        if (local_94 < 1e-06) {
          local_bc = 1e-06;
        }
        local_b4 = local_bc;
        (**(code **)(*(int *)pfVar6[2] + 8))(&local_90,&local_b0);
        if ((local_bc <=
             *(float *)((int)fVar2 + 0x28) * fStack_a8 +
             *(float *)((int)fVar2 + 0x20) * local_b0 + *(float *)((int)fVar2 + 0x24) * fStack_ac +
             *(float *)((int)fVar2 + 0x2c)) &&
           ((**(code **)(*(int *)pfVar6[2] + 8))(&local_80,&local_b0),
           *(float *)((int)fVar2 + 0x28) * fStack_a8 +
           *(float *)((int)fVar2 + 0x20) * local_b0 + *(float *)((int)fVar2 + 0x24) * fStack_ac +
           *(float *)((int)fVar2 + 0x2c) <= -local_bc)) {
          ppuStack_c4 = hkgpMesh::TriangleShape::vftable;
          fStack_c0 = fVar2;
          fVar9 = (float10)(**(code **)(*(int *)pfVar6[1] + 4))
                                     (pfVar6[2],&ppuStack_c4,*(undefined1 *)((int)pfVar6 + 0x11));
          fVar4 = (float10)*pfVar6;
          if ((!NAN(fVar9) && !NAN(fVar4)) && fVar9 < fVar4 != (fVar9 == fVar4)) {
            *(undefined1 *)(pfVar6 + 4) = 1;
            piVar3 = (int *)pfVar6[3];
            if (piVar3 == (int *)0x0) {
              ppuStack_c4 = hkgpMesh::IConvexOverlap::IConvexShape::vftable;
              goto LAB_00b8b9f9;
            }
            if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
            }
            *(float *)(*piVar3 + piVar3[1] * 4) = fVar2;
            piVar3[1] = piVar3[1] + 1;
          }
          ppuStack_c4 = hkgpMesh::IConvexOverlap::IConvexShape::vftable;
        }
        param_3[1] = 1;
      }
LAB_00b8ba06:
      iVar1 = param_2[1];
      if (local_9c < iVar1) {
        param_2[1] = iVar1 + -1;
        pfVar6 = (float *)(*(int *)(*param_2 + -4 + iVar1 * 4) * 0x30 + *param_1);
        goto LAB_00b8b690;
      }
    }
  }
  return;
}

