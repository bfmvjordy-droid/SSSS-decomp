// rea decompile_all
// name: FUN_00426490
// address: 0x426490
// body: available
// range: 0x426490-0x4266d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00426490(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int in_EAX;
  float fVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  iVar4 = *(int *)(param_1 + 0x20);
  iVar12 = in_EAX * 0x40;
  if ((*(uint *)(iVar12 + iVar4) & 0x80000000) == 0) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x14);
    iVar10 = (int)*(short *)(iVar5 + in_EAX * 0x30);
    iVar11 = iVar10 * 0x40;
    if ((*(uint *)(iVar11 + iVar4) & 0x80000000) == 0) {
      return 0;
    }
    iVar8 = *(int *)(param_1 + 0x1c);
    pfVar1 = (float *)(iVar8 + in_EAX * 0x30);
    if ((*(uint *)(iVar12 + iVar4) & 0x10001) == 0) {
      *pfVar1 = *(float *)(iVar5 + 0x10 + in_EAX * 0x30);
      pfVar1[1] = *(float *)(iVar5 + 0x14 + in_EAX * 0x30);
      pfVar1[2] = *(float *)(iVar5 + 0x18 + in_EAX * 0x30);
      fVar7 = *(float *)(iVar5 + 0x1c + in_EAX * 0x30);
    }
    else {
      *pfVar1 = *(float *)(iVar12 + 0x10 + iVar4);
      pfVar1[1] = *(float *)(iVar12 + 0x14 + iVar4);
      pfVar1[2] = *(float *)(iVar12 + 0x18 + iVar4);
      fVar7 = *(float *)(iVar12 + 0x1c + iVar4);
    }
    pfVar1[3] = fVar7;
    if ((*(uint *)(iVar12 + iVar4) & 0x20002) == 0) {
      pfVar9 = (float *)(iVar5 + 0x20 + in_EAX * 0x30);
      pfVar1[4] = *pfVar9;
      pfVar1[5] = pfVar9[1];
      pfVar1[6] = pfVar9[2];
      pfVar1[7] = pfVar9[3];
    }
    else {
      pfVar9 = (float *)(iVar12 + 0x20 + iVar4);
      local_20 = *pfVar9 * 0.017453292;
      fStack_1c = pfVar9[1] * 0.017453292;
      fStack_18 = pfVar9[2] * 0.017453292;
      fStack_14 = pfVar9[3] * 0.017453292;
      FUN_00429b10(local_20,fStack_1c,fStack_18);
    }
    puVar6 = PTR_DAT_01ed7c3c;
    if ((*(uint *)(iVar12 + iVar4) & 0x40004) == 0) {
      pfVar1[8] = *(float *)PTR_DAT_01ed7c3c;
      pfVar1[9] = *(float *)(puVar6 + 4);
      pfVar1[10] = *(float *)(puVar6 + 8);
      fVar7 = *(float *)(puVar6 + 0xc);
    }
    else {
      pfVar1[8] = *(float *)(iVar12 + 0x30 + iVar4);
      pfVar1[9] = *(float *)(iVar12 + 0x34 + iVar4);
      pfVar1[10] = *(float *)(iVar12 + 0x38 + iVar4);
      fVar7 = *(float *)(iVar12 + 0x3c + iVar4);
    }
    pfVar1[0xb] = fVar7;
    if ((*(uint *)(iVar12 + iVar4) & 0x10000) == 0) {
      FUN_004135f0(pfVar1,*(int *)(param_1 + 0x30) + iVar11);
    }
    iVar8 = iVar10 * 0x30 + iVar8;
    if ((*(uint *)(iVar12 + iVar4) & 0x20000) == 0) {
      pfVar9 = (float *)FUN_00429a80(&local_20,pfVar1 + 4);
      pfVar1[4] = *pfVar9;
      pfVar1[5] = pfVar9[1];
      pfVar1[6] = pfVar9[2];
      pfVar1[7] = pfVar9[3];
    }
    if ((*(uint *)(iVar12 + iVar4) & 0x40000) == 0) {
      fVar7 = *(float *)(iVar8 + 0x24);
      fVar2 = *(float *)(iVar8 + 0x28);
      fVar3 = *(float *)(iVar8 + 0x2c);
      pfVar1[8] = *(float *)(iVar8 + 0x20) * pfVar1[8];
      pfVar1[9] = fVar7 * pfVar1[9];
      pfVar1[10] = fVar2 * pfVar1[10];
      pfVar1[0xb] = fVar3 * pfVar1[0xb];
    }
    pfVar9 = (float *)(*(int *)(param_1 + 0x30) + iVar12);
    FUN_004298a0(pfVar1 + 4);
    fVar7 = pfVar1[8];
    fVar2 = pfVar1[9];
    fVar3 = pfVar1[10];
    *pfVar9 = fVar7 * *pfVar9;
    pfVar9[1] = fVar7 * pfVar9[1];
    pfVar9[2] = fVar7 * pfVar9[2];
    pfVar9[3] = fVar7 * pfVar9[3];
    pfVar9[4] = fVar2 * pfVar9[4];
    pfVar9[5] = fVar2 * pfVar9[5];
    pfVar9[6] = fVar2 * pfVar9[6];
    pfVar9[7] = fVar2 * pfVar9[7];
    pfVar9[8] = fVar3 * pfVar9[8];
    pfVar9[9] = fVar3 * pfVar9[9];
    pfVar9[10] = fVar3 * pfVar9[10];
    pfVar9[0xb] = fVar3 * pfVar9[0xb];
    pfVar9[0xc] = *pfVar1;
    pfVar9[0xd] = pfVar1[1];
    pfVar9[0xe] = pfVar1[2];
    pfVar9[0xf] = pfVar1[3];
    *(uint *)(iVar12 + iVar4) = *(uint *)(iVar12 + iVar4) | 0x80000000;
  }
  return 1;
}

