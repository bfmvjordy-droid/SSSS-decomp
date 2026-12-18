// rea decompile_all
// name: FUN_00d43880
// address: 0xd43880
// body: available
// range: 0xd43880-0xd44053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d43880(float param_1,int param_2,int param_3,undefined4 *param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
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
  int in_EAX;
  float *pfVar19;
  float fVar20;
  float *pfVar21;
  float fVar22;
  float fVar23;
  
  if ((*(char *)((int)param_1 + 2) != '\0') && (0.0 < *(float *)((int)param_1 + 0x10))) {
    fVar23 = *(float *)(in_EAX + 0x30);
    fVar1 = *(float *)(param_2 + 0x24);
    iVar2 = *(int *)(param_2 + 0x30);
    iVar3 = *(int *)(param_2 + 0x34);
    fVar4 = *(float *)(in_EAX + 0x34);
    fVar13 = fVar23 - *(float *)(iVar2 + 0x70);
    fVar20 = *(float *)(in_EAX + 0x38);
    fVar16 = fVar4 - *(float *)(iVar2 + 0x74);
    fVar11 = fVar20 - *(float *)(iVar2 + 0x78);
    fVar12 = fVar23 - *(float *)(iVar3 + 0x70);
    pfVar21 = (float *)(param_3 + (uint)*(byte *)((int)param_1 + 3) * 0x10);
    fVar22 = *pfVar21;
    fVar5 = pfVar21[1];
    fVar17 = fVar4 - *(float *)(iVar3 + 0x74);
    fVar6 = pfVar21[2];
    fVar18 = fVar20 - *(float *)(iVar3 + 0x78);
    pfVar19 = (float *)((uint)*(byte *)((int)param_1 + 4) * 0x10 + param_3);
    fVar7 = *pfVar19;
    fVar8 = pfVar19[1];
    fVar9 = pfVar19[2];
    fVar15 = fVar6 * fVar16 - fVar5 * fVar11;
    fVar10 = pfVar19[3];
    pfVar19 = (float *)*param_4;
    *pfVar19 = *pfVar21;
    fVar14 = fVar11 * fVar22 - fVar6 * fVar13;
    pfVar19[1] = pfVar21[1];
    fVar11 = pfVar21[3];
    pfVar19[2] = pfVar21[2];
    pfVar19[3] = fVar11;
    fVar11 = fVar5 * fVar13 - fVar16 * fVar22;
    fVar13 = fVar5 * fVar18 - fVar6 * fVar17;
    fVar6 = fVar6 * fVar12 - fVar18 * fVar22;
    fVar22 = fVar17 * fVar22 - fVar5 * fVar12;
    pfVar19[4] = *(float *)(iVar2 + 0x60) * fVar11 +
                 fVar14 * *(float *)(iVar2 + 0x50) + *(float *)(iVar2 + 0x40) * fVar15;
    pfVar19[5] = *(float *)(iVar2 + 100) * fVar11 +
                 *(float *)(iVar2 + 0x44) * fVar15 + *(float *)(iVar2 + 0x54) * fVar14;
    pfVar19[6] = *(float *)(iVar2 + 0x68) * fVar11 +
                 *(float *)(iVar2 + 0x48) * fVar15 + *(float *)(iVar2 + 0x58) * fVar14;
    pfVar19[7] = *(float *)(iVar2 + 0x5c) * fVar14 + *(float *)(iVar2 + 0x4c) * fVar15 +
                 *(float *)(iVar2 + 0x6c) * fVar11;
    pfVar19[8] = fVar22 * *(float *)(iVar3 + 0x60) +
                 *(float *)(iVar3 + 0x40) * fVar13 + fVar6 * *(float *)(iVar3 + 0x50);
    pfVar19[9] = *(float *)(iVar3 + 100) * fVar22 +
                 fVar13 * *(float *)(iVar3 + 0x44) + *(float *)(iVar3 + 0x54) * fVar6;
    pfVar19[10] = *(float *)(iVar3 + 0x68) * fVar22 +
                  *(float *)(iVar3 + 0x48) * fVar13 + *(float *)(iVar3 + 0x58) * fVar6;
    pfVar19[0xb] = fVar22 * *(float *)(iVar3 + 0x6c) +
                   fVar13 * *(float *)(iVar3 + 0x4c) + *(float *)(iVar3 + 0x5c) * fVar6;
    fVar22 = *(float *)(iVar2 + 0x3c) + *(float *)(iVar3 + 0x3c);
    fVar5 = _DAT_01b0580c;
    if (_DAT_01b0580c < fVar22) {
      fVar5 = fVar22;
    }
    fVar5 = *(float *)(iVar3 + 0x34) * pfVar19[9] * pfVar19[9] +
            *(float *)(iVar2 + 0x34) * pfVar19[5] * pfVar19[5] +
            pfVar19[4] * pfVar19[4] * *(float *)(iVar2 + 0x30) +
            *(float *)(iVar3 + 0x30) * pfVar19[8] * pfVar19[8] +
            *(float *)(iVar2 + 0x38) * pfVar19[6] * pfVar19[6] +
            *(float *)(iVar3 + 0x38) * pfVar19[10] * pfVar19[10] + fVar5;
    pfVar19[0xb] = fVar5;
    fVar22 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                    0x7f000000U - (int)fVar5);
    fVar22 = (2.0 - fVar22 * fVar5) * fVar22;
    fVar22 = (2.0 - fVar22 * fVar5) * fVar22;
    pfVar19[7] = fVar22 * (2.0 - fVar22 * fVar5) * fVar1;
    pfVar19[3] = *(float *)(param_2 + 0x28) * 0.0;
    fVar1 = *(float *)(param_2 + 0x24);
    pfVar19[0xc] = fVar7;
    pfVar19[0xd] = fVar8;
    fVar22 = fVar23 - *(float *)(iVar2 + 0x70);
    pfVar19[0xe] = fVar9;
    fVar11 = fVar4 - *(float *)(iVar2 + 0x74);
    pfVar19[0xf] = fVar10;
    fVar6 = fVar20 - *(float *)(iVar2 + 0x78);
    fVar23 = fVar23 - *(float *)(iVar3 + 0x70);
    fVar4 = fVar4 - *(float *)(iVar3 + 0x74);
    fVar20 = fVar20 - *(float *)(iVar3 + 0x78);
    fVar5 = fVar9 * fVar11 - fVar8 * fVar6;
    fVar6 = fVar6 * fVar7 - fVar9 * fVar22;
    fVar22 = fVar8 * fVar22 - fVar11 * fVar7;
    fVar10 = fVar8 * fVar20 - fVar9 * fVar4;
    fVar20 = fVar9 * fVar23 - fVar20 * fVar7;
    fVar23 = fVar4 * fVar7 - fVar8 * fVar23;
    pfVar19[0x10] =
         fVar22 * *(float *)(iVar2 + 0x60) +
         *(float *)(iVar2 + 0x40) * fVar5 + *(float *)(iVar2 + 0x50) * fVar6;
    pfVar19[0x11] =
         *(float *)(iVar2 + 100) * fVar22 +
         *(float *)(iVar2 + 0x44) * fVar5 + *(float *)(iVar2 + 0x54) * fVar6;
    pfVar19[0x12] =
         *(float *)(iVar2 + 0x68) * fVar22 +
         *(float *)(iVar2 + 0x48) * fVar5 + *(float *)(iVar2 + 0x58) * fVar6;
    pfVar19[0x13] =
         fVar5 * *(float *)(iVar2 + 0x4c) + *(float *)(iVar2 + 0x5c) * fVar6 +
         *(float *)(iVar2 + 0x6c) * fVar22;
    pfVar19[0x14] =
         *(float *)(iVar3 + 0x60) * fVar23 +
         *(float *)(iVar3 + 0x40) * fVar10 + fVar20 * *(float *)(iVar3 + 0x50);
    pfVar19[0x15] =
         *(float *)(iVar3 + 100) * fVar23 +
         fVar10 * *(float *)(iVar3 + 0x44) + *(float *)(iVar3 + 0x54) * fVar20;
    pfVar19[0x16] =
         *(float *)(iVar3 + 0x68) * fVar23 +
         *(float *)(iVar3 + 0x48) * fVar10 + *(float *)(iVar3 + 0x58) * fVar20;
    pfVar19[0x17] =
         fVar23 * *(float *)(iVar3 + 0x6c) +
         fVar10 * *(float *)(iVar3 + 0x4c) + *(float *)(iVar3 + 0x5c) * fVar20;
    fVar23 = *(float *)(iVar2 + 0x3c) + *(float *)(iVar3 + 0x3c);
    fVar4 = _DAT_01b0580c;
    if (_DAT_01b0580c < fVar23) {
      fVar4 = fVar23;
    }
    fVar4 = *(float *)(iVar3 + 0x34) * pfVar19[0x15] * pfVar19[0x15] +
            *(float *)(iVar2 + 0x34) * pfVar19[0x11] * pfVar19[0x11] +
            pfVar19[0x14] * pfVar19[0x14] * *(float *)(iVar3 + 0x30) +
            *(float *)(iVar2 + 0x30) * pfVar19[0x10] * pfVar19[0x10] +
            *(float *)(iVar2 + 0x38) * pfVar19[0x12] * pfVar19[0x12] +
            *(float *)(iVar3 + 0x38) * pfVar19[0x16] * pfVar19[0x16] + fVar4;
    pfVar19[0x17] = fVar4;
    fVar23 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                    0x7f000000U - (int)fVar4);
    fVar23 = (2.0 - fVar23 * fVar4) * fVar23;
    fVar23 = (2.0 - fVar23 * fVar4) * fVar23;
    pfVar19[0x13] = (2.0 - fVar23 * fVar4) * fVar23 * fVar1;
    pfVar19[0xf] = *(float *)(param_2 + 0x28) * 0.0;
    fVar1 = *(float *)(iVar2 + 0x3c);
    fVar23 = *(float *)(iVar3 + 0x3c);
    fVar22 = fVar23 * pfVar19[0xe] * pfVar19[2] + pfVar19[0xe] * pfVar19[2] * fVar1 +
             *(float *)(iVar3 + 0x38) * pfVar19[0x16] * pfVar19[10] +
             *(float *)(iVar2 + 0x38) * pfVar19[0x12] * pfVar19[6] +
             fVar23 * pfVar19[0xc] * *pfVar19 + fVar1 * pfVar19[0xc] * *pfVar19 +
             pfVar19[0x14] * pfVar19[8] * *(float *)(iVar3 + 0x30) +
             pfVar19[4] * pfVar19[0x10] * *(float *)(iVar2 + 0x30) +
             pfVar19[0xd] * pfVar19[1] * fVar23 + pfVar19[0xd] * pfVar19[1] * fVar1 +
             *(float *)(iVar2 + 0x34) * pfVar19[0x11] * pfVar19[5] +
             *(float *)(iVar3 + 0x34) * pfVar19[0x15] * pfVar19[9];
    fVar1 = pfVar19[0xb];
    fVar4 = pfVar19[0x17] * fVar1 - fVar22 * fVar22;
    fVar23 = *(float *)(param_2 + 0x24);
    fVar20 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                    0x7f000000U - (int)fVar4);
    pfVar19[0x1a] = param_1;
    fVar20 = (2.0 - fVar20 * fVar4) * fVar20;
    fVar20 = (2.0 - fVar20 * fVar4) * fVar20;
    fVar23 = (2.0 - fVar20 * fVar4) * fVar20 * fVar23;
    pfVar19[0xb] = fVar23 * pfVar19[0x17];
    pfVar19[0x17] = fVar1 * fVar23;
    pfVar19[0x18] = -fVar22 * fVar23;
    fVar1 = *(float *)(param_2 + 4);
    fVar23 = *(float *)((int)param_1 + 0x10);
    *param_4 = pfVar19 + 0x1c;
    pfVar19[0x19] = fVar1 * fVar23;
    *pfVar19 = *pfVar19 + 1.1920929e-07;
    *(undefined1 *)pfVar19 = 0x2c;
    return;
  }
  pfVar19 = (float *)*param_4;
  *(undefined1 *)(pfVar19 + 1) = 0;
  *pfVar19 = *pfVar19 + 1.1920929e-07;
  *(undefined1 *)pfVar19 = 3;
  *param_4 = pfVar19 + 4;
  return;
}

