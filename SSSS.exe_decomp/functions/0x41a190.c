// rea decompile_all
// name: FUN_0041a190
// address: 0x41a190
// body: available
// range: 0x41a190-0x41a45c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0041a190(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float in_EAX;
  undefined4 *puVar7;
  float *in_ECX;
  int iVar8;
  float *pfVar9;
  undefined4 uStack_50;
  undefined4 *local_48;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (param_1 != -0xa64) {
    local_30 = *param_2;
    fStack_2c = param_2[1];
    fStack_28 = param_2[2];
    fStack_24 = param_2[3];
    FUN_0041c000(&local_30);
    if ((fStack_2c == 0.0) && (fStack_28 == 0.0)) {
      fStack_3c = 1.0;
      fStack_38 = 0.0;
    }
    else {
      fStack_3c = fStack_28;
      fStack_38 = -fStack_2c;
    }
    local_40 = 0.0;
    fStack_34 = 0.0;
    FUN_0041bf80(&local_30,&local_40);
    local_40 = param_3 * local_40;
    fStack_3c = param_3 * fStack_3c;
    fStack_38 = param_3 * fStack_38;
    fStack_34 = param_3 * fStack_34;
    local_20 = param_3 * local_20;
    fStack_1c = param_3 * fStack_1c;
    fStack_18 = param_3 * fStack_18;
    fStack_14 = param_3 * fStack_14;
    if (*(int *)(param_1 + 0xa6c) == 0) {
      pfVar9 = (float *)0x0;
    }
    else {
      pfVar9 = (float *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x14))(0x50,0x10);
    }
    fVar1 = *in_ECX;
    fVar2 = in_ECX[1];
    fVar3 = in_ECX[2];
    fVar4 = *param_2;
    fVar5 = param_2[1];
    fVar6 = param_2[2];
    pfVar9[3] = in_EAX;
    *pfVar9 = fVar4 + fVar1;
    pfVar9[1] = fVar5 + fVar2;
    pfVar9[2] = fVar6 + fVar3;
    fVar1 = *in_ECX;
    fVar2 = in_ECX[1];
    fVar3 = in_ECX[2];
    pfVar9[7] = in_EAX;
    pfVar9[4] = fVar1 + local_40;
    pfVar9[5] = fVar2 + fStack_3c;
    pfVar9[6] = fVar3 + fStack_38;
    fVar1 = in_ECX[1];
    fVar2 = in_ECX[2];
    pfVar9[8] = *in_ECX + local_20;
    pfVar9[0xb] = in_EAX;
    pfVar9[9] = fVar1 + fStack_1c;
    pfVar9[10] = fVar2 + fStack_18;
    fVar1 = in_ECX[1];
    fVar2 = in_ECX[2];
    pfVar9[0xc] = *in_ECX - local_40;
    pfVar9[0xf] = in_EAX;
    pfVar9[0xd] = fVar1 - fStack_3c;
    pfVar9[0xe] = fVar2 - fStack_38;
    local_30 = *in_ECX;
    fStack_2c = in_ECX[1];
    fStack_28 = in_ECX[2];
    fStack_24 = in_ECX[3];
    local_20 = local_30 - local_20;
    fStack_1c = fStack_2c - fStack_1c;
    fStack_18 = fStack_28 - fStack_18;
    fStack_14 = fStack_24 - fStack_14;
    pfVar9[0x10] = local_20;
    pfVar9[0x13] = in_EAX;
    pfVar9[0x11] = fStack_1c;
    pfVar9[0x12] = fStack_18;
    if (*(int *)(param_1 + 0xa6c) == 0) {
      local_48 = (undefined4 *)0x0;
    }
    else {
      local_48 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x14))(0x20,0x10);
    }
    puVar7 = &DAT_01a7eae4;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *local_48 = *puVar7;
      puVar7 = puVar7 + 1;
      local_48 = local_48 + 1;
    }
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x10))(8,4);
    *puVar7 = 0x220008;
    puVar7[1] = 2;
    puVar7[2] = 8;
    puVar7[3] = 0;
    puVar7[4] = 0x10;
    puVar7[5] = 5;
    puVar7[6] = uStack_50;
    puVar7[7] = pfVar9;
  }
  return;
}

