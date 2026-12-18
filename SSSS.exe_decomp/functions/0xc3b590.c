// rea decompile_all
// name: FUN_00c3b590
// address: 0xc3b590
// body: available
// range: 0xc3b590-0xc3b69c inclusive
// range: 0xc3b6a0-0xc3b9f1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c3b590(float *param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  float *pfVar10;
  int iVar11;
  int local_6c;
  float local_60 [4];
  float local_50;
  float local_4c;
  float local_48;
  float local_40 [15];
  
  iVar11 = 3;
  pfVar7 = (float *)(param_3 + 0x38);
  pfVar10 = (float *)(in_ECX + 0x5c);
  do {
    fVar9 = pfVar7[-2];
    fVar1 = param_1[4];
    iVar11 = iVar11 + -1;
    fVar2 = pfVar7[-1];
    fVar3 = param_1[5];
    fVar4 = *pfVar7;
    fVar5 = param_1[6];
    fVar6 = param_1[10] * *pfVar7 + pfVar7[-1] * param_1[9] + pfVar7[-2] * param_1[8];
    pfVar10[-3] = *pfVar7 * param_1[2] + pfVar7[-1] * param_1[1] + pfVar7[-2] * *param_1;
    pfVar10[-2] = fVar4 * fVar5 + fVar2 * fVar3 + fVar9 * fVar1;
    *(float *)((in_ECX - param_3) + 0x30 + (int)(pfVar7 + -4)) = fVar6;
    *pfVar10 = fVar6;
    pfVar7 = pfVar7 + -4;
    pfVar10 = pfVar10 + -4;
  } while (-1 < iVar11);
  fVar3 = *(float *)(param_3 + 0x30) - param_1[0xc];
  fVar6 = *(float *)(param_3 + 0x34) - param_1[0xd];
  fVar5 = *(float *)(param_3 + 0x38) - param_1[0xe];
  local_6c = 3;
  fVar9 = param_1[4];
  fVar1 = param_1[5];
  fVar2 = param_1[6];
  fVar4 = param_1[10] * fVar5 + param_1[9] * fVar6 + fVar3 * param_1[8];
  *(float *)(in_ECX + 0x50) = fVar6 * param_1[1] + *param_1 * fVar3 + param_1[2] * fVar5;
  *(float *)(in_ECX + 0x54) = fVar5 * fVar2 + fVar6 * fVar1 + fVar3 * fVar9;
  *(float *)(in_ECX + 0x58) = fVar4;
  *(float *)(in_ECX + 0x5c) = fVar4;
  pfVar7 = (float *)(param_4 + 0x38);
  pfVar10 = (float *)(in_ECX + 0x9c);
  while( true ) {
    fVar9 = param_2[4];
    fVar1 = pfVar7[-2];
    fVar2 = param_2[5];
    fVar3 = pfVar7[-1];
    fVar4 = param_2[6];
    fVar5 = *pfVar7;
    fVar6 = *pfVar7 * param_2[10] + pfVar7[-1] * param_2[9] + param_2[8] * pfVar7[-2];
    pfVar10[-3] = *pfVar7 * param_2[2] + pfVar7[-1] * param_2[1] + *param_2 * pfVar7[-2];
    pfVar10[-2] = fVar4 * fVar5 + fVar2 * fVar3 + fVar9 * fVar1;
    *(float *)((in_ECX - param_4) + 0x70 + (int)(pfVar7 + -4)) = fVar6;
    local_6c = local_6c + -1;
    *pfVar10 = fVar6;
    if (local_6c < 0) break;
    pfVar7 = pfVar7 + -4;
    pfVar10 = pfVar10 + -4;
  }
  fVar3 = *(float *)(param_4 + 0x30) - param_2[0xc];
  fVar6 = *(float *)(param_4 + 0x34) - param_2[0xd];
  fVar5 = *(float *)(param_4 + 0x38) - param_2[0xe];
  fVar9 = param_2[4];
  fVar1 = param_2[5];
  fVar2 = param_2[6];
  fVar4 = fVar5 * param_2[10] + fVar6 * param_2[9] + param_2[8] * fVar3;
  *(float *)(in_ECX + 0x90) = fVar5 * param_2[2] + *param_2 * fVar3 + param_2[1] * fVar6;
  *(float *)(in_ECX + 0x94) = fVar2 * fVar5 + fVar1 * fVar6 + fVar9 * fVar3;
  *(float *)(in_ECX + 0x98) = fVar4;
  *(float *)(in_ECX + 0x9c) = fVar4;
  fVar9 = *(float *)(param_4 + 0x30) - *(float *)(param_3 + 0x30);
  fVar1 = *(float *)(param_4 + 0x34) - *(float *)(param_3 + 0x34);
  fVar2 = *(float *)(param_4 + 0x38) - *(float *)(param_3 + 0x38);
  local_50 = fVar2 * param_1[2] + fVar1 * param_1[1] + *param_1 * fVar9;
  local_4c = fVar2 * param_1[6] + fVar1 * param_1[5] + fVar9 * param_1[4];
  local_48 = fVar2 * param_1[10] + fVar1 * param_1[9] + fVar9 * param_1[8];
  FUN_009cb090(param_3,param_4);
  fVar9 = local_40[5] + local_40[0] + local_40[10];
  if (fVar9 <= 0.0) {
    local_60[0] = 1.4013e-45;
    local_60[1] = 2.8026e-45;
    local_60[2] = 0.0;
    uVar8 = (uint)(local_40[0] < local_40[5]);
    if (local_40[uVar8 * 5] < local_40[10]) {
      uVar8 = 2;
    }
    fVar9 = local_60[uVar8];
    fVar1 = local_60[(int)fVar9];
    fVar3 = SQRT((local_40[uVar8 * 5] - (local_40[(int)fVar1 * 5] + local_40[(int)fVar9 * 5])) + 1.0
                );
    fVar2 = 0.5 / fVar3;
    local_60[uVar8] = fVar3 * 0.5;
    local_60[3] = (local_40[(int)fVar1 + (int)fVar9 * 4] - local_40[(int)fVar9 + (int)fVar1 * 4]) *
                  fVar2;
    local_60[(int)fVar9] =
         (local_40[uVar8 + (int)fVar9 * 4] + local_40[(int)fVar9 + uVar8 * 4]) * fVar2;
    local_60[(int)fVar1] =
         (local_40[uVar8 + (int)fVar1 * 4] + local_40[(int)fVar1 + uVar8 * 4]) * fVar2;
  }
  else {
    local_60[3] = SQRT(fVar9 + 1.0);
    local_60[2] = 0.5 / local_60[3];
    local_60[0] = (local_40[6] - local_40[9]) * local_60[2];
    local_60[1] = (local_40[8] - local_40[2]) * local_60[2];
    local_60[2] = (local_40[1] - local_40[4]) * local_60[2];
    local_60[3] = local_60[3] * 0.5;
  }
  fVar9 = local_60[3] * local_60[3] +
          local_60[2] * local_60[2] + local_60[1] * local_60[1] + local_60[0] * local_60[0];
  fVar1 = fVar9 * 0.5;
  fVar9 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
  fVar9 = fVar9 * 1.5 - fVar9 * fVar1 * fVar9 * fVar9;
  fVar9 = fVar9 * 1.5 - fVar9 * fVar1 * fVar9 * fVar9;
  fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar1;
  *(float *)(in_ECX + 0xb0) = local_50;
  *(float *)(in_ECX + 0xb4) = local_4c;
  *(float *)(in_ECX + 0xb8) = local_48;
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(in_ECX + 0xbc);
  *(float *)(in_ECX + 0x110) = fVar9 * local_60[0];
  *(float *)(in_ECX + 0x114) = fVar9 * local_60[1];
  *(float *)(in_ECX + 0x118) = local_60[2] * fVar9;
  *(float *)(in_ECX + 0x11c) = fVar9 * local_60[3];
  return;
}

