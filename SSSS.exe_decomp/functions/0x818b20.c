// rea decompile_all
// name: FUN_00818b20
// address: 0x818b20
// body: available
// range: 0x818b20-0x818d46 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00818b20(int param_1,undefined4 *param_2,float *param_3,float param_4,char param_5,
                 float param_6)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  float10 fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float local_3c [4];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18 [4];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_18 + 5));
  pfVar3 = &param_4;
  if (param_4 <= 1e-08) {
    pfVar3 = (float *)&DAT_011d3088;
  }
  param_4 = *pfVar3;
  if ((param_5 != '\0') && (fVar5 = (float10)_CIsqrt(), param_4 * (float)fVar5 < 1.0)) {
    param_5 = '\0';
  }
  fVar2 = (float)param_1;
  if (param_1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar7 = 0;
  fVar2 = 1.0 / fVar2;
  do {
    local_3c[iVar7] = (float)iVar7 + 1.0;
    fVar5 = (float10)_CIexp();
    iVar7 = iVar7 + 1;
    local_18[iVar7] = (float)fVar5;
  } while (iVar7 < 3);
  fVar8 = param_6 * 0.0;
  fVar5 = (float10)_CIexp();
  fVar1 = (float)fVar5;
  local_2c = fVar2 * local_3c[0];
  local_18[0] = -fVar2;
  local_20 = local_18[0] * local_3c[0];
  local_28 = local_3c[1] * fVar2;
  local_1c = local_3c[1] * local_18[0];
  local_24 = local_3c[2] * fVar2;
  local_18[0] = local_3c[2] * local_18[0];
  fVar2 = local_18[3] * 2.0 + local_18[2] * 2.0 + fVar1 + local_18[1] * 2.0;
  fVar6 = fVar1;
  uVar4 = extraout_EDX;
  if (param_5 != '\0') {
    fVar5 = (float10)_CIsqrt();
    fVar2 = (float)fVar5 * param_4;
    uVar4 = extraout_EDX_00;
  }
  fVar2 = 1.0 / fVar2;
  *param_3 = fVar2 * fVar1;
  *param_2 = 0;
  param_3[1] = local_18[1] * fVar2;
  param_2[1] = local_2c;
  param_3[2] = local_18[1] * fVar2;
  param_2[2] = local_20;
  param_3[3] = local_18[2] * fVar2;
  param_2[3] = local_28;
  param_3[4] = local_18[2] * fVar2;
  param_2[4] = local_1c;
  param_3[5] = fVar2 * local_18[3];
  param_2[5] = local_24;
  param_3[6] = fVar2 * local_18[3];
  param_2[6] = local_18[0];
  __security_check_cookie((uint)local_8 ^ (uint)(local_18 + 5),uVar4,fVar6,fVar8);
  return;
}

