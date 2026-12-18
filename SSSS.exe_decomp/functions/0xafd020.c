// rea decompile_all
// name: FUN_00afd020
// address: 0xafd020
// body: available
// range: 0xafd020-0xafd181 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char * FUN_00afd020(char *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  bool bVar2;
  
  FUN_00afcb40(param_1,param_2,0x1e);
  if (*param_1 == '\0') {
    *param_3 = DAT_01b05790;
    param_3[1] = DAT_01b05794;
    param_3[2] = DAT_01b05798;
    param_3[3] = DAT_01b0579c;
    *param_4 = DAT_01b057a0;
    param_4[1] = DAT_01b057a4;
    param_4[2] = DAT_01b057a8;
    param_4[3] = DAT_01b057ac;
    *param_5 = DAT_01b057b0;
    param_5[1] = DAT_01b057b4;
    param_5[2] = DAT_01b057b8;
    param_5[3] = DAT_01b057bc;
    return param_1;
  }
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  param_3[2] = param_2[2];
  param_3[3] = param_2[3];
  *param_4 = param_2[4];
  param_4[1] = param_2[5];
  param_4[2] = param_2[6];
  param_4[3] = param_2[7];
  *param_5 = param_2[8];
  param_5[1] = param_2[9];
  param_5[2] = param_2[10];
  param_5[3] = param_2[0xb];
  bVar2 = (*param_3 * param_4[1] - param_3[1] * *param_4) * param_5[2] +
          (param_3[2] * *param_4 - param_4[2] * *param_3) * param_5[1] +
          *param_5 * (param_3[1] * param_4[2] - param_3[2] * param_4[1]) < 0.0;
  fVar1 = *param_5;
  if (bVar2) {
    fVar1 = -fVar1;
  }
  *param_5 = fVar1;
  fVar1 = param_5[1];
  if (bVar2) {
    fVar1 = -fVar1;
  }
  param_5[1] = fVar1;
  fVar1 = param_5[2];
  if (bVar2) {
    fVar1 = -fVar1;
  }
  param_5[2] = fVar1;
  fVar1 = param_5[3];
  if (bVar2) {
    fVar1 = -fVar1;
  }
  param_5[3] = fVar1;
  return param_1;
}

