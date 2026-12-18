// rea decompile_all
// name: FUN_00b2c440
// address: 0xb2c440
// body: available
// range: 0xb2c440-0xb2c65a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b2c440(undefined4 *param_1,float *param_2,int *param_3,int param_4,int param_5,
                 float *param_6,float *param_7)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int local_3c;
  int local_38;
  undefined1 local_34 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  param_6[4] = -NAN;
  param_6[5] = -NAN;
  param_6[6] = -NAN;
  param_7[4] = -NAN;
  param_7[5] = -NAN;
  param_7[6] = -NAN;
  bVar2 = false;
  local_3c = 0;
  if (0 < param_3[1]) {
    local_38 = 0;
    do {
      if (((local_3c != param_4) && (local_3c != param_5)) &&
         (piVar3 = (int *)FUN_00b2c250(local_34,param_3,param_4,param_5,local_3c,&local_30),
         *piVar3 == 0)) {
        if (!bVar2) {
          bVar2 = true;
          *param_7 = local_30 - *param_2 * 100000.0;
          param_7[1] = local_2c - param_2[1] * 100000.0;
          param_7[2] = local_28 - param_2[2] * 100000.0;
          param_7[3] = local_24 - param_2[3] * 100000.0;
          *param_6 = -*param_7;
          param_6[1] = -param_7[1];
          param_6[2] = -param_7[2];
          param_6[3] = -param_7[3];
        }
        iVar1 = *param_3;
        if (-DAT_01b057f0 <
            *(float *)(iVar1 + local_38) * (*param_7 - local_30) +
            *(float *)(iVar1 + 4 + local_38) * (param_7[1] - local_2c) +
            *(float *)(iVar1 + 8 + local_38) * (param_7[2] - local_28)) {
          *param_7 = local_30;
          param_7[1] = local_2c;
          param_7[2] = local_28;
          param_7[3] = local_24;
          param_7[4] = local_20;
          param_7[5] = local_1c;
          param_7[6] = local_18;
        }
        iVar1 = *param_3;
        if (-DAT_01b057f0 <
            (*param_6 - local_30) * *(float *)(iVar1 + local_38) +
            *(float *)(iVar1 + 4 + local_38) * (param_6[1] - local_2c) +
            *(float *)(iVar1 + 8 + local_38) * (param_6[2] - local_28)) {
          *param_6 = local_30;
          param_6[1] = local_2c;
          param_6[2] = local_28;
          param_6[3] = local_24;
          param_6[4] = local_20;
          param_6[5] = local_1c;
          param_6[6] = local_18;
        }
      }
      local_38 = local_38 + 0x10;
      local_3c = local_3c + 1;
    } while (local_3c < param_3[1]);
  }
  if (param_6[4] == -NAN) {
    if (param_7[4] == -NAN) goto LAB_00b2c64b;
    param_6[4] = param_7[4];
    param_6[5] = param_7[5];
    param_6[6] = param_7[6];
  }
  if (param_7[4] == -NAN) {
    if (param_6[4] == -NAN) {
LAB_00b2c64b:
      *param_1 = 1;
      return;
    }
    param_7[4] = param_6[4];
    param_7[5] = param_6[5];
    param_7[6] = param_6[6];
  }
  *param_1 = 0;
  return;
}

