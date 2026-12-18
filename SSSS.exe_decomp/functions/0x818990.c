// rea decompile_all
// name: FUN_00818990
// address: 0x818990
// body: available
// range: 0x818990-0x818b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00818990(int param_1,undefined4 *param_2,float *param_3,float param_4,char param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar7;
  char cVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  undefined1 local_2c [40];
  
  cVar8 = param_5;
  uVar5 = DAT_01ed6da0 ^ (uint)(local_2c + 0x28);
  pfVar6 = &param_4;
  if (param_4 <= 1e-08) {
    pfVar6 = (float *)&DAT_011d3088;
  }
  param_4 = *pfVar6;
  if ((param_5 != '\0') && (fVar9 = (float10)_CIsqrt(), param_4 * (float)fVar9 < 1.0)) {
    cVar8 = '\0';
  }
  fVar2 = (float)param_1;
  if (param_1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar12 = 1.0 / ((param_4 + param_4) * param_4);
  fVar11 = 1.0;
  fVar9 = (float10)_CIexp();
  fVar1 = (float)fVar9;
  fVar9 = (float10)_CIexp();
  fVar3 = (1.0 / fVar2) * fVar11;
  fVar2 = -(1.0 / fVar2) * fVar11;
  fVar4 = fVar1 + fVar1 + (float)fVar9;
  uVar7 = extraout_EDX;
  if (cVar8 != '\0') {
    fVar10 = (float10)_CIsqrt();
    fVar4 = (float)fVar10 * param_4;
    uVar7 = extraout_EDX_00;
  }
  *param_3 = (1.0 / fVar4) * (float)fVar9;
  *param_2 = 0;
  fVar1 = (1.0 / fVar4) * fVar1;
  param_3[1] = fVar1;
  param_2[1] = fVar3;
  param_3[2] = fVar1;
  param_2[2] = fVar2;
  __security_check_cookie(uVar5 ^ (uint)(local_2c + 0x28),uVar7,fVar11,fVar12);
  return;
}

