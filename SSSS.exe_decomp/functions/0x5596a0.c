// rea decompile_all
// name: FUN_005596a0
// address: 0x5596a0
// body: available
// range: 0x5596a0-0x559b44 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005596a0(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int in_ECX;
  float10 fVar8;
  undefined4 uVar9;
  float local_f0 [5];
  float local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_88;
  undefined4 local_84;
  float local_80 [5];
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  local_8 = FUN_00607c90();
  iVar6 = *(int *)(in_ECX + 0x1e0);
  if (param_1 != iVar6) {
    iVar1 = *(int *)(in_ECX + 0x1dc);
    iVar5 = FUN_00526ec0();
    if (iVar5 == 5) {
      FUN_005563c0();
    }
    else {
      if (0.25 < (float)param_1 / (float)iVar1) {
        uVar9 = 0;
        if (param_1 < iVar6) {
          FUN_00556400(0);
          FUN_005563c0();
          goto LAB_00559701;
        }
      }
      else {
        uVar9 = 1;
      }
      FUN_00556400(uVar9);
    }
  }
LAB_00559701:
  iVar6 = *(int *)(in_ECX + 0x1dc);
  *(int *)(in_ECX + 0x1e0) = param_1;
  *(int *)(in_ECX + 0x1e4) = param_2;
  if (iVar6 < param_1) {
    *(int *)(in_ECX + 0x1e0) = iVar6;
  }
  if (*(int *)(in_ECX + 0x1e0) < 0) {
    *(undefined4 *)(in_ECX + 0x1e0) = 0;
  }
  if (iVar6 < param_2) {
    *(int *)(in_ECX + 0x1e4) = iVar6;
  }
  if (*(int *)(in_ECX + 0x1e4) < 0) {
    *(undefined4 *)(in_ECX + 0x1e4) = 0;
  }
  if (iVar6 <= *(int *)(in_ECX + 0x1e0)) {
    iVar6 = FUN_00526ec0();
    if (iVar6 == 5) {
      (**(code **)(**(int **)(in_ECX + 0x1ac) + 0x1c))();
      return;
    }
    (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x1c))(1);
    FUN_00540c50(0);
    FUN_00509f90(1);
    (**(code **)(**(int **)(in_ECX + 0x19c) + 0x1c))(1);
    FUN_00540c50(0);
    FUN_00509f90(1);
    (**(code **)(**(int **)(in_ECX + 0x1a8) + 0x1c))(1);
    FUN_005541b0();
    (**(code **)(**(int **)(in_ECX + 0x1a4) + 0x1c))(1);
    FUN_005541b0();
    pcVar7 = *(code **)(**(int **)(in_ECX + 0x1b0) + 0x1c);
    goto LAB_00559b38;
  }
  if (*(int *)(in_ECX + 0x1e0) < 1) {
    *(undefined4 *)(in_ECX + 0x1e0) = 0;
  }
  fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x1a0) + 0x74))();
  local_c = (float)fVar8;
  fVar2 = (float)((float10)20.0 / fVar8);
  fVar8 = (float10)1 - (float10)20.0 / fVar8;
  fVar3 = (float)(((float10)*(int *)(in_ECX + 0x1e0) / (float10)*(int *)(in_ECX + 0x1dc)) * fVar8);
  local_10 = (float)(((float10)*(int *)(in_ECX + 0x1e4) / (float10)*(int *)(in_ECX + 0x1dc)) * fVar8
                    );
  FUN_0040e680(local_f0,0x1c,4,&LAB_004639a0);
  FUN_0040e680(local_80,0x1c,4,&LAB_004639a0);
  local_f0[0] = 0.0;
  local_f0[1] = 0.0;
  local_f0[2] = 0.0;
  local_dc = 0.0;
  local_d8 = 0;
  local_80[0] = 0.0;
  local_80[1] = 0.0;
  local_80[2] = 0.0;
  local_6c = 0.0;
  local_68 = 0;
  local_d4 = 0;
  local_d0 = 0;
  local_cc = 0;
  local_c0 = 0;
  local_bc = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_50 = 0;
  local_4c = 0;
  local_b8 = 0.0;
  local_b4 = 0;
  local_b0 = 0;
  local_a4 = 0.0;
  local_a0 = 0;
  local_48 = 0.0;
  local_44 = 0;
  local_40 = 0;
  local_34 = 0.0;
  local_30 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_88 = 0;
  local_84 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_18 = 0;
  local_14 = 0;
  if (*(int *)(in_ECX + 0x1d4) == 0) {
    local_f0[0] = (1.0 - fVar3) * local_c;
    local_a4 = 1.0 - (fVar3 + fVar2);
    local_b8 = local_a4 * local_c;
    if (local_c <= local_b8) {
      local_b8 = local_c;
    }
    local_80[0] = (1.0 - local_10) * local_c;
    local_34 = 1.0 - (local_10 + fVar2);
    local_48 = local_34 * local_c;
    if (local_c <= local_48) {
      local_48 = local_c;
    }
LAB_005599bd:
    local_a4 = local_a4 * 0.34179688;
    local_dc = (1.0 - fVar3) * 0.34179688;
    local_6c = (1.0 - local_10) * 0.34179688;
    local_34 = local_34 * 0.34179688;
  }
  else if (*(int *)(in_ECX + 0x1d4) == 1) {
    local_f0[0] = -((1.0 - fVar3) * local_c);
    local_a4 = 1.0 - (fVar3 + fVar2);
    fVar4 = -local_c;
    local_b8 = -(local_a4 * local_c);
    if (-(local_a4 * local_c) <= fVar4) {
      local_b8 = fVar4;
    }
    local_80[0] = -((1.0 - local_10) * local_c);
    local_34 = 1.0 - (local_10 + fVar2);
    local_48 = -(local_34 * local_c);
    if (!((NAN(local_48) || NAN(fVar4)) || local_48 < fVar4 == (local_48 == fVar4))) {
      local_48 = fVar4;
    }
    goto LAB_005599bd;
  }
  iVar6 = FUN_00526ec0();
  if (iVar6 == 5) {
    (**(code **)(**(int **)(in_ECX + 0x1ac) + 0x1c))(1);
    return;
  }
  (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x1c))(0);
  FUN_00508100();
  (**(code **)(**(int **)(in_ECX + 0x19c) + 0x1c))(0);
  FUN_00508100();
  (**(code **)(**(int **)(in_ECX + 0x1a8) + 0x1c))(1);
  FUN_00540cc0(local_80);
  (**(code **)(**(int **)(in_ECX + 0x1a4) + 0x1c))(1);
  FUN_00540cc0(local_f0);
  pcVar7 = *(code **)(**(int **)(in_ECX + 0x1b0) + 0x1c);
  if (*(int *)(in_ECX + 0x1e0) < 1) {
    (*pcVar7)(0);
    return;
  }
LAB_00559b38:
  (*pcVar7)(1);
  return;
}

