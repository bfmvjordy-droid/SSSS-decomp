// rea decompile_all
// name: FUN_004d0630
// address: 0x4d0630
// body: available
// range: 0x4d0630-0x4d0685 inclusive
// range: 0x4d0690-0x4d0707 inclusive
// range: 0x4d0710-0x4d0965 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d0630(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  uint local_230;
  undefined1 local_200 [16];
  float local_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float local_1e0 [4];
  float local_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float local_190 [12];
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150 [16];
  float local_110 [16];
  float local_d0 [16];
  float local_90 [16];
  undefined1 local_50 [76];
  
  iVar1 = *(int *)(in_ECX + 0x14);
  iVar9 = *(int *)(in_ECX + 0x1c) + in_ECX + 0x18;
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 8);
  uVar3 = *(uint *)(in_ECX + 0x10);
  iVar4 = *(int *)(param_2 + 4);
  local_230 = 0;
  if (uVar3 != 0) {
    do {
      iVar12 = *(int *)(in_ECX + 0x10 + local_230 * 4 + iVar1) * 0x30;
      iVar13 = iVar12 + iVar9;
      uVar5 = *(undefined4 *)(param_1 + 0x28);
      pfVar14 = (float *)(*(short *)(iVar2 + *(int *)(iVar12 + 4 + iVar9) * 0x50) * 0x40 +
                         *(int *)(param_1 + 0x30));
      pfVar15 = local_110;
      for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pfVar15 = *pfVar14;
        pfVar14 = pfVar14 + 1;
        pfVar15 = pfVar15 + 1;
      }
      FUN_0041c3c0(local_110,local_110,uVar5);
      iVar10 = *(int *)(iVar13 + 0xc);
      pfVar14 = local_110;
      pfVar15 = local_1e0;
      for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
        *pfVar15 = *pfVar14;
        pfVar14 = pfVar14 + 1;
        pfVar15 = pfVar15 + 1;
      }
      while (-1 < iVar10) {
        iVar12 = *(int *)(iVar13 + 0xc) * 0x30 + iVar9;
        pfVar8 = (float *)(*(int *)(iVar13 + 0xc) * 0x20 + iVar4);
        pfVar11 = (float *)(*(int *)(iVar12 + 8) * 0x20 + iVar4);
        local_1a0 = local_1e0[0] * 1.0 + local_1d0 * 0.0 + local_1c0 * 0.0;
        fStack_19c = local_1e0[1] * 1.0 + fStack_1cc * 0.0 + fStack_1bc * 0.0;
        fStack_198 = local_1e0[2] * 1.0 + fStack_1c8 * 0.0 + fStack_1b8 * 0.0;
        fStack_194 = local_1e0[3] * 1.0 + fStack_1c4 * 0.0 + fStack_1b4 * 0.0;
        local_1f0 = *pfVar8 - *pfVar11;
        fStack_1ec = pfVar8[1] - pfVar11[1];
        fStack_1e8 = pfVar8[2] - pfVar11[2];
        fStack_1e4 = pfVar8[3] - pfVar11[3];
        FUN_0041c000(&local_1f0);
        FUN_004cce20(&local_1a0,&local_1f0);
        FUN_004289b0(local_200);
        FUN_004298a0(local_200);
        pfVar14 = local_1e0;
        pfVar15 = local_90;
        for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar15 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          pfVar15 = pfVar15 + 1;
        }
        FUN_0041c3c0(local_90,local_90,local_50);
        local_15c = pfVar11[1];
        pfVar14 = local_90;
        pfVar15 = local_190;
        for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar15 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          pfVar15 = pfVar15 + 1;
        }
        local_160 = *pfVar11;
        local_158 = pfVar11[2];
        local_154 = pfVar11[3];
        iVar13 = *(int *)(iVar13 + 4);
        FUN_004260f0(0x3f);
        pfVar14 = local_190;
        pfVar15 = local_150;
        for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar15 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          pfVar15 = pfVar15 + 1;
        }
        FUN_0041c3c0(local_150,local_150,*(undefined4 *)(param_1 + 0x2c));
        pfVar14 = local_150;
        pfVar15 = (float *)(iVar13 * 0x40 + *(int *)(param_1 + 0x30));
        for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar15 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          pfVar15 = pfVar15 + 1;
        }
        fVar6 = pfVar8[1];
        fVar7 = *pfVar8;
        pfVar14 = local_190;
        pfVar15 = local_1e0;
        for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
          *pfVar15 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          pfVar15 = pfVar15 + 1;
        }
        local_1a8 = pfVar8[2];
        local_1a4 = pfVar8[3];
        iVar13 = iVar12;
        local_1b0 = fVar7;
        local_1ac = fVar6;
        iVar10 = *(int *)(iVar12 + 0xc);
      }
      iVar13 = *(int *)(iVar13 + 4);
      FUN_004260f0(0x3f);
      pfVar14 = local_1e0;
      pfVar15 = local_d0;
      for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pfVar15 = *pfVar14;
        pfVar14 = pfVar14 + 1;
        pfVar15 = pfVar15 + 1;
      }
      FUN_0041c3c0(local_d0,local_d0,*(undefined4 *)(param_1 + 0x2c));
      local_230 = local_230 + 1;
      pfVar14 = local_d0;
      pfVar15 = (float *)(iVar13 * 0x40 + *(int *)(param_1 + 0x30));
      for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pfVar15 = *pfVar14;
        pfVar14 = pfVar14 + 1;
        pfVar15 = pfVar15 + 1;
      }
    } while (local_230 < uVar3);
  }
  return;
}

