// rea decompile_all
// name: FUN_005c8cb0
// address: 0x5c8cb0
// body: available
// range: 0x5c8cb0-0x5c91dc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c8cb0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  float10 fVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  
  uVar8 = 0;
  FUN_00607c90(0);
  iVar2 = FUN_005c6d70(uVar8);
  uVar8 = 1;
  local_18 = iVar2;
  FUN_00607c90(1);
  local_14 = FUN_005c6d70(uVar8);
  FUN_00607c90();
  uVar8 = FUN_005c6d30();
  *(undefined4 *)(in_ECX + 0x3d4) = uVar8;
  FUN_00607c90();
  uVar8 = FUN_005c6d50();
  *(undefined4 *)(in_ECX + 0x3d8) = uVar8;
  switch(*(undefined4 *)(in_ECX + 0x3e0)) {
  case 0:
    break;
  case 1:
    goto switchD_005c8d24_caseD_1;
  case 2:
    goto switchD_005c8d24_caseD_2;
  case 3:
    if (*(int *)(in_ECX + 0x3f8) == 0) {
      local_24 = in_ECX + 0x368;
      iVar2 = 0;
      do {
        cVar1 = FUN_00509f80();
        if (cVar1 == '\0') break;
        local_24 = local_24 + 4;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 6);
      fVar7 = (float10)FUN_00503f80();
      fVar7 = fVar7 + (float10)*(float *)(in_ECX + 0x3f4);
      *(float *)(in_ECX + 0x3f4) = (float)fVar7;
      if (fVar7 < (float10)1.5) {
        return;
      }
      iVar2 = FUN_007e1010();
      if (iVar2 == 0) {
        return;
      }
    }
    FUN_00722050();
    uVar6 = FUN_00721f10();
    iVar2 = local_18;
    if ((uVar6 & 1) == 0) {
      iVar2 = local_14;
    }
    iVar2 = FUN_005c2e50(iVar2);
    *(undefined4 *)(iVar2 + 0x1c) = 1;
    iVar2 = local_18;
    if ((uVar6 & 1) == 0) {
      iVar2 = local_14;
    }
    FUN_00607c90();
    local_24 = FUN_005c6df0();
    iVar2 = FUN_005c2e50(iVar2);
    *(int *)(iVar2 + 0x20) = local_24;
    uVar8 = 0;
    *(undefined4 *)(in_ECX + 0x3dc) = 3;
    *(undefined4 *)(in_ECX + 0x3e0) = 0;
    goto LAB_005c91c8;
  case 4:
    if (*(int *)(in_ECX + 0x3f8) == 0) {
      fVar7 = (float10)FUN_00503f80();
      fVar7 = fVar7 + (float10)*(float *)(in_ECX + 0x3f4);
      *(float *)(in_ECX + 0x3f4) = (float)fVar7;
      if (fVar7 < (float10)1) {
        return;
      }
      iVar2 = FUN_007e1010();
      if (iVar2 == 0) {
        return;
      }
    }
    uVar8 = 1;
    *(undefined4 *)(in_ECX + 0x3dc) = 0;
    *(undefined4 *)(in_ECX + 0x3e0) = 0;
LAB_005c91c8:
    *(undefined4 *)(in_ECX + 0x3c4) = uVar8;
    *(undefined4 *)(in_ECX + 0x3c0) = uVar8;
  default:
    goto switchD_005c8d24_default;
  }
  if ((iVar2 == -1) || (local_14 == -1)) {
    piVar3 = (int *)FUN_005c2e50(0);
    iVar2 = *piVar3;
    local_18 = iVar2;
    piVar3 = (int *)FUN_005c2e50(1);
    local_14 = *piVar3;
    uVar8 = 0;
    iVar5 = iVar2;
    FUN_00607c90(0,iVar2);
    FUN_005c6d90(uVar8,iVar5);
    uVar8 = 1;
    iVar5 = local_14;
    FUN_00607c90(1,local_14);
    FUN_005c6d90(uVar8,iVar5);
  }
  if ((*(int *)(in_ECX + 0x3d4) == -1) || (*(int *)(in_ECX + 0x3d8) == -1)) {
    uVar8 = 0;
    *(undefined4 *)(in_ECX + 0x3d4) = 0;
    *(undefined4 *)(in_ECX + 0x3d8) = 0;
    FUN_00607c90(0);
    FUN_005c6d40(uVar8);
    uVar8 = *(undefined4 *)(in_ECX + 0x3d8);
    FUN_00607c90(uVar8);
    FUN_005c6d60(uVar8);
  }
  FUN_00541ae0(0x3f800000);
  FUN_00541ae0(0x3f800000);
  *(undefined4 *)(in_ECX + 0x3f4) = 0;
  *(undefined4 *)(in_ECX + 0x3e0) = 1;
switchD_005c8d24_caseD_1:
  if (*(int *)(in_ECX + 0x3f8) == 0) {
    fVar7 = (float10)FUN_00503f80();
    fVar7 = fVar7 + (float10)*(float *)(in_ECX + 0x3f4);
    *(float *)(in_ECX + 0x3f4) = (float)fVar7;
    if (fVar7 < (float10)1) {
switchD_005c8d24_default:
      return;
    }
  }
  *(undefined4 *)(in_ECX + 0x3e0) = 2;
switchD_005c8d24_caseD_2:
  iVar5 = *(int *)(in_ECX + 0x3d4);
  if (iVar5 == 0) {
    puVar9 = local_50;
  }
  else {
    if (iVar5 == 1) {
      puVar4 = (undefined4 *)FUN_00540b60(local_60);
      local_40 = *puVar4;
      local_3c = puVar4[1];
      local_38 = puVar4[2];
      local_34 = puVar4[3];
      goto LAB_005c8eac;
    }
    if (iVar5 != 2) goto LAB_005c8eac;
    puVar9 = local_70;
  }
  puVar4 = (undefined4 *)FUN_00540b60(puVar9);
  local_40 = *puVar4;
  local_3c = puVar4[1];
  local_38 = puVar4[2];
  local_34 = puVar4[3];
LAB_005c8eac:
  iVar2 = FUN_005c2e50(iVar2);
  if ((*(float *)(iVar2 + 4) == 8.0) &&
     (iVar2 = FUN_005c2e50(local_14), *(float *)(iVar2 + 4) == 8.0)) {
    local_20 = in_ECX + 0x368;
    iVar2 = 1;
    *(undefined4 *)(in_ECX + 0x3e0) = 3;
  }
  else {
    local_20 = in_ECX + 0x350;
    iVar2 = 0;
    *(undefined4 *)(in_ECX + 0x3e0) = 4;
  }
  if (*(int *)(in_ECX + 0x3f8) == 0) {
    local_24 = 0;
    local_1c = 0;
    iVar5 = FUN_005c1bb0();
    if (iVar5 != 0) {
      do {
        iVar5 = FUN_005c6ca0(local_1c);
        if (0 < *(int *)(iVar5 + 0x20)) {
          local_24 = local_24 + 1;
        }
        local_1c = local_1c + 1;
        uVar6 = FUN_005c1bb0();
      } while (local_1c < uVar6);
    }
    FUN_005c6bc0(*(undefined4 *)(&DAT_01ae8960 + local_24 * 8),
                 *(undefined4 *)(&DAT_01ae8964 + local_24 * 8));
    (**(code **)(**(int **)(in_ECX + 0x348 + iVar2 * 4) + 0x34))(&local_40);
    (**(code **)(**(int **)(in_ECX + 0x348 + iVar2 * 4) + 0x1c))(1);
    FUN_00508100();
    FUN_00540c50(0);
    iVar2 = 0;
    do {
      (**(code **)(**(int **)(local_20 + iVar2 * 4) + 0x34))(&local_40);
      (**(code **)(**(int **)(local_20 + iVar2 * 4) + 0x1c))(1);
      FUN_00540c50(0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 6);
    FUN_005c6c70(0x24);
  }
  puVar4 = (undefined4 *)(in_ECX + 0x328);
  local_24 = 8;
  do {
    (**(code **)(*(int *)*puVar4 + 0x1c))(0);
    puVar4 = puVar4 + 1;
    local_24 = local_24 + -1;
  } while (local_24 != 0);
  (**(code **)(**(int **)(in_ECX + 0x328 + local_18 * 4) + 0x1c))(1);
  FUN_00508100();
  FUN_00540c90(0,0x41200000,0);
  (**(code **)(**(int **)(in_ECX + 0x328 + local_14 * 4) + 0x1c))(1);
  FUN_00508100();
  FUN_00540c90(0,0x41200000,0);
  *(undefined4 *)(in_ECX + 0x3f4) = 0;
  return;
}

