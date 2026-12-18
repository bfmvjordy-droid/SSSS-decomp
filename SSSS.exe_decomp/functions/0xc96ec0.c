// rea decompile_all
// name: FUN_00c96ec0
// address: 0xc96ec0
// body: available
// range: 0xc96ec0-0xc976e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c96ec0(float *param_1,int *param_2,int param_3,int param_4,undefined1 *param_5)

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
  int iVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  int local_ec;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_ec = param_3 + -1;
  if (-1 < local_ec) {
    pfVar12 = (float *)(param_5 + 0x58);
    do {
      iVar13 = *param_2 + param_4;
      switch(*(undefined1 *)(iVar13 + 8)) {
      case 0:
      case 3:
      case 6:
        fVar1 = param_1[2];
        fVar2 = DAT_01b055f0 - fVar1 * (float)((int)*(short *)(iVar13 + 0xb6) << 0x10);
        if (fVar2 < DAT_01b055e0) {
          fVar2 = DAT_01b055e0;
        }
        *(float *)(iVar13 + 0xe0) = *(float *)(iVar13 + 0xe0) * fVar2;
        *(float *)(iVar13 + 0xe4) = *(float *)(iVar13 + 0xe4) * fVar2;
        *(float *)(iVar13 + 0xe8) = *(float *)(iVar13 + 0xe8) * fVar2;
        *(float *)(iVar13 + 0xec) = fVar2 * *(float *)(iVar13 + 0xec);
        fVar1 = DAT_01b055f0 - (float)((int)*(short *)(iVar13 + 0xb4) << 0x10) * fVar1;
        if (fVar1 < DAT_01b055e0) {
          fVar1 = DAT_01b055e0;
        }
        *(float *)(iVar13 + 0xd0) = *(float *)(iVar13 + 0xd0) * fVar1;
        *(float *)(iVar13 + 0xd4) = *(float *)(iVar13 + 0xd4) * fVar1;
        *(float *)(iVar13 + 0xd8) = *(float *)(iVar13 + 0xd8) * fVar1;
        *(float *)(iVar13 + 0xdc) = fVar1 * *(float *)(iVar13 + 0xdc);
        *param_5 = 0;
        *(undefined1 *)((int)pfVar12 + -0x57) = 0;
        pfVar14 = (float *)(iVar13 + 0x10);
        pfVar15 = local_40;
        for (iVar11 = 0xc; iVar11 != 0; iVar11 = iVar11 + -1) {
          *pfVar15 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          pfVar15 = pfVar15 + 1;
        }
        pfVar12[-6] = local_40[0];
        pfVar12[-5] = local_30;
        pfVar12[-4] = local_20;
        pfVar12[-3] = local_20;
        pfVar12[-2] = local_40[1];
        pfVar12[-1] = local_2c;
        *pfVar12 = local_1c;
        pfVar12[1] = local_1c;
        pfVar12[2] = local_40[2];
        pfVar12[3] = local_28;
        pfVar12[4] = local_18;
        pfVar12[5] = local_18;
        pfVar12[-10] = *(float *)(iVar13 + 0xc0);
        pfVar12[-9] = *(float *)(iVar13 + 0xc4);
        pfVar12[-8] = *(float *)(iVar13 + 200);
        pfVar12[-7] = *(float *)(iVar13 + 0xcc);
        pfVar12[-0x12] = *(float *)(iVar13 + 0xd0);
        pfVar12[-0x11] = *(float *)(iVar13 + 0xd4);
        pfVar12[-0x10] = *(float *)(iVar13 + 0xd8);
        pfVar12[-0xf] = *(float *)(iVar13 + 0xdc);
        fVar1 = *(float *)(iVar13 + 100);
        fVar2 = *(float *)(iVar13 + 0x54);
        fVar3 = *(float *)(iVar13 + 0x68);
        fVar4 = *(float *)(iVar13 + 0x58);
        fVar5 = *(float *)(iVar13 + 0x6c);
        fVar6 = *(float *)(iVar13 + 0x5c);
        fVar10 = (*param_1 - *(float *)(iVar13 + 0x5c)) * *(float *)(iVar13 + 0x6c);
        fVar7 = *(float *)(iVar13 + 0x54);
        fVar8 = *(float *)(iVar13 + 0x58);
        fVar9 = *(float *)(iVar13 + 0x5c);
        pfVar12[6] = fVar10 * (*(float *)(iVar13 + 0x60) - *(float *)(iVar13 + 0x50)) +
                     *(float *)(iVar13 + 0x50);
        pfVar12[7] = (fVar1 - fVar2) * fVar10 + fVar7;
        pfVar12[8] = (fVar3 - fVar4) * fVar10 + fVar8;
        pfVar12[9] = (fVar5 - fVar6) * fVar10 + fVar9;
        fVar1 = *(float *)(iVar13 + 0xe4);
        fVar2 = *(float *)(iVar13 + 0xe8);
        fVar3 = *(float *)(iVar13 + 0xe0);
        pfVar12[-0xe] = pfVar12[-6] * fVar3;
        pfVar12[-0xd] = pfVar12[-5] * fVar3;
        pfVar12[-0xc] = pfVar12[-4] * fVar3;
        pfVar12[-0xb] = fVar3 * pfVar12[-3];
        pfVar12[-0xe] = pfVar12[-2] * fVar1 + pfVar12[-0xe];
        pfVar12[-0xd] = pfVar12[-1] * fVar1 + pfVar12[-0xd];
        pfVar12[-0xc] = *pfVar12 * fVar1 + pfVar12[-0xc];
        pfVar12[-0xb] = pfVar12[1] * fVar1 + pfVar12[-0xb];
        pfVar12[-0xe] = fVar2 * pfVar12[2] + pfVar12[-0xe];
        pfVar12[-0xd] = pfVar12[3] * fVar2 + pfVar12[-0xd];
        pfVar12[-0xc] = pfVar12[4] * fVar2 + pfVar12[-0xc];
        pfVar12[-0xb] = fVar2 * pfVar12[5] + pfVar12[-0xb];
        pfVar12[-0x15] = (float)(uint)*(byte *)(iVar13 + 0xbc);
        pfVar12[-0x14] =
             (float)((int)*(short *)(iVar13 + 0xb8) << 0x10) *
             (float)((int)*(short *)(iVar13 + 0x11e) << 0x10);
        break;
      case 2:
        *param_5 = 0;
        goto LAB_00c9729d;
      case 4:
        *param_5 = 1;
        *(undefined1 *)((int)pfVar12 + -0x57) = 0;
        pfVar12[-10] = 0.0;
        pfVar12[-9] = 0.0;
        pfVar12[-8] = 0.0;
        pfVar12[-7] = 0.0;
        pfVar12[6] = *(float *)(iVar13 + 0x60);
        pfVar12[7] = *(float *)(iVar13 + 100);
        pfVar12[8] = *(float *)(iVar13 + 0x68);
        pfVar12[9] = *(float *)(iVar13 + 0x6c);
        pfVar12[-0xe] = *(float *)(iVar13 + 0xe0);
        pfVar12[-0xd] = *(float *)(iVar13 + 0xe4);
        pfVar12[-0xc] = *(float *)(iVar13 + 0xe8);
        pfVar12[-0xb] = *(float *)(iVar13 + 0xec);
        pfVar12[-0x12] = *(float *)(iVar13 + 0xd0);
        pfVar12[-0x11] = *(float *)(iVar13 + 0xd4);
        pfVar12[-0x10] = *(float *)(iVar13 + 0xd8);
        pfVar12[-0xf] = *(float *)(iVar13 + 0xdc);
        pfVar12[-6] = DAT_01b05790;
        pfVar12[-5] = DAT_01b05794;
        pfVar12[-4] = DAT_01b05798;
        pfVar12[-3] = DAT_01b0579c;
        pfVar12[-2] = DAT_01b057a0;
        pfVar12[-1] = DAT_01b057a4;
        *pfVar12 = DAT_01b057a8;
        pfVar12[1] = DAT_01b057ac;
        pfVar12[2] = DAT_01b057b0;
        pfVar12[3] = DAT_01b057b4;
        pfVar12[4] = DAT_01b057b8;
        pfVar12[5] = DAT_01b057bc;
        pfVar12[-0x14] =
             (float)((int)*(short *)(iVar13 + 0xb8) << 0x10) *
             (float)((int)*(short *)(iVar13 + 0x11e) << 0x10);
        break;
      case 5:
        pfVar12[-0x14] = 0.0;
        *(undefined1 *)((int)pfVar12 + -0x57) = 0;
        *param_5 = 1;
        pfVar12[-10] = 0.0;
        pfVar12[-9] = 0.0;
        pfVar12[-8] = 0.0;
        pfVar12[-7] = 0.0;
        pfVar12[-0x12] = 0.0;
        pfVar12[-0x11] = 0.0;
        pfVar12[-0x10] = 0.0;
        pfVar12[-0xf] = 0.0;
        pfVar12[-0xe] = 0.0;
        pfVar12[-0xd] = 0.0;
        pfVar12[-0xc] = 0.0;
        pfVar12[-0xb] = 0.0;
        pfVar12[6] = 0.0;
        pfVar12[7] = 0.0;
        pfVar12[8] = 0.0;
        pfVar12[9] = 0.0;
        pfVar12[-6] = DAT_01b05790;
        pfVar12[-5] = DAT_01b05794;
        pfVar12[-4] = DAT_01b05798;
        pfVar12[-3] = DAT_01b0579c;
        pfVar12[-2] = DAT_01b057a0;
        pfVar12[-1] = DAT_01b057a4;
        *pfVar12 = DAT_01b057a8;
        pfVar12[1] = DAT_01b057ac;
        pfVar12[2] = DAT_01b057b0;
        pfVar12[3] = DAT_01b057b4;
        pfVar12[4] = DAT_01b057b8;
        pfVar12[5] = DAT_01b057bc;
        break;
      case 7:
        *param_5 = 2;
LAB_00c9729d:
        *(undefined1 *)((int)pfVar12 + -0x57) = 0;
        fVar1 = param_1[2];
        fVar2 = DAT_01b055f0 - fVar1 * (float)((int)*(short *)(iVar13 + 0xb6) << 0x10);
        if (fVar2 < DAT_01b055e0) {
          fVar2 = DAT_01b055e0;
        }
        *(float *)(iVar13 + 0xe0) = *(float *)(iVar13 + 0xe0) * fVar2;
        *(float *)(iVar13 + 0xe4) = fVar2 * *(float *)(iVar13 + 0xe4);
        *(float *)(iVar13 + 0xe8) = fVar2 * *(float *)(iVar13 + 0xe8);
        *(float *)(iVar13 + 0xec) = fVar2 * *(float *)(iVar13 + 0xec);
        fVar1 = DAT_01b055f0 - (float)((int)*(short *)(iVar13 + 0xb4) << 0x10) * fVar1;
        if (fVar1 < DAT_01b055e0) {
          fVar1 = DAT_01b055e0;
        }
        *(float *)(iVar13 + 0xd0) = *(float *)(iVar13 + 0xd0) * fVar1;
        *(float *)(iVar13 + 0xd4) = fVar1 * *(float *)(iVar13 + 0xd4);
        *(float *)(iVar13 + 0xd8) = fVar1 * *(float *)(iVar13 + 0xd8);
        *(float *)(iVar13 + 0xdc) = fVar1 * *(float *)(iVar13 + 0xdc);
        pfVar12[-10] = *(float *)(iVar13 + 0xc0);
        pfVar12[-9] = *(float *)(iVar13 + 0xc4);
        pfVar12[-8] = *(float *)(iVar13 + 200);
        pfVar12[-7] = *(float *)(iVar13 + 0xcc);
        fVar1 = *(float *)(iVar13 + 100);
        fVar2 = *(float *)(iVar13 + 0x54);
        fVar3 = *(float *)(iVar13 + 0x68);
        fVar4 = *(float *)(iVar13 + 0x58);
        fVar5 = *(float *)(iVar13 + 0x6c);
        fVar6 = *(float *)(iVar13 + 0x5c);
        fVar10 = (*param_1 - *(float *)(iVar13 + 0x5c)) * *(float *)(iVar13 + 0x6c);
        fVar7 = *(float *)(iVar13 + 0x54);
        fVar8 = *(float *)(iVar13 + 0x58);
        fVar9 = *(float *)(iVar13 + 0x5c);
        pfVar12[6] = fVar10 * (*(float *)(iVar13 + 0x60) - *(float *)(iVar13 + 0x50)) +
                     *(float *)(iVar13 + 0x50);
        pfVar12[7] = (fVar1 - fVar2) * fVar10 + fVar7;
        pfVar12[8] = (fVar3 - fVar4) * fVar10 + fVar8;
        pfVar12[9] = (fVar5 - fVar6) * fVar10 + fVar9;
        pfVar12[-0xe] = *(float *)(iVar13 + 0xe0);
        pfVar12[-0xd] = *(float *)(iVar13 + 0xe4);
        pfVar12[-0xc] = *(float *)(iVar13 + 0xe8);
        pfVar12[-0xb] = *(float *)(iVar13 + 0xec);
        pfVar12[-0x12] = *(float *)(iVar13 + 0xd0);
        pfVar12[-0x11] = *(float *)(iVar13 + 0xd4);
        pfVar12[-0x10] = *(float *)(iVar13 + 0xd8);
        pfVar12[-0xf] = *(float *)(iVar13 + 0xdc);
        pfVar12[-6] = DAT_01b05790;
        pfVar12[-5] = DAT_01b05794;
        pfVar12[-4] = DAT_01b05798;
        pfVar12[-3] = DAT_01b0579c;
        pfVar12[-2] = DAT_01b057a0;
        pfVar12[-1] = DAT_01b057a4;
        *pfVar12 = DAT_01b057a8;
        pfVar12[1] = DAT_01b057ac;
        pfVar12[2] = DAT_01b057b0;
        pfVar12[3] = DAT_01b057b4;
        pfVar12[4] = DAT_01b057b8;
        pfVar12[5] = DAT_01b057bc;
        pfVar12[-0x15] = (float)(uint)*(byte *)(iVar13 + 0xbc);
        pfVar12[-0x14] =
             (float)((int)*(short *)(iVar13 + 0xb8) << 0x10) *
             (float)((int)*(short *)(iVar13 + 0x11e) << 0x10);
      }
      param_2 = param_2 + 1;
      param_5 = param_5 + 0x80;
      pfVar12 = pfVar12 + 0x20;
      local_ec = local_ec + -1;
    } while (-1 < local_ec);
  }
  return;
}

