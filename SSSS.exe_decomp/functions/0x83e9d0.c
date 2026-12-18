// rea decompile_all
// name: FUN_0083e9d0
// address: 0x83e9d0
// body: available
// range: 0x83e9d0-0x83e9ec inclusive
// range: 0x83e9f0-0x83eb2e inclusive
// range: 0x83eb30-0x83ee93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0083ebdb) */
/* WARNING: Removing unreachable block (ram,0x0083eb64) */
/* WARNING: Removing unreachable block (ram,0x0083ec51) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0083e9d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 *param_9,undefined4 *param_10,undefined4 *param_11,int *param_12,int param_13
            ,float param_14,float param_15,undefined4 param_16,undefined4 param_17,
            undefined4 param_18,char param_19,undefined4 param_20)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  float10 fVar14;
  undefined4 local_128 [16];
  undefined4 local_e8 [16];
  undefined4 local_a8 [16];
  double local_68;
  double local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  double local_48;
  int local_40;
  int local_3c;
  float local_38;
  int local_34;
  uint local_2c;
  uint local_28;
  int local_20;
  int local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar9 = param_13 + -1;
  iVar5 = in_ECX + 0x7094 + iVar9 * 4;
  while( true ) {
    piVar1 = (int *)(iVar5 + 4);
    iVar5 = iVar5 + 4;
    iVar9 = iVar9 + 1;
    if (*piVar1 != 0) break;
    if (0x3f < iVar9) {
      return 0x80004001;
    }
  }
  local_3c = in_ECX;
  local_1c = iVar9;
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(*piVar1);
  if ((_DAT_01ff3064 & 1) == 0) {
    _DAT_01ff3064 = _DAT_01ff3064 | 1;
  }
  local_38 = (float)local_1c;
  _CIsqrt();
  local_40 = FUN_00e6bbf0();
  if (DAT_01ff3060 == '\0') {
    iVar6 = 0;
    iVar5 = 5;
  }
  else {
    if (param_19 == '\0') goto LAB_0083ed17;
    iVar5 = local_40 + -3;
    iVar6 = iVar5;
  }
  if (iVar6 <= iVar5) {
    local_20 = iVar6 << 6;
    _param_19 = iVar6 + 3;
    local_34 = (iVar5 - iVar6) + 1;
    do {
      local_10 = (float)_param_19;
      DAT_01b02b10 = DAT_01b02b10 + 1;
      uVar8 = (DAT_01b02b10 >> 0x1e ^ DAT_01b02b10) * 0x6c078965 + 1;
      uVar7 = (uVar8 >> 0x1e ^ uVar8) * 0x6c078965 + 2;
      uVar3 = (uVar7 >> 0x1e ^ uVar7) * 0x6c078965 + 3;
      uVar12 = (uVar3 >> 0x1e ^ uVar3) * 0x6c078965 + 4;
      param_13 = 0;
      if (0 < _param_19) {
        local_60 = 1.0;
        local_48 = 1.0 / (double)_param_19;
        local_50 = 0.0;
        local_4c = 0.0;
        local_28 = uVar3;
        local_2c = uVar7;
        do {
          local_18 = 0;
          pfVar10 = (float *)(&DAT_01ff1860 + (_param_19 * param_13 + local_20) * 0x10);
          local_68 = (double)((float)param_13 / local_10);
          uVar3 = local_2c;
          while( true ) {
            uVar8 = uVar8 << 0xb ^ uVar8;
            uVar8 = (int)uVar8 >> 8 ^ uVar12 >> 0x13 ^ uVar12 ^ uVar8;
            local_c = (float)(uVar8 & 0x7fffffff);
            local_8 = ((float)(int)local_c * 4.656613e-10 * (float)local_60 + 0.0) * (float)local_48
                      + (float)local_68;
            local_2c = local_28;
            local_28 = uVar12;
            fVar14 = (float10)_CIsqrt();
            uVar12 = local_2c;
            local_14 = (float)fVar14;
            uVar7 = uVar8;
            if (param_13 == 0) {
              uVar3 = uVar3 << 0xb ^ uVar3;
              local_2c = local_28;
              uVar7 = (int)uVar3 >> 8 ^ uVar8 >> 0x13 ^ uVar8 ^ uVar3;
              local_c = (float)(uVar7 & 0x7fffffff);
              local_8 = 0.0 / local_10 +
                        ((float)(int)local_c * 4.656613e-10 * 0.75 + 0.25) * (float)local_48;
              local_28 = uVar8;
              fVar14 = (float10)_CIsqrt();
              local_14 = (float)fVar14;
              uVar3 = uVar12;
            }
            uVar8 = local_2c;
            uVar3 = uVar3 << 0xb ^ uVar3;
            local_2c = local_28;
            uVar12 = (int)uVar3 >> 8 ^ uVar7 >> 0x13 ^ uVar7 ^ uVar3;
            local_c = (float)(uVar12 & 0x7fffffff);
            fVar2 = (float)local_18 / local_10 +
                    ((float)(int)local_c * 4.656613e-10 * (float)local_60 + 0.0) * (float)local_48;
            local_8 = (fVar2 + fVar2) * 3.141592;
            local_28 = uVar7;
            fVar14 = (float10)_CIcos();
            local_c = (float)fVar14;
            local_58 = local_c * local_14;
            fVar14 = (float10)_CIsin();
            local_c = (float)fVar14;
            local_54 = local_c * local_14;
            *pfVar10 = local_58;
            pfVar10[1] = local_54;
            pfVar10[2] = local_50;
            pfVar10[3] = local_4c;
            local_18 = local_18 + 1;
            pfVar10 = pfVar10 + 4;
            if (_param_19 <= local_18) break;
            uVar3 = local_2c;
          }
          param_13 = param_13 + 1;
        } while (param_13 < _param_19);
        iVar9 = local_1c;
      }
      local_20 = local_20 + 0x40;
      _param_19 = _param_19 + 1;
      local_34 = local_34 + -1;
    } while (local_34 != 0);
    local_34 = 0;
    in_ECX = local_3c;
  }
  DAT_01ff3060 = '\x01';
LAB_0083ed17:
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
            (*(undefined4 *)(in_ECX + 0xe4),&DAT_01ff1860 + (local_40 + -3) * 0x400,iVar9);
  DAT_01ff3080 = (float)*param_10;
  DAT_01ff3084 = param_10[1];
  DAT_01ff3088 = *param_11;
  DAT_01ff308c = param_11[1];
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xf0),&DAT_01ff3080,1);
  DAT_01ff3080 = param_14;
  DAT_01ff3084 = param_17;
  DAT_01ff3088 = param_18;
  DAT_01ff308c = 0;
  DAT_01ff3090 = (param_15 * param_14) / local_38;
  DAT_01ff3094 = param_16;
  DAT_01ff3098 = 0;
  DAT_01ff309c = 0;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xe8),&DAT_01ff3080,2);
  puVar11 = param_9;
  puVar13 = local_128;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar13 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar13 = puVar13 + 1;
  }
  FUN_0080bb50(local_a8,param_9);
  puVar11 = local_a8;
  puVar13 = local_e8;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar13 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar13 = puVar13 + 1;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x54))(*(undefined4 *)(in_ECX + 0x134),local_128,2);
  (**(code **)(*param_12 + 0x34))(4);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),param_12);
  uVar4 = FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_20);
  return uVar4;
}

