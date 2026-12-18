// rea decompile_all
// name: FUN_006d8030
// address: 0x6d8030
// body: available
// range: 0x6d8030-0x6d889a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d8030(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *in_ECX;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_28;
  int local_24;
  int local_1c;
  int local_18;
  int local_c;
  
  FUN_00607c90();
  puVar2 = (undefined4 *)FUN_005141c0();
  iVar3 = FUN_005ef150();
  thunk_FUN_005bc7f0();
  FUN_00767720();
  cVar1 = FUN_005ef130();
  uVar8 = DAT_01af4648;
  if (cVar1 != '\0') {
    FUN_00767310();
    FUN_007670d0();
    FUN_00745290();
    FUN_00742330();
    FUN_00697510();
    FUN_00690d90();
    FUN_005eee20(9);
    return;
  }
  if (iVar3 != 0) {
    switch(in_ECX[0x8b]) {
    case 0:
      if (in_ECX[0x8c] != 0x20) {
        in_ECX[0x8b] = 1;
        FUN_005ed1c0(2);
        return;
      }
      cVar1 = (**(code **)(*in_ECX + 0xb8))();
      if (cVar1 != '\0') {
        return;
      }
    default:
      FUN_00767310();
      FUN_007670d0();
      FUN_00745290();
      FUN_00742330();
      FUN_00697510();
      FUN_00690d90();
      FUN_005eee20(2);
      break;
    case 1:
      in_ECX[0x8b] = -(uint)(in_ECX[0x8c] != 0x20) & 2;
      FUN_005ed1c0(2);
      return;
    case 2:
      in_ECX[0x8b] = (uint)(in_ECX[0x8c] != 0x20) * 2 + 1;
      FUN_005ed1c0(2);
      return;
    case 3:
      if (in_ECX[0x8c] == 0x20) {
        in_ECX[0x8b] = 2;
        FUN_006d7bd0(uVar8);
        iVar3 = *in_ECX;
        FUN_0041c1e0(0xff000000);
        (**(code **)(iVar3 + 0xac))(0x41a00000);
        FUN_005ed1c0(2);
        return;
      }
      in_ECX[0x8b] = 4;
      FUN_00569220();
      FUN_006d7bd0(DAT_01af464c);
      FUN_005ed1c0(2);
      return;
    case 4:
      if (in_ECX[0x8c] == 0x20) {
        in_ECX[0x8b] = 3;
        FUN_005ed1c0(2);
        return;
      }
      iVar3 = in_ECX[0x80];
      if (iVar3 != 0) {
        iVar4 = FUN_006d52d0();
        if (iVar4 != 0) {
          FUN_00505f00();
          uVar8 = 0;
          puVar2[2] = 4;
          puVar2[1] = 0x12;
          FUN_00607c90(0);
          uVar8 = FUN_005c6d70(uVar8);
          uVar9 = 1;
          FUN_00607c90(1);
          uVar9 = FUN_005c6d70(uVar9);
          FUN_00607c90();
          FUN_005c1ba0();
          iVar3 = FUN_005c2e50(uVar8);
          FUN_00505f50(0,*(undefined4 *)(iVar3 + 0x10));
          iVar3 = FUN_005c2e50(uVar9);
          FUN_00505f50(1,*(undefined4 *)(iVar3 + 0x10));
          iVar3 = FUN_005c2e50(uVar8);
          FUN_00505f70(0,*(undefined4 *)(iVar3 + 0x14));
          iVar3 = FUN_005c2e50(uVar9);
          FUN_00505f70(1,*(undefined4 *)(iVar3 + 0x14));
          iVar3 = FUN_005c2e50(uVar8);
          FUN_00505f90(0,*(undefined4 *)(iVar3 + 0x18));
          iVar3 = FUN_005c2e50(uVar9);
          FUN_00505f90(1,*(undefined4 *)(iVar3 + 0x18));
          FUN_005c2e50(uVar8);
          uVar5 = FUN_00e6bbf0();
          FUN_00505fd0(0,uVar5);
          FUN_005c2e50(uVar9);
          uVar5 = FUN_00e6bbf0();
          FUN_00505fd0(1,uVar5);
          local_18 = -1;
          local_1c = -1;
          local_24 = 0;
          local_28 = 0;
          iVar3 = FUN_005c2e50(uVar8);
          if ((*(float *)(iVar3 + 4) == 8.0) &&
             (iVar3 = FUN_005c2e50(uVar9), *(float *)(iVar3 + 4) == 8.0)) {
            FUN_00505fb0(0,1);
            uVar8 = 1;
          }
          else {
            iVar3 = FUN_005c2e50(uVar8);
            if ((*(float *)(iVar3 + 4) != 8.0) &&
               (iVar3 = FUN_005c2e50(uVar9), *(float *)(iVar3 + 4) == 8.0)) {
              FUN_00505fb0(0,0);
              FUN_00505fb0(1,1);
              iVar3 = FUN_005c2e50(uVar9);
              local_18 = *(int *)(iVar3 + 0x10);
              iVar3 = FUN_005c2e50(uVar9);
              local_1c = *(int *)(iVar3 + 0x14);
              local_28 = 2;
              goto LAB_006d8507;
            }
            iVar3 = FUN_005c2e50(uVar8);
            if ((*(float *)(iVar3 + 4) == 8.0) &&
               (iVar3 = FUN_005c2e50(uVar9), *(float *)(iVar3 + 4) != 8.0)) {
              FUN_00505fb0(0,1);
              FUN_00505fb0(1,0);
              FUN_006d58f0(1);
              iVar3 = FUN_005c2e50(uVar8);
              local_18 = *(int *)(iVar3 + 0x10);
              iVar3 = FUN_005c2e50(uVar8);
              local_1c = *(int *)(iVar3 + 0x14);
              local_28 = 1;
              goto LAB_006d8507;
            }
            iVar3 = FUN_005c2e50(uVar8);
            if ((*(float *)(iVar3 + 4) == 8.0) ||
               (iVar3 = FUN_005c2e50(uVar9), *(float *)(iVar3 + 4) == 8.0)) goto LAB_006d8507;
            FUN_00505fb0(0,0);
            uVar8 = 0;
          }
          FUN_00505fb0(1,uVar8);
LAB_006d8507:
          puVar2[0xf] = "MNS_SIS.fev";
          FUN_006bf420();
          FUN_006bf450();
          FUN_006bf460();
          uVar8 = FUN_00521410(in_ECX[0x65],in_ECX[0x8f],in_ECX[0x90]);
          if ((local_18 != -1) || (local_1c != -1)) {
            piVar6 = &DAT_011ab8ac;
            iVar3 = 0;
            do {
              if ((piVar6[-1] == local_18) && (*piVar6 == local_1c)) {
                local_24 = (&DAT_011ab8b0)[iVar3 * 4];
                break;
              }
              piVar6 = piVar6 + 4;
              iVar3 = iVar3 + 1;
            } while ((int)piVar6 < 0x11ac0fc);
            local_c = 0;
            iVar3 = FUN_005210d0(uVar8);
            if (0 < *(int *)(iVar3 + 0x18)) {
              do {
                iVar3 = local_c;
                FUN_005210d0(uVar8);
                piVar6 = (int *)FUN_00509de0(iVar3);
                if (*piVar6 == local_24) {
                  FUN_005210d0(uVar8);
                  puVar7 = (undefined4 *)FUN_006d54a0(local_c);
                  *puVar2 = *puVar7;
                  goto LAB_006d85e7;
                }
                local_c = local_c + 1;
                iVar3 = FUN_005210d0(uVar8);
              } while (local_c < *(int *)(iVar3 + 0x18));
            }
          }
          *puVar2 = 1;
LAB_006d85e7:
          FUN_006bf430();
          FUN_006bf440();
          iVar4 = 0;
          iVar3 = FUN_005210d0(uVar8);
          if (0 < *(int *)(iVar3 + 0x18)) {
            do {
              iVar3 = iVar4;
              FUN_005210d0(uVar8);
              piVar6 = (int *)FUN_00509de0(iVar3);
              if (*piVar6 == local_24) {
                if (local_28 == 1) {
                  iVar3 = iVar4;
                  FUN_005210d0(uVar8);
                  puVar2 = (undefined4 *)FUN_00509de0(iVar3);
                  FUN_006d2190(0,*puVar2);
                  iVar3 = iVar4;
                  FUN_005210d0(uVar8);
                  puVar2 = (undefined4 *)FUN_00509de0(iVar3);
                  FUN_006d2190(1,*puVar2);
                  iVar3 = iVar4;
                  FUN_005210d0(uVar8);
                  puVar2 = (undefined4 *)FUN_00509de0(iVar3);
                  FUN_006d2190(2,*puVar2);
                }
                else if (local_28 == 2) {
                  iVar3 = iVar4;
                  FUN_005210d0(uVar8);
                  puVar2 = (undefined4 *)FUN_00509de0(iVar3);
                  FUN_006d21a0(0,*puVar2);
                  iVar3 = iVar4;
                  FUN_005210d0(uVar8);
                  puVar2 = (undefined4 *)FUN_00509de0(iVar3);
                  FUN_006d21a0(1,*puVar2);
                  iVar3 = iVar4;
                  FUN_005210d0(uVar8);
                  puVar2 = (undefined4 *)FUN_00509de0(iVar3);
                  FUN_006d21a0(2,*puVar2);
                }
              }
              iVar4 = iVar4 + 1;
              iVar3 = FUN_005210d0(uVar8);
            } while (iVar4 < *(int *)(iVar3 + 0x18));
          }
          iVar3 = FUN_005210d0(uVar8);
          uVar9 = FUN_00521ca0(*(undefined4 *)(iVar3 + 0x14));
          FUN_006ae290(uVar9);
          iVar3 = FUN_005210d0(uVar8);
          uVar9 = FUN_00521b80(*(undefined4 *)(iVar3 + 0x10));
          FUN_006ae280(uVar9);
          iVar3 = FUN_005210d0(uVar8);
          uVar8 = FUN_00521f00(*(undefined4 *)(iVar3 + 0xc));
          FUN_006bf400(uVar8);
          FUN_00767310();
          FUN_007670d0();
          FUN_00745290();
          FUN_00742330();
          FUN_00697510();
          FUN_00690d90();
          FUN_005eee20(0x12);
          return;
        }
        if ((iVar3 != 0) && (iVar3 = FUN_006d52e0(), iVar3 != 0)) {
          cVar1 = (**(code **)(*in_ECX + 0xb0))();
          if (cVar1 == '\0') {
            in_ECX[0x8b] = 5;
            FUN_005ed1c0(2);
            return;
          }
          return;
        }
      }
    case 5:
      FUN_007da600();
      iVar3 = FUN_007d8fc0();
      if ((iVar3 == 0) && (cVar1 = (**(code **)(*in_ECX + 0xb0))(), cVar1 == '\0')) {
        FUN_006d7bd0(DAT_01af4648);
        in_ECX[0xae] = 1;
        in_ECX[0x8b] = 0;
        FUN_005ed1c0(2);
        return;
      }
    }
  }
  return;
}

