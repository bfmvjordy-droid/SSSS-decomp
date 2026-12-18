// rea decompile_all
// name: FUN_00775850
// address: 0x775850
// body: available
// range: 0x775850-0x775b89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00775850(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  
  if (*(int *)(in_ECX + 0x154) != 0) {
    fVar1 = *(float *)(in_ECX + 0x1d0);
    *(uint *)(in_ECX + 0x1dc) =
         *(uint *)(in_ECX + 0x1dc) | (uint)(!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0));
    *(undefined4 *)(in_ECX + 0x154) = 0;
  }
  local_14 = (undefined4 *)(in_ECX + 0x160);
  if (*(int *)(in_ECX + 0x158) == 0) {
    local_20 = in_ECX;
    local_1c = FUN_0051c360();
    if (param_2 == 0) {
      local_24 = (undefined4 *)FUN_007703b0();
      FUN_007c2860();
      piVar3 = (int *)FUN_007c12f0();
      if ((*piVar3 != 0) && (iVar5 = FUN_007714e0(), iVar5 < 0)) {
        local_18 = FUN_00528050(2);
        local_24 = (undefined4 *)(float)(int)local_24;
        iVar5 = FUN_0076ff20();
        if ((float)local_24 < (float)local_18 * *(float *)(iVar5 + 0x14) + (float)local_1c) {
          param_1 = local_18;
        }
      }
      FUN_00774c50(param_1);
    }
    else {
      FUN_00771dd0(param_2);
    }
    FUN_00771e40(*(undefined4 *)(in_ECX + 0x150));
    iVar5 = FUN_0076ff10();
    if ((iVar5 != 0) && (iVar5 = FUN_0051c360(), iVar5 < local_1c)) {
      if (param_2 == 0) {
        FUN_007c2860();
        piVar3 = (int *)FUN_007c12f0();
        if (*piVar3 == 0) goto LAB_00775a3f;
      }
      FUN_0076ff20();
      iVar4 = FUN_0076feb0();
      FUN_004354f0(*(undefined4 *)(in_ECX + 0xc + iVar4 * 4));
      iVar5 = local_20;
      *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 0x2c + iVar4 * 4);
      local_24 = (undefined4 *)(in_ECX + 0x198);
      puVar6 = local_14;
      puVar7 = local_24;
      for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_0076fec0(*(undefined4 *)(local_20 + 8));
      uVar2 = FUN_00771510();
      FUN_00771450(uVar2);
      iVar4 = FUN_0076ff20();
      *(undefined4 *)(iVar4 + 0x14) = 0;
      *(undefined4 *)(iVar5 + 0x1d0) = 0;
      *(undefined4 *)(iVar5 + 0x1dc) = 0;
      *(undefined4 *)(iVar5 + 0x1d4) = 0x3e800000;
      in_ECX = local_20;
    }
  }
  else {
    FUN_00774c50(0);
    uVar2 = FUN_0076fee0();
    FUN_00771450(uVar2);
    FUN_00771e40(1);
    if (*(int *)(in_ECX + 0x15c) != 0) {
      *(undefined4 *)(in_ECX + 0x1d0) = 0x3f800000;
    }
    FUN_0076fcc0(0);
  }
LAB_00775a3f:
  local_14 = (undefined4 *)0x3f800000;
  if (*(int *)(in_ECX + 0x1dc) == 0) {
    uVar2 = FUN_0076fee0();
    local_24 = (undefined4 *)FUN_0051bcb0(uVar2);
    iVar5 = FUN_0076ff00();
    local_24 = (undefined4 *)((int)local_24 + iVar5);
    if ((int)local_24 < 0) {
      local_14 = (undefined4 *)(1.0 - (float)(int)local_24 * -1.5258789e-05);
      if ((float)local_14 < 0.0) {
        local_14 = (undefined4 *)0x0;
        goto LAB_00775ab4;
      }
      if ((float)local_14 < 1.0) goto LAB_00775ab4;
    }
  }
  if (1.0 <= *(float *)(in_ECX + 0x1d0)) {
    return;
  }
LAB_00775ab4:
  FUN_00771e40(*(undefined4 *)(in_ECX + 0x150));
  fVar8 = (float10)FUN_0045f060(param_1);
  fVar9 = fVar8 * (float10)*(float *)(in_ECX + 0x1d4) + (float10)*(float *)(in_ECX + 0x1d0);
  *(float *)(in_ECX + 0x1d0) = (float)fVar9;
  fVar8 = (float10)1;
  if (fVar8 < fVar9) {
    *(float *)(in_ECX + 0x1d0) = (float)fVar8;
  }
  fVar9 = (float10)(float)local_14 * (float10)*(float *)(in_ECX + 0x1d0);
  local_24 = (undefined4 *)(float)fVar9;
  if (fVar9 < fVar8) {
    FUN_00437de0();
    local_60 = *(undefined4 *)PTR_DAT_01ed9538;
    local_5c = *(undefined4 *)(PTR_DAT_01ed9538 + 4);
    local_58 = *(undefined4 *)(PTR_DAT_01ed9538 + 8);
    local_54 = *(undefined4 *)(PTR_DAT_01ed9538 + 0xc);
    uVar2 = FUN_0076fdb0();
    FUN_0042a3e0(uVar2);
    local_38 = 1.0 - (float)local_24;
    local_40 = 0;
    local_3c = 0;
    local_34 = 0x1c;
    FUN_004360a0(*(undefined4 *)(in_ECX + 8),&local_60);
  }
  return;
}

