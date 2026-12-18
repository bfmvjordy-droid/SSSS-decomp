// rea decompile_all
// name: FUN_006da600
// address: 0x6da600
// body: available
// range: 0x6da600-0x6da688 inclusive
// range: 0x6da690-0x6da9b9 inclusive
// range: 0x6da9c0-0x6dabb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006da600(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  undefined4 *puVar9;
  bool bVar10;
  float10 fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined1 local_4c [16];
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f16120;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  uVar1 = FUN_005c6e30();
  *(undefined4 *)(in_ECX + 0x238) = uVar1;
  uVar8 = 0;
  iVar2 = FUN_006d54b0();
  if (iVar2 != 0) {
    do {
      FUN_006d54c0(uVar8);
      FUN_006d91f0();
      uVar8 = uVar8 + 1;
      uVar3 = FUN_006d54b0();
    } while (uVar8 < uVar3);
  }
  FUN_006d9c40();
  local_14 = 0;
  if (0 < *(int *)(*(int *)(in_ECX + 0x194) + 8)) {
    do {
      iVar2 = local_14;
      iVar4 = FUN_005210d0(local_14);
      if (*(int *)(iVar4 + 4) == *(int *)(in_ECX + 0x23c)) {
        FUN_006d7840();
        local_8 = 0;
        local_18 = 0;
        iVar4 = FUN_005210d0(iVar2);
        if (0 < *(int *)(iVar4 + 0x18)) {
          do {
            puVar9 = &DAT_011ab8a8;
            do {
              iVar2 = local_18;
              FUN_005210d0(local_14);
              piVar5 = (int *)FUN_00509de0(iVar2);
              if (puVar9[2] == *piVar5) {
                local_38 = puVar9[1];
                local_3c = *puVar9;
                local_30 = puVar9[3];
                iVar2 = local_18;
                local_34 = puVar9[2];
                FUN_005210d0(local_14);
                puVar6 = (undefined4 *)FUN_00509de0(iVar2);
                local_30 = *puVar6;
                FUN_006d9170(&local_3c);
              }
              puVar9 = puVar9 + 4;
            } while ((int)puVar9 < 0x11ac0f8);
            iVar4 = local_18 + 1;
            local_18 = iVar4;
            iVar2 = FUN_005210d0(local_14);
          } while (iVar4 < *(int *)(iVar2 + 0x18));
          iVar2 = local_14;
        }
        FUN_006d7840();
        iVar4 = 0;
        local_8._0_1_ = 1;
        if (0 < 8 - *(int *)(in_ECX + 0x238)) {
          do {
            FUN_00722050();
            uVar8 = FUN_00721f10();
            uVar3 = FUN_006d54d0();
            uVar1 = FUN_006d7200(uVar8 % uVar3);
            FUN_006d9170(uVar1);
            FUN_006d7860(&local_1c);
            FUN_006d7230(uVar8 % uVar3);
            FUN_006d8a70(&local_18,local_1c);
            iVar4 = iVar4 + 1;
          } while (iVar4 < 8 - *(int *)(in_ECX + 0x238));
          iVar2 = local_14;
        }
        FUN_006da4d0(local_4c);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_006d8a60();
        local_8 = 0xffffffff;
        FUN_006d8a60();
      }
      local_14 = iVar2 + 1;
    } while (local_14 < *(int *)(*(int *)(in_ECX + 0x194) + 8));
  }
  iVar2 = 0;
  uVar1 = FUN_006d54b0();
  *(undefined4 *)(in_ECX + 0x2a8) = uVar1;
  local_14 = 0;
  if (0 < *(int *)(*(int *)(in_ECX + 0x194) + 8)) {
    puVar9 = (undefined4 *)(in_ECX + 600);
    do {
      local_1c = *(int *)(in_ECX + 0x194) + 0x10;
      iVar4 = FUN_005210d0(iVar2);
      if (*(int *)(iVar4 + 4) == *(int *)(in_ECX + 0x23c)) {
        iVar4 = FUN_005210d0(iVar2);
        puVar9[10] = *(undefined4 *)(&DAT_01af45d4 + *(int *)(iVar4 + 0xc) * 4);
        iVar4 = FUN_005210d0(iVar2);
        *puVar9 = *(undefined4 *)(iVar4 + 8);
        iVar4 = FUN_00724680(*(undefined4 *)(in_ECX + 0x23c),local_14);
        uVar1 = DAT_01af45cc;
        if (iVar4 == 0) {
          puVar9[10] = 0xffffffff;
          *puVar9 = uVar1;
        }
        local_14 = local_14 + 1;
        puVar9 = puVar9 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(in_ECX + 0x194) + 8));
  }
  FUN_005524e0();
  FUN_00596ae0(0xf,0,0x41200000);
  FUN_005dad40(DAT_01af45d0,in_ECX + 600,*(undefined4 *)(in_ECX + 0x2a8),0,0x44060000);
  FUN_005da480(*(undefined4 *)(in_ECX + 0x240));
  fVar11 = (float10)FUN_005af4d0();
  fVar13 = (float)((float10)(param_2 / 2) - fVar11 * (float10)0.5);
  fVar11 = (float10)FUN_005af4c0(fVar13);
  FUN_005af490((float)((float10)364.0 - fVar11 * (float10)0.5),fVar13);
  iVar2 = 0;
  do {
    FUN_005d8930(iVar2,0);
    FUN_005d89a0(iVar2,0);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  iVar2 = 0;
  do {
    iVar4 = FUN_005d8860();
    iVar4 = iVar2 + iVar4;
    if (iVar4 < *(int *)(in_ECX + 0x2a8)) {
      iVar7 = FUN_00724680(*(undefined4 *)(in_ECX + 0x23c),iVar4);
      if (iVar7 == 1) {
        FUN_005d8930(iVar2,1);
      }
      else {
        iVar4 = FUN_00724680(*(undefined4 *)(in_ECX + 0x23c),iVar4);
        if (iVar4 == 3) {
          FUN_005d89a0(iVar2,1);
        }
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  FUN_00568f90(1);
  FUN_006d6690(&DAT_011ab7d8,3);
  FUN_00595450();
  FUN_006d8990();
  FUN_00607c90();
  FUN_005c1ba0();
  iVar4 = 0;
  local_14 = 0;
  iVar2 = FUN_005c1bb0();
  if (0 < iVar2) {
    do {
      if (*(int *)(in_ECX + 0x238) + -1 < iVar4) {
        iVar2 = local_14;
        FUN_006d71d0(*(undefined4 *)(in_ECX + 0x240));
        puVar9 = (undefined4 *)FUN_006d7200(iVar2);
        iVar2 = FUN_005c2e50(iVar4);
        *(undefined4 *)(iVar2 + 0x10) = *puVar9;
        iVar2 = local_14;
        FUN_006d71d0(*(undefined4 *)(in_ECX + 0x240));
        iVar2 = FUN_006d7200(iVar2);
        iVar7 = FUN_005c2e50(iVar4);
        local_14 = local_14 + 1;
        *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar2 + 4);
      }
      else {
        iVar2 = FUN_005c2e50(iVar4);
        *(undefined4 *)(iVar2 + 0x10) = 0;
        iVar2 = FUN_005c2e50(iVar4);
        *(undefined4 *)(iVar2 + 0x14) = 0;
      }
      iVar4 = iVar4 + 1;
      iVar2 = FUN_005c1bb0();
    } while (iVar4 < iVar2);
  }
  if (*(int *)(in_ECX + 0x208) != 0) {
    iVar2 = *(int *)(in_ECX + 0x280 + *(int *)(in_ECX + 0x240) * 4);
    uVar1 = 0xffffffff;
    bVar10 = iVar2 == -1;
    if (bVar10) {
      uVar12 = DAT_01af45cc;
      FUN_00547b90(DAT_01af45cc,0xffffffff);
      uVar1 = FUN_007dedb0(uVar12,uVar1);
      FUN_005c1950(1,uVar1);
      uVar1 = *(undefined4 *)(in_ECX + 0x238);
    }
    else {
      FUN_00547b90(iVar2);
      uVar1 = FUN_007dedb0(iVar2,uVar1);
      FUN_005c1950(1,uVar1);
      uVar1 = *(undefined4 *)(in_ECX + 0x238);
    }
    FUN_005c3150(uVar1,!bVar10);
  }
  uVar1 = 0;
  FUN_00607c90(0);
  FUN_00547c90(uVar1);
  ExceptionList = local_10;
  return;
}

