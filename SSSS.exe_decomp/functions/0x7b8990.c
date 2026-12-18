// rea decompile_all
// name: FUN_007b8990
// address: 0x7b8990
// body: available
// range: 0x7b8990-0x7b8d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007b8990(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int in_ECX;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 uVar13;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    return;
  }
  if (*(int *)(in_ECX + 8) == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x1c) != 1) {
    return;
  }
  if (*(int *)(param_2 + 0x4c) == 0) {
    uVar13 = *(undefined4 *)(param_2 + 0x20);
    uVar5 = *(undefined4 *)(param_2 + 0x24);
    uVar1 = *(undefined4 *)(param_2 + 0x28);
    if (param_3 == 0) {
      puVar8 = (undefined4 *)FUN_0045ef00();
      uVar2 = puVar8[1];
      uVar3 = puVar8[2];
      fVar10 = (float10)FUN_007c9a30(*(float *)(param_2 + 4) * *(float *)(param_2 + 0x14),
                                     *(undefined4 *)(param_2 + 0x14),uVar13,*puVar8);
      fVar11 = (float10)FUN_007c9a30(*(float *)(param_2 + 4) * *(float *)(param_2 + 0x14),
                                     *(undefined4 *)(param_2 + 0x14),uVar5,uVar2);
      fVar12 = (float10)FUN_007c9a30(*(float *)(param_2 + 4) * *(float *)(param_2 + 0x14),
                                     *(undefined4 *)(param_2 + 0x14),uVar1,uVar3);
      *(float *)(param_2 + 0x30) = (float)fVar10;
      *(float *)(param_2 + 0x34) = (float)fVar11;
      *(float *)(param_2 + 0x38) = (float)fVar12;
      FUN_00423e00((float *)(param_2 + 0x30));
    }
    else if (param_3 == 1) {
      puVar8 = (undefined4 *)FUN_005196e0();
      uVar2 = puVar8[1];
      uVar3 = puVar8[2];
      fVar10 = (float10)FUN_007c9a30(*(float *)(param_2 + 4) * *(float *)(param_2 + 0x14),
                                     *(undefined4 *)(param_2 + 0x14),uVar13,*puVar8);
      fVar11 = (float10)FUN_007c9a30(*(float *)(param_2 + 4) * *(float *)(param_2 + 0x14),
                                     *(undefined4 *)(param_2 + 0x14),uVar5,uVar2);
      fVar12 = (float10)FUN_007c9a30(*(float *)(param_2 + 4) * *(float *)(param_2 + 0x14),
                                     *(undefined4 *)(param_2 + 0x14),uVar1,uVar3);
      *(float *)(param_2 + 0x30) = (float)fVar10;
      *(float *)(param_2 + 0x34) = (float)fVar11;
      *(float *)(param_2 + 0x38) = (float)fVar12;
      FUN_00423dc0((float *)(param_2 + 0x30));
    }
    iVar6 = FUN_007b8400();
    goto LAB_007b8d2d;
  }
  if (*(int *)(param_2 + 0x4c) != 1) {
    return;
  }
  uVar4 = *(uint *)(param_2 + 0x50);
  if (uVar4 == 0) {
    if (param_3 == 0) {
      uVar13 = *(undefined4 *)(param_2 + 4);
      uVar5 = FUN_0045ef00(uVar13);
      FUN_00423d10(param_2 + 0x20,uVar5,uVar13);
LAB_007b8bab:
      FUN_00423e00(param_2 + 0x30);
    }
    else if (param_3 == 1) {
      uVar13 = *(undefined4 *)(param_2 + 4);
      uVar5 = FUN_005196e0(uVar13);
      FUN_00423d10(param_2 + 0x20,uVar5,uVar13);
      FUN_00423dc0(param_2 + 0x30);
      iVar6 = FUN_007b8400();
      goto LAB_007b8d2d;
    }
  }
  else {
    uVar13 = *(undefined4 *)(param_2 + 0x20);
    uVar5 = *(undefined4 *)(param_2 + 0x24);
    uVar1 = *(undefined4 *)(param_2 + 0x28);
    if (param_3 == 0) {
      piVar7 = (int *)FUN_0045ef00();
      iVar6 = *piVar7;
      local_8 = piVar7[1];
      local_c = piVar7[2];
    }
    else if (param_3 == 1) {
      piVar7 = (int *)FUN_005196e0();
      local_8 = piVar7[1];
      local_c = piVar7[2];
      iVar6 = *piVar7;
    }
    else {
      iVar6 = param_3;
    }
    iVar9 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
    if ((int)uVar4 < 1) {
      fVar10 = (float10)FUN_007c9a90(*(float *)(param_2 + 4) * *(float *)(param_2 + 0x14),
                                     *(undefined4 *)(param_2 + 0x14),uVar13,iVar6,iVar9);
      fVar11 = (float10)FUN_007c9a90(*(float *)(param_2 + 4) * *(float *)(param_2 + 0x14),
                                     *(undefined4 *)(param_2 + 0x14),uVar5,local_8,iVar9);
      fVar12 = (float10)FUN_007c9a90(*(float *)(param_2 + 4) * *(float *)(param_2 + 0x14),
                                     *(undefined4 *)(param_2 + 0x14),uVar1,local_c,iVar9);
    }
    else {
      fVar10 = (float10)FUN_007c9a60();
      fVar11 = (float10)FUN_007c9a60(*(float *)(param_2 + 4) * *(float *)(param_2 + 0x14),
                                     *(undefined4 *)(param_2 + 0x14),uVar5,local_8,iVar9);
      fVar12 = (float10)FUN_007c9a60(*(float *)(param_2 + 4) * *(float *)(param_2 + 0x14),
                                     *(undefined4 *)(param_2 + 0x14),uVar1,local_c,iVar9);
    }
    local_10 = (float)fVar10;
    local_14 = (float)fVar11;
    *(float *)(param_2 + 0x30) = local_10;
    *(float *)(param_2 + 0x34) = local_14;
    *(float *)(param_2 + 0x38) = (float)fVar12;
    if (param_3 == 0) goto LAB_007b8bab;
    if (param_3 == 1) {
      FUN_00423dc0(param_2 + 0x30);
      iVar6 = FUN_007b8400();
      goto LAB_007b8d2d;
    }
  }
  iVar6 = FUN_007b8400();
LAB_007b8d2d:
  if (iVar6 != 0) {
    FUN_007b8460();
  }
  return;
}

