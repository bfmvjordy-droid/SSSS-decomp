// rea decompile_all
// name: FUN_00855400
// address: 0x855400
// body: available
// range: 0x855400-0x8559a8 inclusive
// range: 0x8559b0-0x855bed inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00855400(int param_1,int param_2,int param_3,int *param_4,int *param_5,int param_6,
                 uint param_7,float *param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
                 float *param_15,char param_16)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int *piVar10;
  float *pfVar11;
  undefined4 *puVar12;
  undefined4 local_724 [16];
  undefined1 local_6e4 [64];
  undefined1 local_6a4 [52];
  undefined1 local_670 [52];
  undefined4 local_63c [16];
  int local_5fc [4];
  int local_5ec;
  int local_5e8;
  int local_5e4;
  int local_5dc;
  int local_5d8;
  int local_5d4;
  undefined4 local_5cc;
  undefined4 local_5c8;
  undefined4 local_5c4;
  int local_5bc [3];
  undefined1 local_5b0 [4];
  int local_5ac;
  int local_5a8;
  int local_5a4;
  int local_59c;
  int local_598;
  int local_594;
  undefined4 local_590;
  undefined4 local_58c;
  undefined4 local_588;
  undefined4 local_584;
  undefined4 local_580;
  float local_57c;
  float local_578;
  float local_574;
  float local_570;
  float local_56c;
  float *local_568;
  int local_564;
  float *local_560;
  int local_558;
  int local_554;
  int local_550;
  int local_54c;
  uint local_548;
  float local_544;
  float local_540;
  float local_53c;
  float local_538;
  int local_534;
  int local_530;
  int local_52c;
  int local_528;
  int local_524;
  float local_520;
  float local_51c;
  int local_518;
  int local_514 [2];
  char local_509;
  undefined4 local_508 [256];
  float local_108 [4];
  float local_f8 [60];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_f8 + 0x3d));
  local_534 = param_2;
  local_554 = param_3;
  local_530 = param_6;
  local_548 = param_7;
  local_564 = param_1;
  local_560 = param_8;
  local_568 = param_15;
  local_509 = '\0';
  if ((param_8 != (float *)0x0) && (*param_8 != 0.0)) {
    local_509 = '\x01';
  }
  piVar7 = local_5bc;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar7 = *param_4;
    param_4 = param_4 + 1;
    piVar7 = piVar7 + 1;
  }
  piVar7 = local_5fc;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar7 = *param_5;
    param_5 = param_5 + 1;
    piVar7 = piVar7 + 1;
  }
  FUN_0080c4e0(&local_518,local_5bc);
  local_5bc[0] = local_518;
  local_5bc[1] = local_514[0];
  local_5bc[2] = local_514[1];
  FUN_0080c4e0(&local_518,&local_5ac);
  local_5ac = local_518;
  local_5a8 = local_514[0];
  local_5a4 = local_514[1];
  FUN_0080c4e0(&local_518,&local_59c);
  local_59c = local_518;
  local_598 = local_514[0];
  local_594 = local_514[1];
  FUN_0080c4e0(&local_518,local_5fc);
  local_5fc[0] = local_518;
  local_5fc[1] = local_514[0];
  local_5fc[2] = local_514[1];
  FUN_0080c4e0(&local_518,&local_5ec);
  local_5ec = local_518;
  local_5e8 = local_514[0];
  local_5e4 = local_514[1];
  FUN_0080c4e0(&local_518,&local_5dc);
  iVar3 = local_530;
  local_5dc = local_518;
  local_5d8 = local_514[0];
  local_5d4 = local_514[1];
  FUN_008538a0(param_1,local_5bc,local_5fc,local_530,local_548,local_560,param_9,param_10,param_11,
               param_12,param_13,param_14,&local_558,&local_528,&local_550,&local_520,&local_51c,
               local_670,local_6a4);
  if (local_528 == 0) {
    if (param_1 == local_534) goto LAB_00855bd9;
    local_51c = 0.0;
    local_528 = 1;
    local_550 = 1;
LAB_008556ac:
    param_14 = 0;
  }
  else if ((local_528 == 1) && (local_550 == 1)) goto LAB_008556ac;
  if (param_16 != '\0') {
    FUN_0082af00(1,(local_509 == '\0') + '\x01',3);
  }
  uVar6 = DAT_01b02adc;
  if (local_509 == '\0') {
    uVar6 = DAT_01b02ad8;
  }
  (**(code **)(**(int **)(param_1 + 0x84) + 0x34))(uVar6);
  (**(code **)(**(int **)(local_534 + 0x84) + 0x34))(uVar6);
  if (local_554 != 0) {
    (**(code **)(**(int **)(local_554 + 0x84) + 0x34))(uVar6);
  }
  FUN_0080bb50(local_63c,iVar3);
  piVar7 = local_5bc;
  piVar10 = local_5fc;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar10 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar10 = piVar10 + 1;
  }
  local_5c4 = 0;
  local_5c8 = 0;
  local_5cc = 0;
  FUN_0080a360(local_6e4,local_63c,local_5fc);
  iVar3 = *(int *)(param_1 + 0x44);
  local_520 = *(float *)(param_1 + 0x48);
  fVar1 = (float)iVar3;
  if (iVar3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_578 = fVar1 * *(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x70);
  fVar1 = (float)(int)local_520;
  if ((int)local_520 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_56c = fVar1 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x74);
  local_57c = (float)iVar3;
  if (iVar3 < 0) {
    local_57c = local_57c + 4.2949673e+09;
  }
  local_574 = (float)(int)local_520;
  if ((int)local_520 < 0) {
    local_574 = local_574 + 4.2949673e+09;
  }
  local_530 = param_1;
  local_514[0] = local_554;
  local_514[1] = param_1;
  local_548 = 0;
  if (0 < local_528) {
    local_520 = (float)local_558;
    do {
      uVar4 = local_548;
      if (local_548 == local_528 - 1U) {
        local_54c = local_534;
        local_544 = *local_568;
        local_540 = local_568[1];
        local_53c = local_568[2];
        local_538 = local_568[3];
        iVar3 = local_550;
      }
      else {
        uVar2 = local_548 & 0x80000001;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
        }
        local_54c = local_514[uVar2];
        local_544 = 1.0;
        local_540 = 1.0;
        local_53c = 1.0;
        local_538 = 1.0;
        iVar3 = local_558;
      }
      local_524 = iVar3;
      FUN_00826540(0,0,1,0,0);
      FUN_00824900(0,0);
      fVar1 = 1.0 / (float)local_524;
      local_544 = fVar1 * local_544;
      local_52c = 0;
      local_540 = local_540 * fVar1;
      local_53c = local_53c * fVar1;
      local_538 = fVar1 * local_538;
      if (0 < iVar3) {
        local_108[1] = local_540;
        local_108[0] = local_544;
        local_108[2] = local_53c;
        local_108[3] = local_538;
        puVar5 = local_508;
        pfVar8 = local_108;
        pfVar11 = local_f8;
        for (uVar4 = iVar3 * 0x10 - 0xdU >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pfVar11 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          pfVar11 = pfVar11 + 1;
        }
        do {
          local_570 = (float)local_52c * local_51c;
          FUN_008537a0(local_5b0,local_670,local_6a4,local_570);
          FUN_00857c40(local_63c,local_5b0);
          puVar9 = local_63c;
          puVar12 = local_724;
          for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar12 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar12 = puVar12 + 1;
          }
          FUN_00857090(local_5fc,local_724);
          FUN_00810d00(local_63c,0,1,local_594,local_590,local_58c,local_588,local_584,local_580);
          FUN_0080a360(local_5fc,local_5fc,local_63c);
          FUN_0080a360(local_63c,local_6e4,local_5fc);
          puVar9 = local_63c;
          puVar12 = puVar5;
          for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar12 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar12 = puVar12 + 1;
          }
          FUN_0080bb50(local_63c,puVar5);
          local_52c = local_52c + 1;
          puVar9 = local_63c;
          puVar12 = puVar5;
          for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar12 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar12 = puVar12 + 1;
          }
          puVar5 = puVar5 + 0x10;
        } while (local_52c < local_524);
        param_1 = local_564;
        uVar4 = local_548;
        iVar3 = local_524;
      }
      FUN_00838da0(0,0,local_57c,local_574,0,0,local_578,local_56c,iVar3,local_508,local_560,
                   local_108,*(undefined4 *)(local_530 + 0x84),param_14,0);
      local_530 = local_54c;
      local_548 = uVar4 + 1;
      local_51c = local_520 * local_51c;
    } while ((int)(uVar4 + 1) < local_528);
  }
  iVar3 = local_554;
  (**(code **)(**(int **)(param_1 + 0x84) + 0x34))(0);
  (**(code **)(**(int **)(local_534 + 0x84) + 0x34))(0);
  if (iVar3 != 0) {
    (**(code **)(**(int **)(iVar3 + 0x84) + 0x34))(0);
  }
LAB_00855bd9:
  __security_check_cookie((uint)local_8 ^ (uint)(local_f8 + 0x3d));
  return;
}

