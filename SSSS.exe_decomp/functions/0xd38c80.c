// rea decompile_all
// name: FUN_00d38c80
// address: 0xd38c80
// body: available
// range: 0xd38c80-0xd38e6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d38c80(int param_1,int param_2,int *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 in_EAX;
  float *unaff_ESI;
  float *unaff_EDI;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_009adf80(unaff_EDI,in_EAX);
  FUN_00d30250(param_1,param_2,&local_50,&local_60);
  fVar3 = local_58;
  fVar2 = local_5c;
  fVar1 = local_60;
  *unaff_ESI = *unaff_EDI * local_60;
  unaff_ESI[1] = unaff_EDI[1] * local_60;
  unaff_ESI[2] = unaff_EDI[2] * local_60;
  unaff_ESI[3] = unaff_EDI[3] * local_60;
  *unaff_ESI = unaff_EDI[4] * local_5c + *unaff_ESI;
  unaff_ESI[1] = unaff_EDI[5] * local_5c + unaff_ESI[1];
  unaff_ESI[2] = unaff_EDI[6] * local_5c + unaff_ESI[2];
  unaff_ESI[3] = unaff_EDI[7] * local_5c + unaff_ESI[3];
  *unaff_ESI = unaff_EDI[8] * local_58 + *unaff_ESI;
  unaff_ESI[1] = unaff_EDI[9] * local_58 + unaff_ESI[1];
  unaff_ESI[2] = unaff_EDI[10] * local_58 + unaff_ESI[2];
  unaff_ESI[3] = unaff_EDI[0xb] * local_58 + unaff_ESI[3];
  if (*param_3 == 1) {
    local_60 = (float)param_3[8];
    local_5c = (float)param_3[9];
    local_58 = (float)param_3[10];
  }
  else if (param_3[1] == 1) {
    local_60 = local_54 * local_60 + (float)param_3[0x28];
    local_5c = local_54 * local_5c + (float)param_3[0x29];
    local_58 = local_54 * local_58 + (float)param_3[0x2a];
  }
  else {
    local_60 = (float)param_3[0x4c];
    local_5c = (float)param_3[0x4d];
    local_58 = (float)param_3[0x4e];
  }
  local_20 = (local_60 - local_54 * fVar1) - local_20;
  local_1c = (local_5c - local_54 * fVar2) - local_1c;
  local_18 = (local_58 - local_54 * fVar3) - local_18;
  fVar1 = local_28 * local_18 + local_2c * local_1c + local_30 * local_20;
  *param_4 = local_48 * local_18 + local_4c * local_1c + local_50 * local_20;
  param_4[1] = local_18 * local_38 + local_40 * local_20 + local_3c * local_1c;
  param_4[2] = fVar1;
  param_4[3] = fVar1;
  unaff_ESI[3] = local_54 - (*(float *)(param_1 + 0x10) + *(float *)(param_2 + 0x10));
  return;
}

