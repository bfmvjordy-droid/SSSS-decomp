// rea decompile_all
// name: FUN_0080f700
// address: 0x80f700
// body: available
// range: 0x80f700-0x80f964 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0080f700(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 char param_6,undefined4 param_7)

{
  float fVar1;
  float *pfVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  undefined1 local_34 [12];
  float local_28;
  float local_24;
  float local_20;
  float local_1c [4];
  float local_c;
  float local_8;
  
  pfVar2 = param_3;
  pfVar4 = param_2;
  if (*param_2 == 6500.0) {
    if (*param_4 == 0.0) {
      fVar1 = 1.0;
    }
    else {
      fVar1 = *param_4;
      if (*param_4 <= 0.0) {
        fVar1 = -fVar1;
      }
    }
    *param_1 = fVar1;
    param_1[1] = fVar1;
    param_1[2] = fVar1;
    param_1[3] = *param_5;
    return;
  }
  if ((DAT_01ff1498 & 1) == 0) {
    DAT_01ff1498 = DAT_01ff1498 | 1;
  }
  if ((DAT_01ff1498 & 2) == 0) {
    DAT_01ff1498 = DAT_01ff1498 | 2;
  }
  if (DAT_01b01fa0 != '\0') {
    DAT_01b01fa0 = '\0';
    FUN_00812050(&DAT_01ff1458);
    param_2 = (float *)0x45cb2000;
    FUN_0080c570(local_34,&param_2,pfVar2);
    FUN_008117c0(local_1c + 3,local_34,&DAT_01ff1458);
    _DAT_01ff144c = 1.0 / local_1c[3];
    _DAT_01ff1450 = 1.0 / local_c;
    _DAT_01ff1454 = 1.0 / local_8;
  }
  FUN_0080a7c0(&local_c,pfVar4);
  local_24 = *pfVar2;
  local_28 = (*pfVar2 / local_8) * local_c;
  param_2 = (float *)((1.0 - local_c) - local_8);
  local_20 = (*pfVar2 / local_8) * (float)param_2;
  FUN_008117c0(local_1c,&local_28,&DAT_01ff1458);
  uVar3 = param_7;
  local_1c[0] = _DAT_01ff144c * local_1c[0];
  local_1c[1] = _DAT_01ff1450 * local_1c[1];
  local_1c[2] = _DAT_01ff1454 * local_1c[2];
  if (param_6 != '\0') {
    local_1c[0] = 1.0 / local_1c[0];
    local_1c[1] = 1.0 / local_1c[1];
    local_1c[2] = 1.0 / local_1c[2];
  }
  pfVar4 = (float *)FUN_0080f050(local_34,local_1c,param_4,param_7);
  local_1c[0] = *pfVar4;
  local_1c[1] = pfVar4[1];
  local_1c[2] = pfVar4[2];
  if ((char)uVar3 == '\0') {
    iVar5 = 0;
    do {
      if (0.0 <= local_1c[iVar5]) {
        if (local_1c[iVar5] <= 1.0) {
          param_2 = (float *)local_1c[iVar5];
        }
        else {
          param_2 = (float *)0x3f800000;
        }
      }
      else {
        param_2 = (float *)0x0;
      }
      local_1c[iVar5] = (float)param_2;
      if (0.0 < (float)param_2) {
        fVar6 = (float10)_CIpow();
        local_1c[iVar5] = (float)fVar6;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 3);
  }
  *param_1 = local_1c[0];
  fVar1 = *param_5;
  param_1[1] = local_1c[1];
  param_1[2] = local_1c[2];
  param_1[3] = fVar1;
  return;
}

