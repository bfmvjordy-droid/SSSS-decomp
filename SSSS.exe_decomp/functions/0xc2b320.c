// rea decompile_all
// name: FUN_00c2b320
// address: 0xc2b320
// body: available
// range: 0xc2b320-0xc2b349 inclusive
// range: 0xc2b350-0xc2b762 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00c2b320(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *piVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  int local_c4;
  int local_94;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_c4 = *param_1;
  if (*(char *)(local_c4 + 8) != '\x0e') {
    return param_1;
  }
  pfVar13 = (float *)(param_3 + 0x68);
  piVar10 = param_2;
  do {
    param_2 = piVar10;
    pfVar4 = (float *)param_1[2];
    pfVar12 = pfVar4;
    pfVar14 = local_40;
    for (iVar11 = 0xc; iVar11 != 0; iVar11 = iVar11 + -1) {
      *pfVar14 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar14 = pfVar14 + 1;
    }
    local_94 = 3;
    pfVar12 = (float *)(local_c4 + 0x68);
    pfVar14 = pfVar13 + -0xb;
    while( true ) {
      fVar1 = pfVar12[-1];
      fVar2 = *pfVar12;
      fVar3 = pfVar12[-2];
      pfVar14[-3] = local_20 * fVar2 + local_40[0] * fVar3 + local_30 * fVar1;
      pfVar14[-2] = local_1c * fVar2 + local_40[1] * fVar3 + local_2c * fVar1;
      *(float *)((int)pfVar13 + (-0x58 - (local_c4 + 0x30)) + (int)(pfVar12 + -4)) =
           local_18 * fVar2 + local_40[2] * fVar3 + local_28 * fVar1;
      local_94 = local_94 + -1;
      *pfVar14 = fVar2 * local_14 + fVar3 * local_40[3] + local_24 * fVar1;
      if (local_94 < 0) break;
      pfVar12 = pfVar12 + -4;
      pfVar14 = pfVar14 + -4;
    }
    pfVar13[-0xe] = pfVar13[-0xe] + pfVar4[0xc];
    pfVar13[-0xd] = pfVar4[0xd] + pfVar13[-0xd];
    pfVar13[-0xc] = pfVar4[0xe] + pfVar13[-0xc];
    pfVar13[-0xb] = pfVar4[0xf] + pfVar13[-0xb];
    pfVar13[-10] = pfVar4[0x10];
    pfVar13[-9] = pfVar4[0x11];
    pfVar13[-8] = pfVar4[0x12];
    pfVar13[-7] = pfVar4[0x13];
    pfVar13[-6] = pfVar4[0x14];
    pfVar13[-5] = pfVar4[0x15];
    pfVar13[-4] = pfVar4[0x16];
    pfVar13[-3] = pfVar4[0x17];
    fVar1 = pfVar4[0x1b];
    fVar3 = pfVar4[0x18];
    fVar5 = pfVar4[0x19];
    fVar6 = pfVar4[0x1a];
    fVar7 = *(float *)(local_c4 + 0x20);
    fVar2 = *(float *)(local_c4 + 0x2c);
    fVar8 = *(float *)(local_c4 + 0x24);
    fVar9 = *(float *)(local_c4 + 0x28);
    pfVar13[-2] = fVar3 * fVar2 + fVar7 * fVar1 + (fVar9 * fVar5 - fVar8 * fVar6);
    pfVar13[-1] = fVar5 * fVar2 + fVar8 * fVar1 + (fVar6 * fVar7 - fVar9 * fVar3);
    *pfVar13 = fVar6 * fVar2 + fVar9 * fVar1 + (fVar3 * fVar8 - fVar5 * fVar7);
    pfVar13[1] = fVar2 * fVar1 - (fVar6 * fVar9 + fVar5 * fVar8 + fVar3 * fVar7);
    fVar3 = pfVar4[0x1c];
    fVar1 = pfVar4[0x1f];
    fVar5 = pfVar4[0x1d];
    fVar2 = *(float *)(local_c4 + 0x2c);
    fVar6 = pfVar4[0x1e];
    fVar7 = *(float *)(local_c4 + 0x20);
    fVar8 = *(float *)(local_c4 + 0x24);
    fVar9 = *(float *)(local_c4 + 0x28);
    pfVar13[2] = fVar3 * fVar2 + fVar7 * fVar1 + (fVar9 * fVar5 - fVar8 * fVar6);
    pfVar13[3] = fVar5 * fVar2 + fVar8 * fVar1 + (fVar6 * fVar7 - fVar9 * fVar3);
    pfVar13[4] = fVar6 * fVar2 + fVar9 * fVar1 + (fVar3 * fVar8 - fVar5 * fVar7);
    pfVar13[5] = fVar2 * fVar1 - (fVar9 * fVar6 + fVar5 * fVar8 + fVar3 * fVar7);
    fVar5 = pfVar4[0x20] - *(float *)(local_c4 + 0x60);
    fVar8 = pfVar4[0x21] - *(float *)(local_c4 + 100);
    fVar7 = pfVar4[0x22] - *(float *)(local_c4 + 0x68);
    fVar1 = *(float *)(local_c4 + 0x44);
    fVar2 = *(float *)(local_c4 + 0x40);
    fVar3 = *(float *)(local_c4 + 0x48);
    fVar6 = *(float *)(local_c4 + 0x58) * fVar7 +
            fVar5 * *(float *)(local_c4 + 0x50) + *(float *)(local_c4 + 0x54) * fVar8;
    pfVar13[6] = fVar5 * *(float *)(local_c4 + 0x30) + *(float *)(local_c4 + 0x34) * fVar8 +
                 *(float *)(local_c4 + 0x38) * fVar7;
    pfVar13[7] = fVar3 * fVar7 + fVar2 * fVar5 + fVar1 * fVar8;
    pfVar13[8] = fVar6;
    pfVar13[9] = fVar6;
    pfVar13[10] = pfVar4[0x24];
    pfVar13[0xb] = pfVar4[0x25];
    pfVar13[0xc] = pfVar4[0x26];
    pfVar13[0xd] = pfVar4[0x27];
    pfVar13[0xe] = pfVar4[0x28];
    if (param_2 != (int *)0x0) {
      param_2[3] = (int)param_1;
      param_2[2] = (int)(pfVar13 + -0x1a);
    }
    *param_2 = *(int *)(local_c4 + 0x14);
    param_2[1] = 0;
    param_1 = param_2;
    local_c4 = *param_2;
    pfVar13 = pfVar13 + 0x2c;
    *param_5 = 8;
    piVar10 = param_2 + 4;
  } while (*(char *)(local_c4 + 8) == '\x0e');
  return param_2;
}

