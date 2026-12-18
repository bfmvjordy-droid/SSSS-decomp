// rea decompile_all
// name: FUN_00bdeba0
// address: 0xbdeba0
// body: available
// range: 0xbdeba0-0xbded83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bdeba0(undefined4 param_1,undefined4 param_2,float *param_3)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  undefined1 auStack_210 [524];
  
  *param_3 = DAT_01b057d0;
  param_3[1] = DAT_01b057d4;
  param_3[2] = DAT_01b057d8;
  param_3[3] = DAT_01b057dc;
  param_3[4] = DAT_01b05820;
  param_3[5] = DAT_01b05824;
  param_3[6] = DAT_01b05828;
  piVar1 = (int *)(in_ECX + 0x10);
  param_3[7] = DAT_01b0582c;
  iVar3 = (**(code **)(*piVar1 + 8))();
  if (iVar3 != -1) {
    do {
      piVar4 = (int *)(**(code **)(*piVar1 + 0x14))(iVar3,auStack_210);
      (**(code **)(*piVar4 + 0x14))(param_1,param_2,&fStack_258);
      fStack_238 = fStack_264;
      if (*param_3 <= fStack_264) {
        fStack_238 = *param_3;
      }
      *param_3 = fStack_238;
      fStack_23c = fStack_260;
      if (param_3[1] <= fStack_260) {
        fStack_23c = param_3[1];
      }
      param_3[1] = fStack_23c;
      fStack_234 = fStack_25c;
      if (param_3[2] <= fStack_25c) {
        fStack_234 = param_3[2];
      }
      param_3[2] = fStack_234;
      fStack_22c = fStack_258;
      if (param_3[3] <= fStack_258) {
        fStack_22c = param_3[3];
      }
      param_3[3] = fStack_22c;
      fStack_230 = fStack_254;
      if (fStack_254 < param_3[4]) {
        fStack_230 = param_3[4];
      }
      param_3[4] = fStack_230;
      fStack_244 = fStack_250;
      if (fStack_250 < param_3[5]) {
        fStack_244 = param_3[5];
      }
      param_3[5] = fStack_244;
      fStack_228 = fStack_24c;
      if (fStack_24c < param_3[6]) {
        fStack_228 = param_3[6];
      }
      param_3[6] = fStack_228;
      fStack_240 = fStack_248;
      if (fStack_248 < param_3[7]) {
        fStack_240 = param_3[7];
      }
      pcVar2 = *(code **)(*piVar1 + 0xc);
      param_3[7] = fStack_240;
      iVar3 = (*pcVar2)(iVar3);
    } while (iVar3 != -1);
  }
  return;
}

