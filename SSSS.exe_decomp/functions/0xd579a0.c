// rea decompile_all
// name: FUN_00d579a0
// address: 0xd579a0
// body: available
// range: 0xd579a0-0xd57c9e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d579a0(int param_1,float *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 float *param_6)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  int in_stack_00000028;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  fVar7 = 0.0;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined4 *)(param_1 + -8) = 0;
  *(undefined4 *)(param_1 + -4) = 0;
  if (0 < param_4) {
    pfVar12 = (float *)(in_stack_00000028 + 0x48);
    pfVar13 = (float *)(param_1 + -8);
    iVar14 = param_4;
    do {
      fVar3 = pfVar13[-2];
      fVar6 = *param_6;
      pfVar1 = param_6 + 1;
      pfVar2 = param_6 + 2;
      fVar4 = pfVar13[-1];
      param_6 = param_6 + 4;
      iVar14 = iVar14 + -1;
      fVar5 = *pfVar13;
      fVar6 = fVar6 - (pfVar12[-10] * fVar5 + pfVar12[-0xe] * fVar4 + pfVar12[-0x12] * fVar3);
      fVar8 = *pfVar1 - (pfVar12[-9] * fVar5 + pfVar12[-0xd] * fVar4 + pfVar12[-0x11] * fVar3);
      fVar3 = *pfVar2 - (fVar5 * pfVar12[-8] + fVar4 * pfVar12[-0xc] + pfVar12[-0x10] * fVar3);
      pfVar13[2] = pfVar12[2] * fVar3 + pfVar12[-6] * fVar6 + pfVar12[-2] * fVar8;
      pfVar13[3] = pfVar12[3] * fVar3 + pfVar12[-5] * fVar6 + pfVar12[-1] * fVar8;
      pfVar13[4] = pfVar12[4] * fVar3 + *pfVar12 * fVar8 + pfVar12[-4] * fVar6;
      pfVar13[5] = fVar8 * pfVar12[1] + pfVar12[-3] * fVar6 + pfVar12[5] * fVar3;
      pfVar12 = pfVar12 + 0x24;
      pfVar13 = pfVar13 + 4;
    } while (iVar14 != 0);
  }
  local_40 = 0.0;
  param_4 = param_4 + -1;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  if (-1 < param_4) {
    pfVar12 = (float *)(param_1 + 8 + param_4 * 0x10);
    pfVar13 = (float *)(in_stack_00000028 + 0x78 + param_4 * 0x90);
    fVar4 = fVar7;
    fVar3 = fVar7;
    do {
      fVar11 = pfVar13[-5] * fVar4;
      fVar8 = pfVar13[-4] * fVar4;
      fVar6 = pfVar13[-3] * fVar4;
      fVar9 = *pfVar13 * fVar3;
      fVar10 = pfVar13[1] * fVar3;
      fVar5 = pfVar13[5] * fVar7;
      fVar4 = pfVar12[-2] - (pfVar13[2] * fVar7 + pfVar13[-2] * fVar3 + pfVar13[-6] * fVar4);
      fVar3 = pfVar12[-1] - (pfVar13[3] * fVar7 + pfVar13[-1] * fVar3 + fVar11);
      fVar7 = *pfVar12 - (pfVar13[4] * fVar7 + fVar9 + fVar8);
      pfVar12[-2] = fVar4;
      fVar5 = pfVar12[1] - (fVar5 + fVar10 + fVar6);
      pfVar12[-1] = fVar3;
      *pfVar12 = fVar7;
      pfVar12[1] = fVar5;
      fVar5 = ABS(fVar5);
      fVar6 = ABS(fVar4);
      if (ABS(fVar4) < local_40) {
        fVar6 = local_40;
      }
      fVar8 = ABS(fVar3);
      if (ABS(fVar3) < local_3c) {
        fVar8 = local_3c;
      }
      fVar9 = ABS(fVar7);
      if (ABS(fVar7) < local_38) {
        fVar9 = local_38;
      }
      if (fVar5 < local_34) {
        fVar5 = local_34;
      }
      pfVar13 = pfVar13 + -0x24;
      pfVar12 = pfVar12 + -4;
      param_4 = param_4 + -1;
      local_40 = fVar6;
      local_3c = fVar8;
      local_38 = fVar9;
      local_34 = fVar5;
    } while (-1 < param_4);
  }
  *param_2 = local_40;
  param_2[1] = local_3c;
  param_2[2] = local_38;
  param_2[3] = local_34;
  return;
}

