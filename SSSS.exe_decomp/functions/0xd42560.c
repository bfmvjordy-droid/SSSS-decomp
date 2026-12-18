// rea decompile_all
// name: FUN_00d42560
// address: 0xd42560
// body: available
// range: 0xd42560-0xd42773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d42560(ushort *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  float fVar4;
  short *psVar5;
  ushort *puVar6;
  float *pfVar7;
  int iVar8;
  ushort *puVar9;
  float *in_EDX;
  float *pfVar10;
  uint uVar11;
  int local_80;
  int local_7c;
  float *local_78;
  float local_70 [9];
  float local_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *param_2 = *param_2 + -0x10;
  fVar4 = in_EDX[0xc];
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = in_EDX[0x12];
  pfVar7 = in_EDX;
  pfVar10 = local_70;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar10 = pfVar10 + 1;
  }
  local_4c = in_EDX[9] * fVar1;
  local_30 = in_EDX[0x10] * fVar1;
  local_3c = in_EDX[0xd];
  local_2c = fVar1 * in_EDX[0x11];
  local_38 = in_EDX[0xe];
  local_34 = in_EDX[0xf];
  local_24 = in_EDX[0x13];
  local_20 = in_EDX[0x14];
  local_1c = in_EDX[0x15];
  local_18 = in_EDX[0x16];
  local_14 = in_EDX[0x17];
  uVar3 = param_1[9];
  puVar6 = param_1;
  do {
    puVar6 = *(ushort **)(puVar6 + 10);
  } while (0x1e < *puVar6);
  pfVar7 = (float *)(uint)puVar6[2];
  uVar11 = (uint)(byte)puVar6[5];
  puVar9 = puVar6 + (uint)puVar6[3] * 0x10 + 0x18;
  local_80 = 0;
  if ((float *)0x3 < pfVar7) {
    local_7c = ((uint)(pfVar7 + -1) >> 2) + 1;
    pfVar10 = (float *)(puVar6 + 0x36);
    local_80 = local_7c * 4;
    do {
      fVar1 = (in_EDX[1] * *(float *)(param_1 + 0x12) * *in_EDX) / *(float *)(param_1 + 0x10) +
              pfVar10[-8];
      if (fVar1 < *(float *)(puVar9 + 8)) {
        *(float *)(puVar9 + 8) = fVar1;
      }
      fVar1 = (in_EDX[1] * *(float *)(param_1 + 0x12) * *in_EDX) / *(float *)(param_1 + 0x10) +
              *pfVar10;
      if (fVar1 < *(float *)((int)puVar9 + uVar11 + 0x10)) {
        *(float *)((int)puVar9 + uVar11 + 0x10) = fVar1;
      }
      fVar1 = (in_EDX[1] * *(float *)(param_1 + 0x12) * *in_EDX) / *(float *)(param_1 + 0x10) +
              pfVar10[8];
      if (fVar1 < *(float *)(puVar9 + uVar11 + 8)) {
        *(float *)(puVar9 + uVar11 + 8) = fVar1;
      }
      fVar1 = (in_EDX[1] * *(float *)(param_1 + 0x12) * *in_EDX) / *(float *)(param_1 + 0x10) +
              pfVar10[0x10];
      if (fVar1 < *(float *)((int)puVar9 + uVar11 * 3 + 0x10)) {
        *(float *)((int)puVar9 + uVar11 * 3 + 0x10) = fVar1;
      }
      puVar9 = puVar9 + uVar11 * 2;
      pfVar10 = pfVar10 + 0x20;
      local_7c = local_7c + -1;
    } while (local_7c != 0);
  }
  local_78 = pfVar7;
  if (local_80 < (int)pfVar7) {
    local_78 = (float *)(puVar9 + 8);
    local_7c = (int)pfVar7 - local_80;
    pfVar7 = (float *)(puVar6 + local_80 * 0x10 + 0x26);
    pfVar10 = local_78;
    do {
      fVar1 = (in_EDX[1] * *(float *)(param_1 + 0x12) * *in_EDX) / *(float *)(param_1 + 0x10) +
              *pfVar7;
      if (fVar1 < *pfVar10) {
        *pfVar10 = fVar1;
      }
      pfVar10 = (float *)((int)pfVar10 + uVar11);
      pfVar7 = pfVar7 + 8;
      local_7c = local_7c + -1;
    } while (local_7c != 0);
  }
  psVar5 = *(short **)(param_1 + 10);
  local_40 = fVar4;
  local_28 = fVar2;
  if (*psVar5 == 0x1e) {
    local_78 = (float *)CONCAT31(local_78._1_3_,1);
    FUN_00d8e7d0(psVar5,local_70,local_78);
    return;
  }
  FUN_00d4a1b0(psVar5,uVar3,local_70,param_2);
  return;
}

