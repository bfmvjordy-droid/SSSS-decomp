// rea decompile_all
// name: FUN_00c38370
// address: 0xc38370
// body: available
// range: 0xc38370-0xc386f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c38370(float *param_1,float *param_2,undefined4 param_3,float *param_4)

{
  bool bVar1;
  float fVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  float *pfVar5;
  float fVar6;
  uint uVar7;
  float local_70 [4];
  float local_60 [4];
  float local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_70[1] = param_4[1];
  local_70[0] = *param_4;
  local_70[2] = param_4[2];
  fVar6 = local_70[2] * local_70[2] + local_70[1] * local_70[1] + local_70[0] * local_70[0];
  if (0.0 < fVar6) {
    fVar2 = fVar6 * 0.5;
    fVar6 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
    fVar6 = fVar6 * 1.5 - fVar6 * fVar2 * fVar6 * fVar6;
    fVar6 = fVar6 * 1.5 - fVar6 * fVar2 * fVar6 * fVar6;
    local_70[3] = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar2;
  }
  else {
    local_70[3] = 0.0;
  }
  local_70[0] = local_70[0] * local_70[3];
  local_70[1] = local_70[1] * local_70[3];
  local_70[2] = local_70[2] * local_70[3];
  local_70[3] = param_4[3] * local_70[3];
  fVar6 = ABS(local_70[0]);
  bVar1 = fVar6 <= ABS(local_70[1]);
  if (!bVar1) {
    fVar6 = ABS(local_70[1]);
  }
  uVar7 = 2;
  if (ABS(local_70[2]) < fVar6) {
    uVar7 = (uint)!bVar1;
  }
  local_60[0] = 0.0;
  local_60[1] = 0.0;
  local_60[2] = 0.0;
  local_60[bVar1] = local_70[uVar7];
  local_60[uVar7] = -local_70[bVar1];
  fVar6 = local_60[2] * local_60[2] + local_60[1] * local_60[1] + local_60[0] * local_60[0];
  if (NAN(fVar6) || fVar6 < 0.0 == (fVar6 == 0.0)) {
    fVar2 = fVar6 * 0.5;
    fVar6 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
    fVar6 = fVar6 * 1.5 - fVar6 * fVar2 * fVar6 * fVar6;
    fVar6 = fVar6 * 1.5 - fVar6 * fVar2 * fVar6 * fVar6;
    local_60[3] = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar2;
  }
  else {
    local_60[3] = 0.0;
  }
  local_60[0] = local_60[0] * local_60[3];
  pfVar3 = param_1;
  pfVar5 = local_50 + 4;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar5 = pfVar5 + 1;
  }
  local_60[1] = local_60[1] * local_60[3];
  local_60[2] = local_60[2] * local_60[3];
  iVar4 = 2;
  local_60[3] = local_60[3] * 0.0;
  local_50[0] = local_60[2] * local_70[1] - local_70[2] * local_60[1];
  local_50[1] = local_60[0] * local_70[2] - local_60[2] * local_70[0];
  local_50[2] = local_60[1] * local_70[0] - local_60[0] * local_70[1];
  local_50[3] = 0.0;
  pfVar3 = local_50 + 2;
  pfVar5 = (float *)(in_ECX + 0x48);
  do {
    iVar4 = iVar4 + -1;
    fVar6 = *pfVar3 * local_18 + local_1c * pfVar3[-1] + local_20 * pfVar3[-2];
    pfVar5[-2] = *pfVar3 * local_50[6] + pfVar3[-1] * local_50[5] + pfVar3[-2] * local_50[4];
    pfVar5[-1] = *pfVar3 * local_28 + local_2c * pfVar3[-1] + local_30 * pfVar3[-2];
    *pfVar5 = fVar6;
    pfVar5[1] = fVar6;
    pfVar3 = pfVar3 + -4;
    pfVar5 = pfVar5 + -4;
  } while (-1 < iVar4);
  pfVar3 = param_2;
  pfVar5 = local_50 + 4;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar5 = pfVar5 + 1;
  }
  iVar4 = 2;
  pfVar3 = local_50 + 2;
  pfVar5 = (float *)(in_ECX + 0x88);
  do {
    iVar4 = iVar4 + -1;
    fVar6 = local_18 * *pfVar3 + local_1c * pfVar3[-1] + local_20 * pfVar3[-2];
    pfVar5[-2] = *pfVar3 * local_50[6] + local_50[5] * pfVar3[-1] + local_50[4] * pfVar3[-2];
    pfVar5[-1] = local_28 * *pfVar3 + local_2c * pfVar3[-1] + local_30 * pfVar3[-2];
    *pfVar5 = fVar6;
    pfVar5[1] = fVar6;
    pfVar3 = pfVar3 + -4;
    pfVar5 = pfVar5 + -4;
  } while (-1 < iVar4);
  FUN_009daa80(param_1,param_3);
  FUN_009daa80(param_2,param_3);
  return;
}

