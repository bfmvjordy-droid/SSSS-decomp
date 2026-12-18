// rea decompile_all
// name: FUN_00d7a830
// address: 0xd7a830
// body: available
// range: 0xd7a830-0xd7ae94 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d7a830(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
                 float *param_6)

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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_4c;
  float local_48;
  
  fVar1 = *(float *)(param_4 + 0x10) - *(float *)(param_5 + 0x10);
  fVar14 = *(float *)(param_4 + 0x14) - *(float *)(param_5 + 0x14);
  fVar15 = *(float *)(param_4 + 0x18) - *(float *)(param_5 + 0x18);
  fVar3 = param_3[3] -
          (param_3[9] * *(float *)(param_5 + 0x24) + *(float *)(param_4 + 0x24) * param_3[5] +
           param_3[1] * fVar14 +
           *(float *)(param_4 + 0x20) * param_3[4] + *(float *)(param_5 + 0x20) * param_3[8] +
           *param_3 * fVar1 +
          *(float *)(param_5 + 0x28) * param_3[10] + *(float *)(param_4 + 0x28) * param_3[6] +
          param_3[2] * fVar15);
  fVar1 = param_3[0xf] -
          (fVar15 * param_3[0xe] +
           param_3[0x16] * *(float *)(param_5 + 0x28) + param_3[0x12] * *(float *)(param_4 + 0x28) +
          param_3[0x15] * *(float *)(param_5 + 0x24) + param_3[0x11] * *(float *)(param_4 + 0x24) +
          fVar14 * param_3[0xd] +
          *(float *)(param_5 + 0x20) * param_3[0x14] + *(float *)(param_4 + 0x20) * param_3[0x10] +
          param_3[0xc] * fVar1);
  fVar14 = fVar1 * param_3[0x18] + param_3[0xb] * fVar3;
  fVar15 = param_3[0x17] * fVar1 + fVar3 * param_3[0x18];
  fVar2 = -*param_6;
  if (fVar14 <= fVar2) {
    fVar15 = param_3[0x13] * fVar1;
    if (fVar15 <= -param_6[1]) goto LAB_00d7ad32;
    fVar1 = *(float *)(param_4 + 0x30);
    fVar14 = *(float *)(param_4 + 0x34);
    fVar2 = *(float *)(param_4 + 0x38);
    fVar13 = *(float *)(param_4 + 0x3c) * fVar15;
    fVar3 = *(float *)(param_5 + 0x30);
    fVar4 = *(float *)(param_5 + 0x34);
    fVar5 = *(float *)(param_5 + 0x38);
    fVar16 = *(float *)(param_5 + 0x3c) * fVar15;
    fVar6 = param_3[0xd];
    fVar7 = param_3[0xe];
    fVar8 = param_3[0xf];
    fVar9 = param_3[0xc];
    fVar10 = param_3[0xd];
    fVar11 = param_3[0xe];
    fVar12 = param_3[0xf];
    *(float *)(param_4 + 0x10) = fVar13 * param_3[0xc] + *(float *)(param_4 + 0x10);
    *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) + fVar13 * fVar6;
    *(float *)(param_4 + 0x18) = fVar13 * fVar7 + *(float *)(param_4 + 0x18);
    *(float *)(param_4 + 0x1c) = fVar13 * fVar8 + *(float *)(param_4 + 0x1c);
    *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar16 * fVar9;
    *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar16 * fVar10;
    *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar16 * fVar11;
    *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar16 * fVar12;
    fVar6 = param_3[0x11] * fVar14 * fVar15;
    fVar14 = param_3[0x12] * fVar2 * fVar15;
    fVar13 = param_3[0x13] * fVar13;
    fVar2 = param_3[0x14] * fVar15 * fVar3;
    local_4c = param_3[0x15] * fVar4 * fVar15;
    local_48 = param_3[0x16] * fVar5 * fVar15;
    fVar16 = param_3[0x17] * fVar16;
    fVar1 = param_3[0x10] * fVar15 * fVar1 + *(float *)(param_4 + 0x20);
  }
  else {
    if (fVar15 <= -param_6[1]) {
LAB_00d7ad32:
      fVar1 = fVar3 * param_3[7];
      if (fVar3 * param_3[7] < fVar2) {
        fVar1 = fVar2;
      }
      fVar15 = *(float *)(param_4 + 0x30);
      fVar14 = *(float *)(param_4 + 0x34);
      fVar2 = *(float *)(param_4 + 0x38);
      fVar13 = *(float *)(param_4 + 0x3c) * fVar1;
      fVar3 = *(float *)(param_5 + 0x30);
      fVar4 = *(float *)(param_5 + 0x34);
      fVar5 = *(float *)(param_5 + 0x38);
      fVar16 = *(float *)(param_5 + 0x3c) * fVar1;
      fVar6 = param_3[1];
      fVar7 = param_3[2];
      fVar8 = param_3[3];
      fVar9 = *param_3;
      fVar10 = param_3[1];
      fVar11 = param_3[2];
      fVar12 = param_3[3];
      *(float *)(param_4 + 0x10) = fVar13 * *param_3 + *(float *)(param_4 + 0x10);
      *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) + fVar13 * fVar6;
      *(float *)(param_4 + 0x18) = fVar13 * fVar7 + *(float *)(param_4 + 0x18);
      *(float *)(param_4 + 0x1c) = fVar13 * fVar8 + *(float *)(param_4 + 0x1c);
      *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar16 * fVar9;
      *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar16 * fVar10;
      *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar16 * fVar11;
      *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar16 * fVar12;
      fVar6 = param_3[5];
      fVar7 = param_3[6];
      fVar8 = param_3[7];
      fVar9 = param_3[8];
      fVar10 = param_3[9];
      fVar11 = param_3[10];
      fVar12 = param_3[0xb];
      *(float *)(param_4 + 0x20) = fVar1 * fVar15 * param_3[4] + *(float *)(param_4 + 0x20);
      *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar14 * fVar1 * fVar6;
      *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar2 * fVar1 * fVar7;
      *(float *)(param_4 + 0x2c) = fVar8 * fVar13 + *(float *)(param_4 + 0x2c);
      *(float *)(param_5 + 0x20) = fVar9 * fVar1 * fVar3 + *(float *)(param_5 + 0x20);
      *(float *)(param_5 + 0x24) = fVar10 * fVar4 * fVar1 + *(float *)(param_5 + 0x24);
      *(float *)(param_5 + 0x28) = fVar5 * fVar1 * fVar11 + *(float *)(param_5 + 0x28);
      *(float *)(param_5 + 0x2c) = fVar12 * fVar16 + *(float *)(param_5 + 0x2c);
      *param_6 = fVar1 + *param_6;
      return;
    }
    fVar1 = *(float *)(param_4 + 0x30);
    fVar2 = *(float *)(param_4 + 0x34);
    fVar3 = *(float *)(param_4 + 0x38);
    fVar16 = *(float *)(param_4 + 0x3c) * fVar14;
    fVar4 = *(float *)(param_5 + 0x30);
    fVar5 = *(float *)(param_5 + 0x34);
    fVar6 = *(float *)(param_5 + 0x38);
    fVar17 = *(float *)(param_5 + 0x3c) * fVar14;
    fVar7 = param_3[1];
    fVar8 = param_3[2];
    fVar9 = param_3[3];
    fVar10 = *param_3;
    fVar11 = param_3[1];
    fVar12 = param_3[2];
    fVar13 = param_3[3];
    *(float *)(param_4 + 0x10) = fVar16 * *param_3 + *(float *)(param_4 + 0x10);
    *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) + fVar16 * fVar7;
    *(float *)(param_4 + 0x18) = fVar16 * fVar8 + *(float *)(param_4 + 0x18);
    *(float *)(param_4 + 0x1c) = fVar16 * fVar9 + *(float *)(param_4 + 0x1c);
    *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar17 * fVar10;
    *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar17 * fVar11;
    *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar17 * fVar12;
    *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar17 * fVar13;
    fVar7 = param_3[5];
    fVar8 = param_3[6];
    fVar9 = param_3[7];
    fVar10 = param_3[8];
    fVar11 = param_3[9];
    fVar12 = param_3[10];
    fVar13 = param_3[0xb];
    *(float *)(param_4 + 0x20) = fVar1 * fVar14 * param_3[4] + *(float *)(param_4 + 0x20);
    *(float *)(param_4 + 0x24) = fVar2 * fVar14 * fVar7 + *(float *)(param_4 + 0x24);
    *(float *)(param_4 + 0x28) = fVar3 * fVar14 * fVar8 + *(float *)(param_4 + 0x28);
    *(float *)(param_4 + 0x2c) = fVar9 * fVar16 + *(float *)(param_4 + 0x2c);
    *(float *)(param_5 + 0x20) = fVar10 * fVar4 * fVar14 + *(float *)(param_5 + 0x20);
    *(float *)(param_5 + 0x24) = fVar11 * fVar5 * fVar14 + *(float *)(param_5 + 0x24);
    *(float *)(param_5 + 0x28) = fVar6 * fVar14 * fVar12 + *(float *)(param_5 + 0x28);
    *(float *)(param_5 + 0x2c) = fVar13 * fVar17 + *(float *)(param_5 + 0x2c);
    *param_6 = fVar14 + *param_6;
    fVar1 = *(float *)(param_4 + 0x30);
    fVar14 = *(float *)(param_4 + 0x34);
    fVar2 = *(float *)(param_4 + 0x38);
    fVar13 = *(float *)(param_4 + 0x3c) * fVar15;
    fVar3 = *(float *)(param_5 + 0x30);
    fVar4 = *(float *)(param_5 + 0x34);
    fVar5 = *(float *)(param_5 + 0x38);
    fVar16 = *(float *)(param_5 + 0x3c) * fVar15;
    fVar6 = param_3[0xd];
    fVar7 = param_3[0xe];
    fVar8 = param_3[0xf];
    fVar9 = param_3[0xc];
    fVar10 = param_3[0xd];
    fVar11 = param_3[0xe];
    fVar12 = param_3[0xf];
    *(float *)(param_4 + 0x10) = fVar13 * param_3[0xc] + *(float *)(param_4 + 0x10);
    *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) + fVar13 * fVar6;
    *(float *)(param_4 + 0x18) = fVar13 * fVar7 + *(float *)(param_4 + 0x18);
    *(float *)(param_4 + 0x1c) = fVar13 * fVar8 + *(float *)(param_4 + 0x1c);
    *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar16 * fVar9;
    *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar16 * fVar10;
    *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar16 * fVar11;
    *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar16 * fVar12;
    fVar6 = param_3[0x11] * fVar14 * fVar15;
    fVar14 = param_3[0x12] * fVar2 * fVar15;
    fVar13 = param_3[0x13] * fVar13;
    fVar2 = param_3[0x14] * fVar3 * fVar15;
    local_4c = param_3[0x15] * fVar4 * fVar15;
    local_48 = param_3[0x16] * fVar5 * fVar15;
    fVar16 = param_3[0x17] * fVar16;
    fVar1 = *(float *)(param_4 + 0x20) + param_3[0x10] * fVar1 * fVar15;
  }
  *(float *)(param_4 + 0x20) = fVar1;
  *(float *)(param_4 + 0x24) = fVar6 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) = fVar14 + *(float *)(param_4 + 0x28);
  *(float *)(param_4 + 0x2c) = fVar13 + *(float *)(param_4 + 0x2c);
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar2;
  *(float *)(param_5 + 0x24) = local_4c + *(float *)(param_5 + 0x24);
  *(float *)(param_5 + 0x28) = local_48 + *(float *)(param_5 + 0x28);
  *(float *)(param_5 + 0x2c) = fVar16 + *(float *)(param_5 + 0x2c);
  param_6[1] = fVar15 + param_6[1];
  return;
}

