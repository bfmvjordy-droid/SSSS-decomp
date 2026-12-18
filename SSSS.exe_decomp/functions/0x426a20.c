// rea decompile_all
// name: FUN_00426a20
// address: 0x426a20
// body: available
// range: 0x426a20-0x426cb8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00426a20(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  iVar6 = *(int *)(param_1 + 0x20);
  iVar10 = param_2 * 0x40;
  if ((*(uint *)(iVar10 + iVar6) & 0x70000000) != 0) {
    return 0;
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 0x14);
  iVar8 = *(int *)(param_1 + 0x1c);
  param_2 = param_2 * 0x30;
  sVar5 = *(short *)(param_2 + iVar7);
  pfVar9 = (float *)(iVar8 + param_2);
  if ((*(uint *)(iVar10 + iVar6) & 0x10000) == 0) {
    if ((*(byte *)(iVar10 + iVar6) & 1) == 0) {
      iVar12 = param_2 + 0x10 + iVar7;
    }
    else {
      iVar12 = iVar10 + 0x10 + iVar6;
    }
    FUN_004135f0(iVar12,sVar5 * 0x40 + *(int *)(param_1 + 0x30));
  }
  else {
    *pfVar9 = *(float *)(iVar10 + 0x10 + iVar6);
    pfVar9[1] = *(float *)(iVar10 + 0x14 + iVar6);
    pfVar9[2] = *(float *)(iVar10 + 0x18 + iVar6);
    pfVar9[3] = *(float *)(iVar10 + 0x1c + iVar6);
  }
  if ((*(uint *)(iVar10 + iVar6) & 0x20000) == 0) {
    if ((*(byte *)(iVar10 + iVar6) & 2) == 0) {
      pfVar11 = (float *)FUN_00429a80(&local_20,param_2 + 0x20 + iVar7);
    }
    else {
      pfVar11 = (float *)(iVar10 + 0x20 + iVar6);
      local_20 = *pfVar11 * 0.017453292;
      fStack_1c = pfVar11[1] * 0.017453292;
      fStack_18 = pfVar11[2] * 0.017453292;
      fStack_14 = pfVar11[3] * 0.017453292;
      FUN_00429b10(local_20,fStack_1c,fStack_18);
      pfVar11 = (float *)FUN_00429a80(&local_20,pfVar9 + 4);
    }
    pfVar9[4] = *pfVar11;
    pfVar9[5] = pfVar11[1];
    pfVar9[6] = pfVar11[2];
    pfVar9[7] = pfVar11[3];
  }
  else {
    pfVar11 = (float *)(iVar10 + 0x20 + iVar6);
    local_20 = *pfVar11 * 0.017453292;
    fStack_1c = pfVar11[1] * 0.017453292;
    fStack_18 = pfVar11[2] * 0.017453292;
    fStack_14 = pfVar11[3] * 0.017453292;
    FUN_00429b10(local_20,fStack_1c,fStack_18);
  }
  if ((*(uint *)(iVar10 + iVar6) & 0x40000) == 0) {
    pfVar11 = (float *)(iVar8 + 0x20 + sVar5 * 0x30);
    if ((*(byte *)(iVar10 + iVar6) & 4) == 0) {
      pfVar9[8] = *pfVar11;
      pfVar9[9] = pfVar11[1];
      pfVar9[10] = pfVar11[2];
      pfVar9[0xb] = pfVar11[3];
    }
    else {
      pfVar1 = (float *)(iVar10 + 0x30 + iVar6);
      local_20 = *pfVar1 * *pfVar11;
      fStack_1c = *(float *)(iVar10 + 0x34 + iVar6) * pfVar11[1];
      fStack_18 = pfVar1[2] * pfVar11[2];
      fStack_14 = pfVar1[3] * pfVar11[3];
      pfVar9[8] = local_20;
      pfVar9[9] = fStack_1c;
      pfVar9[10] = fStack_18;
      pfVar9[0xb] = fStack_14;
    }
  }
  else {
    iVar7 = iVar10 + 0x30 + iVar6;
    pfVar9[8] = *(float *)(iVar10 + 0x30 + iVar6);
    pfVar9[9] = *(float *)(iVar7 + 4);
    pfVar9[10] = *(float *)(iVar7 + 8);
    pfVar9[0xb] = *(float *)(iVar7 + 0xc);
  }
  pfVar11 = (float *)(*(int *)(param_1 + 0x30) + iVar10);
  FUN_004298a0(pfVar9 + 4);
  fVar2 = pfVar9[8];
  fVar3 = pfVar9[9];
  fVar4 = pfVar9[10];
  *pfVar11 = fVar2 * *pfVar11;
  pfVar11[1] = fVar2 * pfVar11[1];
  pfVar11[2] = fVar2 * pfVar11[2];
  pfVar11[3] = fVar2 * pfVar11[3];
  pfVar11[4] = fVar3 * pfVar11[4];
  pfVar11[5] = fVar3 * pfVar11[5];
  pfVar11[6] = fVar3 * pfVar11[6];
  pfVar11[7] = fVar3 * pfVar11[7];
  pfVar11[8] = fVar4 * pfVar11[8];
  pfVar11[9] = fVar4 * pfVar11[9];
  pfVar11[10] = fVar4 * pfVar11[10];
  pfVar11[0xb] = fVar4 * pfVar11[0xb];
  pfVar11[0xc] = *pfVar9;
  pfVar11[0xd] = pfVar9[1];
  pfVar11[0xe] = pfVar9[2];
  pfVar11[0xf] = pfVar9[3];
  *(uint *)(iVar10 + iVar6) = *(uint *)(iVar10 + iVar6) | 0x80000000;
  return 1;
}

