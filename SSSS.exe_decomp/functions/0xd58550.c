// rea decompile_all
// name: FUN_00d58550
// address: 0xd58550
// body: available
// range: 0xd58550-0xd58a58 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d58550(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  int *piVar25;
  float *pfVar26;
  int iVar27;
  float *local_104;
  
  uVar19 = (uint)*(ushort *)(param_4 + 4);
  pfVar23 = (float *)(param_4 + 0x20 + uVar19 * 0x30);
  pfVar1 = (float *)(param_4 + 0x24 + uVar19 * 0x3c);
  iVar2 = uVar19 * 0x40 + 0x24 + param_4;
  pfVar1[-1] = 0.0;
  fVar3 = *(float *)(param_4 + 0xc);
  fVar4 = *(float *)(param_4 + 0x10);
  if (uVar19 != 0) {
    pfVar22 = (float *)(param_4 + 0x38);
    pfVar24 = pfVar1;
    pfVar26 = pfVar23;
    local_104 = (float *)uVar19;
    while( true ) {
      iVar27 = *(int *)((int)pfVar24 + (iVar2 - (int)pfVar1));
      iVar20 = iVar27 + param_3;
      iVar21 = *(int *)((int)pfVar24 + (iVar2 - (int)pfVar1) + 4) + param_3;
      fVar5 = fVar3 * *(float *)(param_1 + 0x40);
      local_104 = (float *)((int)local_104 - 1);
      *pfVar24 = ((pfVar22[-3] * fVar3 -
                  (((*(float *)(iVar20 + 0x44) - *(float *)(iVar21 + 0x44)) * pfVar22[-5] +
                   *(float *)(iVar21 + 0x54) * pfVar22[3] + *(float *)(iVar20 + 0x54) * pfVar22[-1])
                   * fVar5 + ((*(float *)(iVar21 + 0x24) - *(float *)(iVar21 + 0x54)) * pfVar22[3] +
                              (*(float *)(iVar20 + 0x24) - *(float *)(iVar20 + 0x54)) * pfVar22[-1]
                             + ((*(float *)(iVar20 + 0x14) - *(float *)(iVar20 + 0x44)) -
                               (*(float *)(iVar21 + 0x14) - *(float *)(iVar21 + 0x44))) *
                               pfVar22[-5]) * fVar4 +
                   fVar5 * (pfVar22[2] * *(float *)(iVar21 + 0x50) +
                            pfVar22[-2] * *(float *)(iVar20 + 0x50) +
                           pfVar22[-6] * (*(float *)(iVar20 + 0x40) - *(float *)(iVar21 + 0x40))) +
                   (pfVar22[2] * (*(float *)(iVar21 + 0x20) - *(float *)(iVar21 + 0x50)) +
                    pfVar22[-2] * (*(float *)(iVar20 + 0x20) - *(float *)(iVar20 + 0x50)) +
                   pfVar22[-6] *
                   ((*(float *)(iVar27 + 0x10 + param_3) - *(float *)(iVar20 + 0x40)) -
                   (*(float *)(iVar21 + 0x10) - *(float *)(iVar21 + 0x40)))) * fVar4 +
                  ((*(float *)(iVar21 + 0x28) - *(float *)(iVar21 + 0x58)) * pfVar22[4] +
                   (*(float *)(iVar20 + 0x28) - *(float *)(iVar20 + 0x58)) * *pfVar22 +
                  ((*(float *)(iVar20 + 0x18) - *(float *)(iVar20 + 0x48)) -
                  (*(float *)(iVar21 + 0x18) - *(float *)(iVar21 + 0x48))) * pfVar22[-4]) * fVar4 +
                  fVar5 * (*(float *)(iVar21 + 0x58) * pfVar22[4] +
                           *(float *)(iVar20 + 0x58) * *pfVar22 +
                          (*(float *)(iVar20 + 0x48) - *(float *)(iVar21 + 0x48)) * pfVar22[-4]))) -
                 pfVar24[-1] * *pfVar26) / pfVar26[1];
      if (local_104 == (float *)0x0) break;
      pfVar22 = pfVar22 + 0xc;
      pfVar24 = pfVar24 + 1;
      pfVar26 = pfVar26 + 3;
    }
  }
  iVar27 = uVar19 - 1;
  fVar3 = 0.0;
  if (-1 < iVar27) {
    local_104 = pfVar23 + iVar27 * 3 + 2;
    piVar25 = (int *)(iVar2 + iVar27 * 4);
    pfVar23 = (float *)(param_4 + 0x38 + iVar27 * 0x30);
    while( true ) {
      fVar3 = *(float *)(((int)pfVar1 - iVar2) + (int)piVar25) - fVar3 * *local_104;
      iVar20 = *piVar25 + param_3;
      iVar21 = piVar25[1] + param_3;
      fVar4 = *(float *)(iVar20 + 0x30);
      fVar5 = *(float *)(iVar20 + 0x34);
      fVar6 = *(float *)(iVar20 + 0x38);
      fVar17 = *(float *)(iVar20 + 0x3c) * fVar3;
      fVar7 = *(float *)(iVar21 + 0x30);
      fVar8 = *(float *)(iVar21 + 0x34);
      fVar9 = *(float *)(iVar21 + 0x38);
      fVar18 = *(float *)(iVar21 + 0x3c) * fVar3;
      fVar10 = pfVar23[-5];
      fVar11 = pfVar23[-4];
      fVar12 = pfVar23[-3];
      fVar13 = pfVar23[-6];
      fVar14 = pfVar23[-5];
      fVar15 = pfVar23[-4];
      fVar16 = pfVar23[-3];
      *(float *)(iVar20 + 0x10) = pfVar23[-6] * fVar17 + *(float *)(iVar20 + 0x10);
      *(float *)(iVar20 + 0x14) = fVar10 * fVar17 + *(float *)(iVar20 + 0x14);
      *(float *)(iVar20 + 0x18) = fVar11 * fVar17 + *(float *)(iVar20 + 0x18);
      *(float *)(iVar20 + 0x1c) = fVar12 * fVar17 + *(float *)(iVar20 + 0x1c);
      *(float *)(iVar21 + 0x10) = *(float *)(iVar21 + 0x10) - fVar13 * fVar18;
      *(float *)(iVar21 + 0x14) = *(float *)(iVar21 + 0x14) - fVar14 * fVar18;
      *(float *)(iVar21 + 0x18) = *(float *)(iVar21 + 0x18) - fVar15 * fVar18;
      *(float *)(iVar21 + 0x1c) = *(float *)(iVar21 + 0x1c) - fVar16 * fVar18;
      fVar10 = pfVar23[-1];
      fVar11 = *pfVar23;
      fVar12 = pfVar23[1];
      fVar13 = pfVar23[2];
      local_104 = local_104 + -3;
      fVar14 = pfVar23[3];
      piVar25 = piVar25 + -1;
      iVar27 = iVar27 + -1;
      fVar15 = pfVar23[4];
      fVar16 = pfVar23[5];
      *(float *)(iVar20 + 0x20) = *(float *)(iVar20 + 0x20) + pfVar23[-2] * fVar4 * fVar3;
      *(float *)(iVar20 + 0x24) = fVar10 * fVar5 * fVar3 + *(float *)(iVar20 + 0x24);
      *(float *)(iVar20 + 0x28) = fVar11 * fVar6 * fVar3 + *(float *)(iVar20 + 0x28);
      *(float *)(iVar20 + 0x2c) = fVar12 * fVar17 + *(float *)(iVar20 + 0x2c);
      *(float *)(iVar21 + 0x20) = *(float *)(iVar21 + 0x20) + fVar13 * fVar3 * fVar7;
      *(float *)(iVar21 + 0x24) = fVar14 * fVar8 * fVar3 + *(float *)(iVar21 + 0x24);
      *(float *)(iVar21 + 0x28) = fVar15 * fVar9 * fVar3 + *(float *)(iVar21 + 0x28);
      *(float *)(iVar21 + 0x2c) = fVar16 * fVar18 + *(float *)(iVar21 + 0x2c);
      *(float *)((param_5 - iVar2) + 4 + (int)piVar25) =
           *(float *)((param_5 - iVar2) + 4 + (int)piVar25) + fVar3;
      if (iVar27 < 0) break;
      pfVar23 = pfVar23 + -0xc;
    }
  }
  return;
}

