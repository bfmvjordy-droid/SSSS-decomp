// rea decompile_all
// name: FUN_00c96830
// address: 0xc96830
// body: available
// range: 0xc96830-0xc96e96 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c96830(float *param_1,int *param_2,int param_3,int param_4,undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  int local_d4;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_d4 = param_3 + -1;
  if (-1 < local_d4) {
    pfVar13 = (float *)(param_5 + 0x14);
    do {
      iVar14 = *param_2 + param_4;
      switch(*(undefined1 *)(iVar14 + 8)) {
      case 0:
      case 3:
      case 6:
        *param_5 = 0;
        *(undefined1 *)((int)pfVar13 + -0x13) = 0;
        pfVar15 = (float *)(iVar14 + 0x10);
        pfVar16 = local_40;
        for (iVar12 = 0xc; iVar12 != 0; iVar12 = iVar12 + -1) {
          *pfVar16 = *pfVar15;
          pfVar15 = pfVar15 + 1;
          pfVar16 = pfVar16 + 1;
        }
        pfVar13[0xb] = local_40[0];
        pfVar13[0xc] = local_30;
        pfVar13[0xd] = local_20;
        pfVar13[0xe] = local_20;
        pfVar13[0xf] = local_40[1];
        pfVar13[0x10] = local_2c;
        pfVar13[0x11] = local_1c;
        pfVar13[0x12] = local_1c;
        pfVar13[0x13] = local_40[2];
        pfVar13[0x14] = local_28;
        pfVar13[0x15] = local_18;
        pfVar13[0x16] = local_18;
        pfVar13[7] = *(float *)(iVar14 + 0xc0);
        pfVar13[8] = *(float *)(iVar14 + 0xc4);
        pfVar13[9] = *(float *)(iVar14 + 200);
        pfVar13[10] = *(float *)(iVar14 + 0xcc);
        pfVar13[-1] = *(float *)(iVar14 + 0xd0);
        *pfVar13 = *(float *)(iVar14 + 0xd4);
        pfVar13[1] = *(float *)(iVar14 + 0xd8);
        pfVar13[2] = *(float *)(iVar14 + 0xdc);
        fVar1 = *(float *)(iVar14 + 100);
        fVar2 = *(float *)(iVar14 + 0x54);
        fVar3 = *(float *)(iVar14 + 0x68);
        fVar4 = *(float *)(iVar14 + 0x58);
        fVar5 = *(float *)(iVar14 + 0x6c);
        fVar6 = *(float *)(iVar14 + 0x5c);
        fVar10 = (*param_1 - *(float *)(iVar14 + 0x5c)) * *(float *)(iVar14 + 0x6c);
        fVar7 = *(float *)(iVar14 + 0x54);
        fVar8 = *(float *)(iVar14 + 0x58);
        fVar9 = *(float *)(iVar14 + 0x5c);
        pfVar13[0x17] =
             fVar10 * (*(float *)(iVar14 + 0x60) - *(float *)(iVar14 + 0x50)) +
             *(float *)(iVar14 + 0x50);
        pfVar13[0x18] = (fVar1 - fVar2) * fVar10 + fVar7;
        pfVar13[0x19] = (fVar3 - fVar4) * fVar10 + fVar8;
        pfVar13[0x1a] = (fVar5 - fVar6) * fVar10 + fVar9;
        pfVar13[3] = *(float *)(iVar14 + 0xe0);
        pfVar13[4] = *(float *)(iVar14 + 0xe4);
        pfVar13[5] = *(float *)(iVar14 + 0xe8);
        pfVar13[6] = *(float *)(iVar14 + 0xec);
        pfVar13[-4] = (float)(uint)*(byte *)(iVar14 + 0xbc);
        fVar1 = (float)((int)*(short *)(iVar14 + 0xb8) << 0x10) *
                (float)((int)*(short *)(iVar14 + 0x11e) << 0x10);
        goto LAB_00c96e74;
      case 2:
        *param_5 = 0;
        goto LAB_00c96a8f;
      case 4:
        *param_5 = 1;
        *(undefined1 *)((int)pfVar13 + -0x13) = 0;
        pfVar13[7] = 0.0;
        pfVar13[8] = 0.0;
        pfVar13[9] = 0.0;
        pfVar13[10] = 0.0;
        pfVar13[0x17] = *(float *)(iVar14 + 0x60);
        pfVar13[0x18] = *(float *)(iVar14 + 100);
        pfVar13[0x19] = *(float *)(iVar14 + 0x68);
        pfVar13[0x1a] = *(float *)(iVar14 + 0x6c);
        pfVar13[3] = *(float *)(iVar14 + 0xe0);
        pfVar13[4] = *(float *)(iVar14 + 0xe4);
        pfVar13[5] = *(float *)(iVar14 + 0xe8);
        pfVar13[6] = *(float *)(iVar14 + 0xec);
        pfVar13[-1] = *(float *)(iVar14 + 0xd0);
        *pfVar13 = *(float *)(iVar14 + 0xd4);
        pfVar13[1] = *(float *)(iVar14 + 0xd8);
        pfVar13[2] = *(float *)(iVar14 + 0xdc);
        pfVar13[0xb] = DAT_01b05790;
        pfVar13[0xc] = DAT_01b05794;
        pfVar13[0xd] = DAT_01b05798;
        pfVar13[0xe] = DAT_01b0579c;
        pfVar13[0xf] = DAT_01b057a0;
        pfVar13[0x10] = DAT_01b057a4;
        pfVar13[0x11] = DAT_01b057a8;
        pfVar13[0x12] = DAT_01b057ac;
        pfVar13[0x13] = DAT_01b057b0;
        pfVar13[0x14] = DAT_01b057b4;
        pfVar13[0x15] = DAT_01b057b8;
        pfVar13[0x16] = DAT_01b057bc;
        fVar1 = (float)((int)*(short *)(iVar14 + 0xb8) << 0x10) *
                (float)((int)*(short *)(iVar14 + 0x11e) << 0x10);
LAB_00c96e74:
        pfVar13[-3] = fVar1;
        break;
      case 5:
        pfVar13[-3] = 0.0;
        *(undefined1 *)((int)pfVar13 + -0x13) = 0;
        *param_5 = 1;
        pfVar13[7] = 0.0;
        pfVar13[8] = 0.0;
        pfVar13[9] = 0.0;
        pfVar13[10] = 0.0;
        pfVar13[-1] = 0.0;
        *pfVar13 = 0.0;
        pfVar13[1] = 0.0;
        pfVar13[2] = 0.0;
        pfVar13[3] = 0.0;
        pfVar13[4] = 0.0;
        pfVar13[5] = 0.0;
        pfVar13[6] = 0.0;
        pfVar13[0x17] = 0.0;
        pfVar13[0x18] = 0.0;
        pfVar13[0x19] = 0.0;
        pfVar13[0x1a] = 0.0;
        pfVar13[0xb] = DAT_01b05790;
        pfVar13[0xc] = DAT_01b05794;
        pfVar13[0xd] = DAT_01b05798;
        pfVar13[0xe] = DAT_01b0579c;
        pfVar13[0xf] = DAT_01b057a0;
        pfVar13[0x10] = DAT_01b057a4;
        pfVar13[0x11] = DAT_01b057a8;
        pfVar13[0x12] = DAT_01b057ac;
        pfVar13[0x13] = DAT_01b057b0;
        pfVar13[0x14] = DAT_01b057b4;
        pfVar13[0x15] = DAT_01b057b8;
        pfVar13[0x16] = DAT_01b057bc;
        break;
      case 7:
        *param_5 = 2;
LAB_00c96a8f:
        *(undefined1 *)((int)pfVar13 + -0x13) = 0;
        fVar1 = param_1[2];
        pfVar13[7] = *(float *)(iVar14 + 0xc0);
        pfVar13[8] = *(float *)(iVar14 + 0xc4);
        pfVar13[9] = *(float *)(iVar14 + 200);
        pfVar13[10] = *(float *)(iVar14 + 0xcc);
        fVar2 = *(float *)(iVar14 + 100);
        fVar3 = *(float *)(iVar14 + 0x54);
        fVar4 = *(float *)(iVar14 + 0x68);
        fVar5 = *(float *)(iVar14 + 0x58);
        fVar6 = *(float *)(iVar14 + 0x6c);
        fVar7 = *(float *)(iVar14 + 0x5c);
        fVar11 = (*param_1 - *(float *)(iVar14 + 0x5c)) * *(float *)(iVar14 + 0x6c);
        fVar8 = *(float *)(iVar14 + 0x54);
        fVar9 = *(float *)(iVar14 + 0x58);
        fVar10 = *(float *)(iVar14 + 0x5c);
        pfVar13[0x17] =
             fVar11 * (*(float *)(iVar14 + 0x60) - *(float *)(iVar14 + 0x50)) +
             *(float *)(iVar14 + 0x50);
        pfVar13[0x18] = (fVar2 - fVar3) * fVar11 + fVar8;
        pfVar13[0x19] = (fVar4 - fVar5) * fVar11 + fVar9;
        pfVar13[0x1a] = (fVar6 - fVar7) * fVar11 + fVar10;
        pfVar13[3] = *(float *)(iVar14 + 0xe0);
        pfVar13[4] = *(float *)(iVar14 + 0xe4);
        pfVar13[5] = *(float *)(iVar14 + 0xe8);
        pfVar13[6] = 0.0;
        fVar2 = DAT_01b055f0 - fVar1 * (float)((int)*(short *)(iVar14 + 0xb6) << 0x10);
        if (fVar2 < DAT_01b055e0) {
          fVar2 = DAT_01b055e0;
        }
        pfVar13[3] = fVar2 * pfVar13[3];
        pfVar13[4] = fVar2 * pfVar13[4];
        pfVar13[5] = pfVar13[5] * fVar2;
        pfVar13[6] = fVar2 * pfVar13[6];
        pfVar13[-1] = *(float *)(iVar14 + 0xd0);
        *pfVar13 = *(float *)(iVar14 + 0xd4);
        pfVar13[1] = *(float *)(iVar14 + 0xd8);
        pfVar13[2] = 0.0;
        fVar1 = DAT_01b055f0 - (float)((int)*(short *)(iVar14 + 0xb4) << 0x10) * fVar1;
        if (fVar1 < DAT_01b055e0) {
          fVar1 = DAT_01b055e0;
        }
        pfVar13[-1] = pfVar13[-1] * fVar1;
        *pfVar13 = *pfVar13 * fVar1;
        pfVar13[1] = pfVar13[1] * fVar1;
        pfVar13[2] = fVar1 * pfVar13[2];
        pfVar13[0xb] = DAT_01b05790;
        pfVar13[0xc] = DAT_01b05794;
        pfVar13[0xd] = DAT_01b05798;
        pfVar13[0xe] = DAT_01b0579c;
        pfVar13[0xf] = DAT_01b057a0;
        pfVar13[0x10] = DAT_01b057a4;
        pfVar13[0x11] = DAT_01b057a8;
        pfVar13[0x12] = DAT_01b057ac;
        pfVar13[0x13] = DAT_01b057b0;
        pfVar13[0x14] = DAT_01b057b4;
        pfVar13[0x15] = DAT_01b057b8;
        pfVar13[0x16] = DAT_01b057bc;
        pfVar13[-4] = (float)(uint)*(byte *)(iVar14 + 0xbc);
        pfVar13[-3] = (float)((int)*(short *)(iVar14 + 0xb8) << 0x10) *
                      (float)((int)*(short *)(iVar14 + 0x11e) << 0x10);
      }
      param_2 = param_2 + 1;
      param_5 = param_5 + 0x80;
      pfVar13 = pfVar13 + 0x20;
      local_d4 = local_d4 + -1;
    } while (-1 < local_d4);
  }
  return;
}

