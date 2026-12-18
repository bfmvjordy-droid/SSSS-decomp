// rea decompile_all
// name: FUN_00d75420
// address: 0xd75420
// body: available
// range: 0xd75420-0xd756cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d75420(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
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
  
  fVar1 = param_3[0x10];
  fVar11 = (param_3[7] -
           (param_3[5] * *(float *)(param_5 + 0x24) + param_3[1] * *(float *)(param_4 + 0x24) +
            *(float *)(param_5 + 0x20) * param_3[4] + *param_3 * *(float *)(param_4 + 0x20) +
           param_3[6] * *(float *)(param_5 + 0x28) + *(float *)(param_4 + 0x28) * param_3[2])) *
           param_3[3];
  fVar12 = (param_3[0xf] -
           (*(float *)(param_5 + 0x24) * param_3[0xd] + param_3[9] * *(float *)(param_4 + 0x24) +
            *(float *)(param_5 + 0x20) * param_3[0xc] + *(float *)(param_4 + 0x20) * param_3[8] +
           *(float *)(param_5 + 0x28) * param_3[0xe] + *(float *)(param_4 + 0x28) * param_3[10])) *
           param_3[0xb];
  fVar13 = fVar11 * fVar11 + fVar12 * fVar12;
  if (fVar13 <= fVar1 * fVar1) {
    fVar1 = 1.0;
  }
  else if (0.0 < fVar13) {
    fVar2 = fVar13 * 0.5;
    fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
    fVar13 = fVar13 * 1.5 - fVar13 * fVar2 * fVar13 * fVar13;
    fVar13 = fVar13 * 1.5 - fVar13 * fVar2 * fVar13 * fVar13;
    fVar1 = (fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar2) * fVar1;
    fVar11 = fVar1 * fVar11;
    fVar12 = fVar12 * fVar1;
  }
  else {
    fVar1 = fVar1 * 0.0;
    fVar11 = fVar1 * fVar11;
    fVar12 = fVar12 * fVar1;
  }
  param_6[2] = fVar1;
  fVar1 = *(float *)(param_5 + 0x30);
  fVar13 = *(float *)(param_5 + 0x34);
  fVar2 = *(float *)(param_5 + 0x38);
  fVar3 = *(float *)(param_5 + 0x3c);
  fVar4 = param_3[1];
  fVar5 = param_3[2];
  fVar6 = param_3[3];
  fVar7 = param_3[4];
  fVar8 = param_3[5];
  fVar9 = param_3[6];
  fVar10 = param_3[7];
  *(float *)(param_4 + 0x20) =
       *(float *)(param_4 + 0x20) + *param_3 * fVar11 * *(float *)(param_4 + 0x30);
  *(float *)(param_4 + 0x24) =
       fVar4 * *(float *)(param_4 + 0x34) * fVar11 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) =
       *(float *)(param_4 + 0x28) + *(float *)(param_4 + 0x38) * fVar11 * fVar5;
  *(float *)(param_4 + 0x2c) =
       fVar6 * *(float *)(param_4 + 0x3c) * fVar11 + *(float *)(param_4 + 0x2c);
  *(float *)(param_5 + 0x20) = fVar7 * fVar11 * fVar1 + *(float *)(param_5 + 0x20);
  *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar8 * fVar13 * fVar11;
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar9 * fVar2 * fVar11;
  *(float *)(param_5 + 0x2c) = *(float *)(param_5 + 0x2c) + fVar10 * fVar3 * fVar11;
  *param_6 = fVar11 + *param_6;
  fVar1 = *(float *)(param_5 + 0x30);
  fVar11 = *(float *)(param_5 + 0x34);
  fVar13 = *(float *)(param_5 + 0x38);
  fVar2 = *(float *)(param_5 + 0x3c);
  fVar3 = param_3[9];
  fVar4 = param_3[10];
  fVar5 = param_3[0xb];
  fVar6 = param_3[0xc];
  fVar7 = param_3[0xd];
  fVar8 = param_3[0xe];
  fVar9 = param_3[0xf];
  *(float *)(param_4 + 0x20) =
       fVar12 * *(float *)(param_4 + 0x30) * param_3[8] + *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) =
       fVar3 * *(float *)(param_4 + 0x34) * fVar12 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) =
       *(float *)(param_4 + 0x28) + fVar4 * *(float *)(param_4 + 0x38) * fVar12;
  *(float *)(param_4 + 0x2c) =
       *(float *)(param_4 + 0x2c) + *(float *)(param_4 + 0x3c) * fVar12 * fVar5;
  *(float *)(param_5 + 0x20) = fVar12 * fVar1 * fVar6 + *(float *)(param_5 + 0x20);
  *(float *)(param_5 + 0x24) = fVar11 * fVar12 * fVar7 + *(float *)(param_5 + 0x24);
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar8 * fVar13 * fVar12;
  *(float *)(param_5 + 0x2c) = fVar9 * fVar2 * fVar12 + *(float *)(param_5 + 0x2c);
  param_6[1] = fVar12 + param_6[1];
  return;
}

