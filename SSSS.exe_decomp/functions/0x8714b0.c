// rea decompile_all
// name: FUN_008714b0
// address: 0x8714b0
// body: available
// range: 0x8714b0-0x871b25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_008714b0(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float param_9,float param_10,
                 float *param_11,float *param_12,float *param_13,float *param_14,float *param_15,
                 float *param_16)

{
  int iVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float *pfVar5;
  int in_ECX;
  float10 fVar6;
  float10 fVar7;
  float local_20;
  float local_1c;
  float local_18;
  float fStack_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar6 = (float10)FUN_0086f4e0(*(undefined4 *)(in_ECX + 0x158),*(undefined4 *)(in_ECX + 0x170),
                                *(undefined4 *)(in_ECX + 0x178));
  local_c = (float)fVar6;
  *(float *)(in_ECX + 0x304) = local_c;
  param_1 = param_1 * 0.5;
  fVar6 = (float10)_CItan();
  fVar3 = (float)fVar6 * 2.0 * 0.5;
  if (0.0 < param_2) {
    local_8 = (param_3 * param_2 * 0.5) / (fVar3 * param_2 + param_3 * 0.5);
  }
  else {
    local_8 = param_3 / (fVar3 * 2.0);
  }
  if (param_7 <= 0.0) {
    local_10 = 0.0;
  }
  else {
    param_1 = 0.0;
    fVar7 = (float10)FUN_007e8db0(&param_7,&param_3,&param_1);
    local_10 = (float)fVar7;
  }
  fVar3 = param_5;
  param_7 = 0.0;
  param_1 = 0.0;
  if ((((param_5 == 1.4013e-45) || (param_5 == 4.2039e-45)) && (0.0 < param_8)) && (param_9 != 0.0))
  {
    fVar2 = param_8 - param_2;
    param_5 = ABS(param_9);
    if (fVar2 <= 0.0) {
      if (0.0 <= fVar2) {
        param_4 = 0.0;
      }
      else {
        param_4 = -1.0;
      }
    }
    else {
      param_4 = 1.0;
    }
    param_9 = param_4 * ABS(param_9);
    param_4 = ((float)fVar6 * 2.0 * param_9 * (param_2 - local_8) * (param_8 - local_8)) / fVar2;
  }
  *(undefined4 *)(in_ECX + 0x180) = 0;
  switch(fVar3) {
  case 0.0:
    param_7 = param_4;
    break;
  case 1.4013e-45:
    param_1 = param_4;
    goto LAB_00871744;
  case 2.8026e-45:
    fVar6 = (float10)FUN_0086efd0(param_4,*(undefined4 *)(in_ECX + 0x2dc));
    *(float *)(in_ECX + 0x180) = (float)fVar6;
    param_9 = 1.0 - param_6;
    fVar6 = (float10)_CIpow();
    param_9 = (float)fVar6;
    fVar3 = (param_4 / local_10) * param_9;
    fVar6 = (float10)_CIpow();
    param_4 = (float)fVar6;
    param_7 = (float)fVar6 * fVar3;
    break;
  case 4.2039e-45:
    fVar6 = (float10)_CIpow();
    param_9 = (float)fVar6;
    fVar3 = (param_4 / local_10) * param_9;
    param_4 = 1.0 - param_6;
    fVar6 = (float10)_CIpow();
    param_4 = (float)fVar6;
    param_1 = (float)fVar6 * fVar3;
LAB_00871744:
    if (0.0 < param_1) {
      param_7 = local_8 / param_1;
      if (0.0 < *(float *)(in_ECX + 0x2dc)) {
        fVar6 = (float10)FUN_0086efd0(param_7,*(undefined4 *)(in_ECX + 0x2dc));
        param_7 = (float)fVar6;
        param_1 = local_8 / param_7;
      }
      if ((*(char *)(in_ECX + 0x2e0) != '\0') && (param_7 < local_c)) {
        param_7 = local_c;
        param_1 = local_8 / local_c;
      }
    }
  default:
    goto switchD_00871647_default;
  }
  if (0.0 < param_7) {
    fVar6 = (float10)FUN_0086efd0(param_7,*(undefined4 *)(in_ECX + 0x2dc));
    param_7 = (float)fVar6;
    if (*(char *)(in_ECX + 0x2e0) != '\0') {
      pfVar5 = &param_7;
      if (param_7 <= local_c) {
        pfVar5 = &local_c;
      }
      param_7 = *pfVar5;
    }
    param_1 = local_8 / param_7;
  }
switchD_00871647_default:
  fVar3 = param_2;
  if (*(float *)(in_ECX + 0x180) <= 0.0) {
    *(float *)(in_ECX + 0x180) = param_7;
  }
  if (*(char *)(in_ECX + 0x2e0) != '\0') {
    pfVar5 = (float *)(in_ECX + 0x180);
    if (*(float *)(in_ECX + 0x180) <= local_c) {
      pfVar5 = &local_c;
    }
    *(float *)(in_ECX + 0x180) = *pfVar5;
  }
  if (((param_2 <= 0.0) || (param_7 <= 0.0)) || ((param_1 <= 0.0 || (param_3 <= 0.0)))) {
    bVar4 = false;
    if ((param_2 <= 0.0) || (param_3 <= 0.0)) goto LAB_008718c3;
    param_7 = 1e+20;
    param_1 = local_8 / 1e+20;
  }
  bVar4 = true;
LAB_008718c3:
  param_6 = 0.0;
  local_20 = 1.0;
  local_1c = 0.0;
  local_18 = 1.0;
  fStack_14 = 0.0;
  param_9 = 0.0;
  if (bVar4) {
    param_6 = (param_1 * local_8) / (param_2 - local_8);
    param_9 = param_6 / param_3;
    if (*(int *)(in_ECX + 0x13c) == 1) {
      iVar1 = *(int *)(in_ECX + 0x140);
      param_5 = param_10;
      if (iVar1 < 1) {
        param_2 = 1.0;
        param_4 = *(float *)(in_ECX + 0x150);
        if (0.0 < param_10) {
          pfVar5 = &param_4;
          if (param_10 <= *(float *)(in_ECX + 0x150)) {
            pfVar5 = &param_5;
          }
          param_4 = *pfVar5;
        }
        if (0.0 < param_4) {
          param_2 = (param_4 - fVar3) / param_4 - 1.0;
          if (param_2 <= 0.0) {
            param_2 = -param_2;
          }
          param_2 = 64000.0 / param_2;
        }
        local_1c = param_2 * -1.0;
      }
      else {
        param_4 = 1.0;
        if (iVar1 < 9) {
          param_4 = 0.2;
        }
        else if (iVar1 < 0xb) {
          param_4 = 0.4;
        }
        if ((0.0 < param_10) && (param_10 < param_2)) {
          fVar6 = (float10)FUN_0087bc20(&local_8,&param_1,&param_2,&param_5,1);
          param_2 = -(float)(fVar6 / (float10)param_3);
          pfVar5 = &param_4;
          if (param_4 <= -(float)(fVar6 / (float10)param_3)) {
            pfVar5 = &param_2;
          }
          param_4 = *pfVar5;
        }
        param_2 = param_9 / (param_4 + param_9);
        if (0.0001 <= param_2) {
          if (param_2 <= 0.5) {
            local_1c = 1.0 - param_2;
          }
          else {
            param_2 = 0.5;
            local_1c = 0.5;
          }
        }
        else {
          param_2 = 0.0001;
          local_1c = 0.9999;
        }
      }
      local_18 = 1.0 / param_2;
      fStack_14 = (local_1c * -1.0) / param_2;
      local_20 = param_2;
    }
  }
  if (param_11 != (float *)0x0) {
    *param_11 = local_8;
  }
  if (param_12 != (float *)0x0) {
    *param_12 = param_7;
  }
  if (param_13 != (float *)0x0) {
    *param_13 = param_1;
  }
  if (param_14 != (float *)0x0) {
    *param_14 = param_6;
  }
  if (param_15 != (float *)0x0) {
    *param_15 = param_9;
  }
  if (param_16 != (float *)0x0) {
    *param_16 = local_20;
    param_16[1] = local_1c;
    param_16[2] = local_18;
    param_16[3] = fStack_14;
  }
  return !bVar4;
}

