// rea decompile_all
// name: FUN_00c1ac40
// address: 0xc1ac40
// body: available
// range: 0xc1ac40-0xc1af81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c1ac40(undefined1 *param_1,undefined4 *param_2,int *param_3,float *param_4,int param_5,
                 float param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float *pfVar12;
  float fVar13;
  float fStack_1e8;
  undefined1 *puStack_1e4;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  undefined1 auStack_1b8 [28];
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  float local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  local_18c = (uint)*(byte *)((int)param_6 + 9);
  piVar4 = (int *)*param_2;
  piVar5 = (int *)*param_3;
  fStack_1e8 = (float)(uint)*(byte *)((int)param_6 + 8);
  local_188 = *(byte *)((int)param_6 + 10) & 0xf;
  local_184 = (uint)(*(byte *)((int)param_6 + 10) >> 4);
  puStack_1e4 = local_170;
  local_180 = 0;
  local_17c = 0;
  local_190 = fStack_1e8;
  (**(code **)(*piVar4 + 0x28))();
  fVar13 = (float)((int)param_6 + iStack_19c * 2);
  (**(code **)(*piVar5 + 0x28))(fVar13,uStack_198,auStack_bc);
  iVar10 = FUN_00d30250(piVar4,piVar5,param_4,auStack_1b8);
  if (iVar10 == 0) {
    FUN_00d2ea30(auStack_1b8,param_7);
    fVar1 = param_7[1];
    fVar2 = param_7[2];
    pfVar12 = (float *)param_2[2];
    fVar3 = *param_7;
    param_7[0x10] = fVar3 * *pfVar12;
    param_7[0x11] = pfVar12[1] * fVar3;
    param_7[0x12] = pfVar12[2] * fVar3;
    param_7[0x13] = fVar3 * pfVar12[3];
    param_7[0x10] = pfVar12[4] * fVar1 + param_7[0x10];
    param_7[0x11] = pfVar12[5] * fVar1 + param_7[0x11];
    param_7[0x12] = pfVar12[6] * fVar1 + param_7[0x12];
    param_7[0x13] = pfVar12[7] * fVar1 + param_7[0x13];
    param_7[0x10] = pfVar12[8] * fVar2 + param_7[0x10];
    param_7[0x11] = pfVar12[9] * fVar2 + param_7[0x11];
    param_7[0x12] = pfVar12[10] * fVar2 + param_7[0x12];
    param_7[0x13] = fVar2 * pfVar12[0xb] + param_7[0x13];
    param_7[0x14] = param_7[0x10];
    param_7[0x15] = param_7[0x11];
    param_7[0x16] = param_7[0x12];
    param_7[0x17] = param_7[0x13];
    fVar1 = (param_7[8] - *(float *)((int)param_6 + 0x10)) - (float)piVar5[4];
    param_7[8] = fVar1;
    if (fVar1 < *(float *)(param_5 + 0xc)) {
      fVar2 = -*(float *)((int)param_6 + 0x10);
      param_7[4] = fVar2 * *param_7 + param_7[4];
      param_7[5] = param_7[1] * fVar2 + param_7[5];
      param_7[6] = param_7[2] * fVar2 + param_7[6];
      param_7[7] = fVar2 * param_7[3] + param_7[7];
      fVar1 = -fVar1;
      fVar9 = (fVar1 * *param_7 + param_7[4]) - param_4[0xc];
      fVar8 = (param_7[1] * fVar1 + param_7[5]) - param_4[0xd];
      fVar11 = (param_7[2] * fVar1 + param_7[6]) - param_4[0xe];
      fVar1 = param_4[5];
      fVar2 = param_4[4];
      fVar3 = param_4[6];
      fVar7 = param_4[10] * fVar11 + param_4[8] * fVar9 + param_4[9] * fVar8;
      param_7[0xc] = *param_4 * fVar9 + param_4[1] * fVar8 + param_4[2] * fVar11;
      param_7[0xd] = fVar3 * fVar11 + fVar9 * fVar2 + fVar1 * fVar8;
      param_7[0xe] = fVar7;
      param_7[0xf] = fVar7;
      if (((char)piVar5[2] == '\x02') && (*(int *)(param_5 + 4) != 0)) {
        if (iStack_194 != 0) {
          FUN_00d2d6b0(param_6);
        }
        puStack_1e4 = (undefined1 *)param_7[0x11];
        fVar1 = param_7[0xc];
        fStack_1e8 = param_7[0x10];
        pfVar6 = (float *)param_3[2];
        fVar11 = (float)param_2[2];
        pfVar12 = &fStack_1e8;
        fVar2 = param_7[0xd];
        fVar3 = param_7[0xe];
        fStack_1c8 = pfVar6[8] * fVar3 + pfVar6[4] * fVar2 + fVar1 * *pfVar6 + pfVar6[0xc];
        fStack_1c4 = pfVar6[9] * fVar3 + pfVar6[5] * fVar2 + pfVar6[1] * fVar1 + pfVar6[0xd];
        fStack_1c0 = pfVar6[10] * fVar3 + pfVar6[6] * fVar2 + pfVar6[2] * fVar1 + pfVar6[0xe];
        fStack_1bc = fVar3 * pfVar6[0xb] + fVar2 * pfVar6[7] + pfVar6[3] * fVar1 + pfVar6[0xf];
        iVar10 = (**(code **)(*piVar5 + 0x38))
                           ((int)param_6 + (uint)*(byte *)((int)param_6 + 8) * 2,(int)param_6 + 9,
                            &fStack_1c8,pfVar6);
        if ((*(int *)(param_5 + 8) == 0) && (iVar10 == 0)) goto LAB_00c1af75;
        if (iVar10 == 1) {
          param_7[0x10] = param_6;
          param_7[0x11] = fVar11;
          param_7[0x12] = (float)pfVar12;
          param_7[0x13] = fVar13;
        }
      }
      *param_1 = 1;
      return;
    }
  }
LAB_00c1af75:
  *param_1 = 0;
  return;
}

