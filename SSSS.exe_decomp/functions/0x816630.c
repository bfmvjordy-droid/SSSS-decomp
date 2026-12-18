// rea decompile_all
// name: FUN_00816630
// address: 0x816630
// body: available
// range: 0x816630-0x816906 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float * FUN_00816630(float *param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                    float param_6,float param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  char cVar6;
  int iVar7;
  float10 fVar8;
  undefined1 local_64 [64];
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00815940(&local_24,param_2);
  if (param_3._0_1_ == '\0') {
    FUN_00811d90(local_64);
  }
  else {
    FUN_00812050(local_64);
  }
  FUN_008117c0(&local_10,&local_24,local_64);
  param_1[3] = 0.0;
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  if (param_4 == 1.0) {
    cVar6 = param_5._0_1_;
  }
  else {
    param_6 = (float)CONCAT31(param_6._1_3_,1);
    cVar6 = '\x01';
  }
  FUN_00816210();
  if (param_3._0_1_ == '\0') {
    param_5 = DAT_01ff14d0;
  }
  else {
    param_5 = DAT_01ff14bc;
  }
  if (cVar6 != '\0') {
    fVar2 = 1.0 / param_5;
    *param_1 = fVar2 * *param_1;
    param_1[1] = param_1[1] * fVar2;
    param_1[2] = param_1[2] * fVar2;
    param_1[3] = fVar2 * param_1[3];
  }
  param_3 = param_7;
  if (0.0 < param_7) {
    local_8 = 0.0;
    local_c = 0.0;
    local_10 = 0.0;
    local_14 = 0;
    FUN_0081d9c0(&local_24,param_1,&local_14);
    param_3 = (local_1c * 0.0722 + local_24 * 0.2126 + local_20 * 0.7152) * param_7;
  }
  if (param_6._0_1_ != '\0') {
    if (param_3 <= 0.0) {
      local_8 = 0.0;
      local_c = 0.0;
      local_10 = 0.0;
      local_14 = 0;
      pfVar5 = (float *)FUN_0081d9c0(&local_24,param_1,&local_14);
      *param_1 = *pfVar5;
      param_1[1] = pfVar5[1];
      param_1[2] = pfVar5[2];
      param_1[3] = pfVar5[3];
    }
    else {
      param_6 = 0.0;
      fVar8 = (float10)FUN_0081dac0(param_1,&param_6,&param_3);
      param_7 = (float)fVar8;
      param_6 = 0.0;
      pfVar5 = param_1 + 1;
      fVar8 = (float10)FUN_0081dac0(pfVar5,&param_6,&param_3);
      fVar2 = (float)fVar8;
      param_6 = 0.0;
      pfVar1 = param_1 + 2;
      fVar8 = (float10)FUN_0081dac0(pfVar1,&param_6,&param_3);
      param_6 = (float)fVar8;
      fVar3 = *param_1;
      if (((NAN(fVar3) || NAN(param_7)) || fVar3 < param_7 == (fVar3 == param_7)) ||
         (param_5 < param_7)) {
        param_3 = 0.0;
        pfVar4 = param_1;
        if (*param_1 <= 0.0) {
          pfVar4 = &param_3;
        }
        param_3 = *pfVar4;
      }
      else {
        param_3 = param_7;
      }
      *param_1 = param_3;
      fVar3 = *pfVar5;
      if (((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2)) ||
         ((NAN(fVar2) || NAN(param_5)) || fVar2 < param_5 == (fVar2 == param_5))) {
        param_3 = 0.0;
        pfVar4 = pfVar5;
        if (*pfVar5 <= 0.0) {
          pfVar4 = &param_3;
        }
        fVar2 = *pfVar4;
      }
      *pfVar5 = fVar2;
      fVar2 = *pfVar1;
      if (((NAN(fVar2) || NAN(param_6)) || fVar2 < param_6 == (fVar2 == param_6)) ||
         ((NAN(param_6) || NAN(param_5)) || param_6 < param_5 == (param_6 == param_5))) {
        param_3 = 0.0;
        pfVar5 = pfVar1;
        if (*pfVar1 <= 0.0) {
          pfVar5 = &param_3;
        }
        param_3 = *pfVar5;
        *pfVar1 = param_3;
      }
      else {
        *pfVar1 = param_6;
        param_3 = param_6;
      }
    }
  }
  fVar8 = (float10)FUN_00811c50(param_2);
  param_1[3] = (float)fVar8;
  if (param_4 != 1.0) {
    iVar7 = 0;
    do {
      if (0.0 < param_1[iVar7]) {
        fVar8 = (float10)_CIpow();
        param_3 = (float)fVar8;
        param_1[iVar7] = param_3;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 4);
  }
  return param_1;
}

