// rea decompile_all
// name: FUN_00817890
// address: 0x817890
// body: available
// range: 0x817890-0x817c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00817890(int param_1,undefined4 *param_2,float *param_3,float param_4,char param_5,
                 float param_6)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  char cVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  cVar4 = param_5;
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  pfVar3 = &param_4;
  if (param_4 <= 1e-08) {
    pfVar3 = (float *)&DAT_011d3088;
  }
  param_4 = *pfVar3;
  if (param_5 != '\0') {
    fVar5 = (float10)_CIsqrt();
    if (1.0 <= param_4 * (float)fVar5) {
      fVar1 = 1.0 / (param_4 * (float)fVar5);
      fVar1 = fVar1 + fVar1;
      goto LAB_0081790b;
    }
    cVar4 = '\0';
  }
  fVar1 = 1.0;
LAB_0081790b:
  fVar2 = (float)param_1;
  if (param_1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = param_6 / fVar2;
  fVar5 = (float10)_CIexp();
  local_20 = (float)fVar5 * fVar1;
  fVar6 = (float10)_CIexp();
  fVar7 = (float10)_CIexp();
  FUN_008107b0(fVar2 * -4.0,fVar2 * -3.0,(float)fVar7 * fVar1,(float)fVar6 * fVar1,&local_34,
               &local_1c);
  local_1c = local_1c + local_1c;
  fVar8 = (float10)_CIexp();
  fVar9 = (float10)_CIexp();
  FUN_008107b0(fVar2 * -2.0,fVar2 * -1.0,(float)fVar9 * fVar1,(float)fVar8 * fVar1,&local_30,
               &local_18);
  local_18 = local_18 + local_18;
  fVar8 = (float10)_CIexp((float)fVar8 * fVar1,&local_2c,&local_14);
  FUN_008107b0(fVar2 * 0.0,fVar2,(float)fVar8 * fVar1);
  local_14 = local_14 * 2.0;
  FUN_008107b0(fVar2 * 2.0,fVar2 * 3.0,(float)fVar9 * fVar1,(float)fVar6 * fVar1,&local_28,&local_10
              );
  local_10 = local_10 + local_10;
  FUN_008107b0(fVar2 * 4.0,fVar2 * 5.0,(float)fVar7 * fVar1,(float)fVar5 * fVar1,&local_24,&local_c)
  ;
  local_c = local_c + local_c;
  if (cVar4 == '\0') {
    fVar1 = 1.0 / (local_c + local_10 + local_14 + local_18 + local_1c + local_20 + 0.0);
    local_20 = fVar1 * local_20;
    local_1c = fVar1 * local_1c;
    local_18 = fVar1 * local_18;
    local_14 = local_14 * fVar1;
    local_10 = local_10 * fVar1;
    local_c = local_c * fVar1;
  }
  *param_2 = local_2c;
  *param_3 = local_14;
  param_2[1] = local_30;
  param_3[1] = local_18;
  param_2[2] = local_28;
  param_3[2] = local_10;
  param_2[3] = local_34;
  param_3[3] = local_1c;
  param_2[4] = local_24;
  param_3[4] = local_c;
  param_2[5] = fVar2 * -5.0;
  param_3[5] = local_20;
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

