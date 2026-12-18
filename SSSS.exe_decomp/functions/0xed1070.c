// rea decompile_all
// name: FUN_00ed1070
// address: 0xed1070
// body: available
// range: 0xed1070-0xed12e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ed1070(int param_1,int param_2,int param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  *param_4 = 0.0;
  param_4[1] = 0.0;
  param_4[2] = 0.0;
  param_4[3] = 0.0;
  *param_5 = 0.0;
  param_5[1] = 0.0;
  param_5[2] = 0.0;
  param_5[3] = 0.0;
  fVar5 = _DAT_01b056e0;
  local_40 = DAT_01b057d0;
  local_30 = -DAT_01b057d0;
  local_3c = DAT_01b057d4;
  local_38 = DAT_01b057d8;
  local_2c = -DAT_01b057d4;
  local_34 = DAT_01b057dc;
  local_28 = -DAT_01b057d8;
  local_24 = -DAT_01b057dc;
  if (0 < param_2) {
    pfVar6 = (float *)(param_1 + 8);
    iVar7 = param_2;
    do {
      fVar1 = pfVar6[-2];
      fVar2 = pfVar6[-1];
      fVar3 = *pfVar6;
      fVar4 = pfVar6[1];
      if (fVar1 <= local_40) {
        local_40 = fVar1;
      }
      if (fVar2 <= local_3c) {
        local_3c = fVar2;
      }
      if (fVar3 <= local_38) {
        local_38 = fVar3;
      }
      if (fVar4 <= local_34) {
        local_34 = fVar4;
      }
      if (local_30 < fVar1) {
        local_30 = fVar1;
      }
      if (local_2c < fVar2) {
        local_2c = fVar2;
      }
      if (local_28 < fVar3) {
        local_28 = fVar3;
      }
      if (local_24 < fVar4) {
        local_24 = fVar4;
      }
      pfVar6 = (float *)((int)pfVar6 + param_3);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (param_2 == 0) {
    return;
  }
  *param_4 = _DAT_01b056e0 * (local_30 - local_40) + local_40;
  param_4[1] = (local_2c - local_3c) * fVar5 + local_3c;
  param_4[2] = (local_28 - local_38) * fVar5 + local_38;
  param_4[3] = (local_24 - local_34) * fVar5 + local_34;
  *param_5 = local_30 - local_40;
  param_5[1] = local_2c - local_3c;
  param_5[2] = local_28 - local_38;
  param_5[3] = local_24 - local_34;
  return;
}

