// rea decompile_all
// name: FUN_00afda80
// address: 0xafda80
// body: available
// range: 0xafda80-0xafdcee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00afda80(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4,
                 float *param_5)

{
  float fVar1;
  float *in_EAX;
  float *pfVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float *local_60;
  int local_5c;
  int local_58;
  float local_50;
  float local_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_40 = *in_EAX;
  local_38 = in_EAX[2];
  local_3c = in_EAX[1];
  local_34 = in_EAX[3];
  local_30 = in_EAX[4];
  local_2c = in_EAX[5];
  local_28 = in_EAX[6];
  local_24 = in_EAX[7];
  FUN_00afd780(param_1,param_2,param_3);
  fVar7 = *param_4;
  fVar3 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f & 0x7f000000U - (int)fVar7);
  local_60 = &local_40;
  iVar5 = (int)in_EAX - (int)local_60;
  fVar3 = (2.0 - fVar3 * fVar7) * fVar3;
  local_58 = 2;
  fVar3 = (2.0 - fVar3 * fVar7) * fVar3;
  pfVar4 = param_5 + 2;
  do {
    local_5c = 3;
    pfVar6 = local_60;
    do {
      *pfVar6 = *pfVar6 + *param_4;
      FUN_00afd780(param_1,param_2,param_3);
      fVar1 = DAT_01b055d0;
      pfVar2 = (float *)(iVar5 + (int)pfVar6);
      local_5c = local_5c + -1;
      *(float *)((int)pfVar2 + ((int)param_5 - (int)in_EAX)) =
           (local_50 - local_4c) * fVar3 * (2.0 - fVar3 * fVar7);
      *pfVar6 = *pfVar2;
      pfVar6 = pfVar6 + 1;
    } while (local_5c != 0);
    local_60 = local_60 + 4;
    local_58 = local_58 + -1;
    pfVar4[-2] = pfVar4[-2] * DAT_01b055d0;
    pfVar4[-1] = pfVar4[-1] * fVar1;
    *pfVar4 = *pfVar4 * fVar1;
    pfVar4[1] = fVar1 * pfVar4[1];
    pfVar4 = pfVar4 + 4;
  } while (local_58 != 0);
  fVar7 = param_5[1] * param_5[1] + *param_5 * *param_5 + param_5[2] * param_5[2] +
          param_5[4] * param_5[4] + param_5[5] * param_5[5] + param_5[6] * param_5[6];
  if (fVar7 <= DAT_01b055f0) {
    return;
  }
  fVar3 = 0.0;
  if (0.0 < fVar7) {
    fVar3 = fVar7 * 0.5;
    fVar7 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
    fVar7 = fVar7 * 1.5 - fVar7 * fVar3 * fVar7 * fVar7;
    fVar7 = fVar7 * 1.5 - fVar7 * fVar3 * fVar7 * fVar7;
    fVar3 = fVar7 * 1.5 - fVar7 * fVar7 * fVar7 * fVar3;
  }
  *param_5 = fVar3 * *param_5;
  param_5[1] = fVar3 * param_5[1];
  param_5[2] = param_5[2] * fVar3;
  param_5[3] = param_5[3] * fVar3;
  param_5[4] = param_5[4] * fVar3;
  param_5[5] = fVar3 * param_5[5];
  param_5[6] = fVar3 * param_5[6];
  param_5[7] = fVar3 * param_5[7];
  return;
}

