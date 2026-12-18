// rea decompile_all
// name: FUN_00b0c6d0
// address: 0xb0c6d0
// body: available
// range: 0xb0c6d0-0xb0c977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float * FUN_00b0c6d0(float *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  uint uVar6;
  int in_ECX;
  float fVar7;
  float unaff_EBX;
  float local_64;
  float local_60 [5];
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  fVar7 = 0.0;
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = *(int *)(iVar1 + 0x198);
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  if (iVar2 == 1) {
    fVar3 = ABS(*(float *)(iVar1 + 0xc0));
    bVar5 = fVar3 <= ABS(*(float *)(iVar1 + 0xc4));
    if (!bVar5) {
      fVar3 = ABS(*(float *)(iVar1 + 0xc4));
    }
    uVar6 = 2;
    if (ABS(*(float *)(iVar1 + 200)) < fVar3) {
      uVar6 = (uint)!bVar5;
    }
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    param_1[3] = 0.0;
    param_1[bVar5] = *(float *)(uVar6 * 4 + 0xc0 + iVar1);
    param_1[uVar6] = -*(float *)((uint)bVar5 * 4 + 0xc0 + iVar1);
    fVar3 = param_1[2] * param_1[2] + *param_1 * *param_1 + param_1[1] * param_1[1];
    if (-fVar3 < 0.0) {
      if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
        fVar4 = fVar3 * 0.5;
        fVar7 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
        fVar7 = fVar7 * 1.5 - fVar7 * fVar4 * fVar7 * fVar7;
        fVar7 = fVar7 * 1.5 - fVar7 * fVar4 * fVar7 * fVar7;
        fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar7 * fVar4;
      }
      *param_1 = *param_1 * fVar7;
      param_1[1] = param_1[1] * fVar7;
      param_1[2] = param_1[2] * fVar7;
      param_1[3] = fVar7 * param_1[3];
      param_1[3] = 0.0;
      return param_1;
    }
  }
  else {
    if (iVar2 == 2) {
      fVar7 = *(float *)(iVar1 + 0xd4);
      *param_1 = *(float *)(iVar1 + 0xd0);
      fVar3 = *(float *)(iVar1 + 0xd8);
      param_1[1] = fVar7;
      fVar7 = *(float *)(iVar1 + 0xdc);
      param_1[2] = fVar3;
      param_1[3] = fVar7;
      param_1[3] = 0.0;
      return param_1;
    }
    if (iVar2 == 3) {
      local_60[0] = 0.0;
      local_60[1] = 0.0;
      local_60[2] = 0.0;
      local_60[3] = 0.0;
      FUN_00b0c610(local_60,local_60 + 4);
      bVar5 = unaff_EBX <= local_64;
      if (bVar5) {
        local_64 = unaff_EBX;
      }
      uVar6 = 2;
      if (local_64 <= local_60[0]) {
        uVar6 = (uint)!bVar5;
      }
      fVar7 = (float)(&DAT_01b05790)[uVar6 * 4];
      fVar3 = (float)(&DAT_01b05794)[uVar6 * 4];
      fVar4 = (float)(&DAT_01b05798)[uVar6 * 4];
      *param_1 = local_60[2] * fVar7 + fStack_48 * fVar3 + fStack_38 * fVar4;
      param_1[1] = fStack_34 * fVar4 + fStack_44 * fVar3 + local_60[3] * fVar7;
      param_1[2] = fStack_30 * fVar4 + fStack_40 * fVar3 + local_60[4] * fVar7;
      param_1[3] = fStack_3c * fVar3 + fStack_4c * fVar7 + fStack_2c * fVar4;
      param_1[3] = 0.0;
      return param_1;
    }
  }
  param_1[3] = 0.0;
  return param_1;
}

