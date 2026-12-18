// rea decompile_all
// name: FUN_00dba4a0
// address: 0xdba4a0
// body: available
// range: 0xdba4a0-0xdba6a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dba4a0(undefined4 param_1,int param_2,float param_3,int *param_4,int *param_5,
                 int *param_6,int *param_7,float *param_8,int *param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int in_ECX;
  float fVar15;
  float fStack_64;
  
  switch(param_1) {
  case 0:
    *param_8 = (float)((int)*param_8 + -0x14);
    *param_9 = *param_9 + -0x14;
    *param_7 = *param_7 + -0x14;
    puVar1 = (undefined4 *)*param_7;
    puVar2 = (undefined4 *)*param_6;
    uVar4 = *puVar2;
    puVar3 = (undefined4 *)*param_8;
    uVar5 = puVar2[1];
    uVar6 = puVar2[2];
    uVar7 = puVar2[3];
    uVar8 = puVar2[4];
    uVar10 = *puVar1;
    uVar11 = puVar1[1];
    uVar12 = puVar1[2];
    uVar13 = puVar1[3];
    uVar14 = puVar1[4];
    puVar1 = (undefined4 *)*param_9;
    *puVar3 = *puVar1;
    puVar3[1] = puVar1[1];
    puVar3[2] = puVar1[2];
    puVar3[3] = puVar1[3];
    puVar3[4] = puVar1[4];
    puVar1 = (undefined4 *)*param_9;
    *puVar1 = uVar4;
    puVar1[1] = uVar5;
    puVar1[2] = uVar6;
    puVar1[3] = uVar7;
    puVar1[4] = uVar8;
    puVar1 = (undefined4 *)*param_6;
    if (puVar1 != (undefined4 *)*param_7) {
      *puVar1 = uVar10;
      puVar1[1] = uVar11;
      puVar1[2] = uVar12;
      puVar1[3] = uVar13;
      puVar1[4] = uVar14;
    }
    break;
  case 1:
    *param_6 = *param_6 + 0x14;
    return;
  case 2:
    *param_8 = (float)((int)*param_8 + -0x14);
    *param_7 = *param_7 + -0x14;
    puVar1 = (undefined4 *)*param_7;
    puVar2 = (undefined4 *)*param_6;
    puVar3 = (undefined4 *)*param_8;
    if (puVar2 != puVar3) {
      uVar4 = puVar1[2];
      uVar5 = *puVar1;
      uVar6 = puVar1[1];
      uVar7 = puVar1[3];
      uVar8 = puVar1[4];
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3[2] = puVar2[2];
      puVar3[3] = puVar2[3];
      puVar3[4] = puVar2[4];
      puVar1 = (undefined4 *)*param_6;
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar4;
      puVar1[3] = uVar7;
      puVar1[4] = uVar8;
      return;
    }
    break;
  case 3:
    *param_4 = *param_4 + -1;
    *param_5 = *param_5 + 1;
    *param_8 = (float)((int)*param_8 + -0x14);
    fStack_64 = *param_8;
    pfVar9 = *(float **)(param_2 + 0x60);
    fVar15 = param_3;
    (**(code **)(**(int **)(in_ECX + 0x28) + 0x24))
              (*param_6,pfVar9,(*(float *)(param_2 + 0x68) + *(float *)(param_2 + 100)) * 0.5,
               param_3);
    fStack_64 = -*pfVar9;
    (**(code **)(**(int **)(in_ECX + 0x28) + 0x24))(*param_6,&fStack_64,-fVar15,param_3,*param_6);
    *param_6 = *param_6 + 0x14;
    return;
  }
  return;
}

