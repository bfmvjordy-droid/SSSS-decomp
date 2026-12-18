// rea decompile_all
// name: FUN_00d0de10
// address: 0xd0de10
// body: available
// range: 0xd0de10-0xd0e054 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d0de10(int *param_1,int param_2,int param_3,undefined4 param_4,byte param_5,
                 float *param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  char *pcVar5;
  int *in_ECX;
  int *piVar6;
  int iVar7;
  undefined1 local_c5 [5];
  int *local_c0;
  undefined4 local_bc;
  undefined4 *local_b8;
  int *local_b4;
  undefined **local_b0;
  undefined4 local_ac;
  int local_a4;
  undefined4 local_a0;
  undefined1 local_9c;
  undefined1 local_9b;
  int *local_98;
  int **local_94;
  int local_90 [2];
  undefined4 *local_88;
  undefined4 local_84;
  undefined **local_80;
  int local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  int local_5c [11];
  undefined4 local_30;
  int iStack_2c;
  undefined4 local_20;
  
  local_9c = (param_5 & 0x60) != 0;
  if ((*(int *)(param_2 + 0x24) != 0) || ((bool)local_9c)) {
    local_90[0] = *in_ECX;
    local_60 = 0x3f800000;
    local_7c = 0x3f800000;
    local_ac = 0x3f800000;
    local_88 = &DAT_01b05790;
    local_b8 = &DAT_01b05790;
    local_a4 = param_3;
    local_a0 = param_4;
    local_5c[0] = -1;
    local_5c[3] = 0xffffffff;
    local_90[1] = 0xffffffff;
    local_98 = local_90 + 4;
    local_b4 = local_90;
    local_94 = &local_c0;
    local_80 = hkpClosestRayHitCollector::vftable;
    local_20 = 0;
    local_30 = 0;
    local_84 = 0;
    local_c0 = param_1;
    local_bc = 0;
    local_b0 = _anon_10D54C6B::hkpStaticCompoundShape_RayHitCollectorWrapper::vftable;
    local_9b = 0;
    (**(code **)(*param_1 + 0x1c))(param_2,&local_c0,&local_b0);
    if (iStack_2c == 0) {
      return;
    }
    puVar2 = (undefined4 *)in_ECX[0x10];
    if (puVar2[0x10] == 0) {
      FUN_005e8b60(local_90 + 5);
    }
    else {
      *puVar2 = local_7c;
      puVar2[1] = uStack_78;
      puVar2[2] = uStack_74;
      puVar2[3] = uStack_70;
      puVar2[4] = uStack_6c;
      puVar2[5] = uStack_68;
      puVar2[6] = uStack_64;
      puVar2[7] = local_60;
      iVar7 = 0;
      piVar6 = local_5c;
      do {
        iVar3 = *piVar6;
        *(int *)(in_ECX[0x10] + 0x20 + *(int *)(in_ECX[0x10] + 0x40) * 4) = iVar3;
        *(int *)(in_ECX[0x10] + 0x40) = *(int *)(in_ECX[0x10] + 0x40) + 1;
        iVar7 = iVar7 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar3 != -1);
      *(int *)(in_ECX[0x10] + 0x40) = *(int *)(in_ECX[0x10] + 0x40) - iVar7;
    }
  }
  else {
    pcVar5 = (char *)(**(code **)(*param_1 + 0x18))(local_c5,param_2,in_ECX[0x10]);
    if (*pcVar5 == '\0') {
      return;
    }
    iVar7 = in_ECX[0x10];
    uVar1 = *(uint *)(iVar7 + 0x20 + *(int *)(iVar7 + 0x40) * 4);
    if ((((param_5 & 1) == 0) || (((char)param_1[2] != '\v' && ((char)param_1[2] != '\n')))) &&
       (uVar1 != 0xffffffff)) {
      *(uint *)(iVar7 + 0x20 + *(int *)(iVar7 + 0x40) * 4) =
           param_3 << (*(byte *)(*in_ECX + 0x18) & 0x1f) | uVar1;
    }
    else {
      *(int *)(iVar7 + 0x20 + *(int *)(iVar7 + 0x40) * 4) =
           param_3 << (*(byte *)(*in_ECX + 0x18) & 0x1f);
      *(int *)(in_ECX[0x10] + 0x40) = *(int *)(in_ECX[0x10] + 0x40) + 1;
      *(undefined4 *)(in_ECX[0x10] + 0x20 + *(int *)(in_ECX[0x10] + 0x40) * 4) = 0xffffffff;
      *(int *)(in_ECX[0x10] + 0x40) = *(int *)(in_ECX[0x10] + 0x40) + -1;
    }
  }
  fVar4 = *(float *)(in_ECX[0x10] + 0x10) * param_6[7];
  in_ECX[0x11] = (int)fVar4;
  param_6[7] = fVar4;
  in_ECX[8] = (int)(fVar4 * param_6[4] + *param_6);
  in_ECX[9] = (int)(param_6[5] * fVar4 + param_6[1]);
  in_ECX[10] = (int)(param_6[6] * fVar4 + param_6[2]);
  in_ECX[0xb] = (int)(fVar4 * param_6[7] + param_6[3]);
  *(undefined4 *)(in_ECX[0x10] + 0x10) = 0x3f800000;
  in_ECX[0x18] = param_3;
  return;
}

