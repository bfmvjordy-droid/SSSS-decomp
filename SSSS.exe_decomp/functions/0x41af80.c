// rea decompile_all
// name: FUN_0041af80
// address: 0x41af80
// body: available
// range: 0x41af80-0x41b276 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0041af80(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_EAX;
  undefined4 *puVar7;
  int iVar8;
  undefined4 unaff_EBX;
  float *pfVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 *local_50;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 local_20 [28];
  
  if (in_EAX != -0xa64) {
    local_30 = *param_2 - *param_1;
    fStack_2c = param_2[1] - param_1[1];
    fStack_28 = param_2[2] - param_1[2];
    fStack_24 = param_2[3] - param_1[3];
    fVar10 = (float10)FUN_004133b0(fStack_2c * fStack_2c + local_30 * local_30 +
                                   fStack_28 * fStack_28);
    fVar1 = (float)(fVar10 / (float10)10.0);
    FUN_0041c000(&local_30);
    FUN_0041bda0();
    FUN_0041bf80(local_20,&local_40);
    FUN_0041c000(&local_30);
    local_40 = fVar1 * local_40;
    fStack_3c = fVar1 * fStack_3c;
    fStack_38 = fVar1 * fStack_38;
    fStack_34 = fVar1 * fStack_34;
    local_30 = fVar1 * local_30;
    fStack_2c = fVar1 * fStack_2c;
    fStack_28 = fVar1 * fStack_28;
    fStack_24 = fVar1 * fStack_24;
    if (*(int *)(in_EAX + 0xa6c) == 0) {
      pfVar9 = (float *)0x0;
    }
    else {
      pfVar9 = (float *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x14))(0x60,0x10);
    }
    if (*(int *)(in_EAX + 0xa6c) == 0) {
      local_50 = (undefined4 *)0x0;
    }
    else {
      local_50 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x14))(0x30,0x10);
    }
    puVar7 = &DAT_01a7eb08;
    for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
      *local_50 = *puVar7;
      puVar7 = puVar7 + 1;
      local_50 = local_50 + 1;
    }
    fVar3 = *param_2;
    fVar12 = param_2[1];
    fVar13 = param_2[2];
    fVar14 = param_2[3];
    fVar11 = *param_1;
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    fVar4 = param_1[1];
    fVar5 = param_1[2];
    fVar6 = param_1[3];
    *pfVar9 = *param_1;
    pfVar9[1] = fVar1;
    pfVar9[3] = param_3;
    pfVar9[2] = fVar2;
    fVar1 = param_2[1];
    fVar11 = fVar11 * 0.8 + fVar3 * 0.19999999;
    fVar12 = fVar4 * 0.8 + fVar12 * 0.19999999;
    fVar13 = fVar5 * 0.8 + fVar13 * 0.19999999;
    fVar14 = fVar6 * 0.8 + fVar14 * 0.19999999;
    fVar2 = param_2[2];
    fStack_34 = fVar14 + fStack_34;
    fVar3 = *param_2;
    pfVar9[7] = param_3;
    pfVar9[4] = fVar3;
    pfVar9[5] = fVar1;
    pfVar9[6] = fVar2;
    pfVar9[0xb] = param_3;
    pfVar9[8] = fVar11 + local_40;
    pfVar9[9] = fVar12 + fStack_3c;
    pfVar9[10] = fVar13 + fStack_38;
    pfVar9[0xf] = param_3;
    pfVar9[0xc] = fVar11 + local_30;
    pfVar9[0xd] = fVar12 + fStack_2c;
    pfVar9[0xe] = fVar13 + fStack_28;
    pfVar9[0x10] = fVar11 - local_40;
    pfVar9[0x11] = fVar12 - fStack_3c;
    pfVar9[0x13] = param_3;
    local_30 = fVar11 - local_30;
    fStack_2c = fVar12 - fStack_2c;
    fStack_28 = fVar13 - fStack_28;
    fStack_24 = fVar14 - fStack_24;
    pfVar9[0x12] = fVar13 - fStack_38;
    pfVar9[0x17] = param_3;
    pfVar9[0x14] = local_30;
    pfVar9[0x15] = fStack_2c;
    pfVar9[0x16] = fStack_28;
    local_40 = fVar11 + local_40;
    fStack_3c = fVar12 + fStack_3c;
    fStack_38 = fVar13 + fStack_38;
    puVar7 = (undefined4 *)(**(code **)(**(int **)(in_EAX + 0xa6c) + 0x10))(8,4);
    *puVar7 = 0x220008;
    puVar7[1] = 2;
    puVar7[2] = 0xc;
    puVar7[3] = 0;
    puVar7[4] = 0x10;
    puVar7[5] = 6;
    puVar7[6] = unaff_EBX;
    puVar7[7] = pfVar9;
  }
  return;
}

