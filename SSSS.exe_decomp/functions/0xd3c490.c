// rea decompile_all
// name: FUN_00d3c490
// address: 0xd3c490
// body: available
// range: 0xd3c490-0xd3c701 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d3c490(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  float fVar12;
  float *pfVar13;
  int in_ECX;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  local_34 = 0;
  do {
    puVar9 = (undefined4 *)param_2[4];
    puVar10 = *(undefined4 **)(in_ECX + 0x68);
    *puVar10 = *puVar9;
    puVar10[1] = puVar9[1];
    puVar10[2] = puVar9[2];
    puVar10[3] = puVar9[3];
    puVar9 = (undefined4 *)param_2[8];
    iVar11 = *(int *)(in_ECX + 0x68);
    *(undefined4 *)(iVar11 + 0x10) = *puVar9;
    *(undefined4 *)(iVar11 + 0x14) = puVar9[1];
    *(undefined4 *)(iVar11 + 0x18) = puVar9[2];
    *(undefined4 *)(iVar11 + 0x1c) = puVar9[3];
    puVar9 = (undefined4 *)param_2[0xc];
    iVar11 = *(int *)(in_ECX + 0x68);
    *(undefined4 *)(iVar11 + 0x20) = *puVar9;
    *(undefined4 *)(iVar11 + 0x24) = puVar9[1];
    *(undefined4 *)(iVar11 + 0x28) = puVar9[2];
    *(undefined4 *)(iVar11 + 0x2c) = puVar9[3];
    iVar11 = *(int *)(in_ECX + 0x68);
    FUN_00e84050(&DAT_01b055e0,iVar11,iVar11 + 0x10,iVar11 + 0x20,&local_30);
    if ((0.0 <= local_28 && 0.0 <= local_2c) && 0.0 <= local_30) break;
    param_2 = (float *)FUN_00ec40d0(param_2);
    local_34 = local_34 + 1;
  } while (local_34 < 10);
  fVar12 = param_2[4];
  puVar9 = *(undefined4 **)(in_ECX + 0x60);
  *puVar9 = *(undefined4 *)((int)fVar12 + 0x10);
  puVar9[1] = *(undefined4 *)((int)fVar12 + 0x14);
  puVar9[2] = *(undefined4 *)((int)fVar12 + 0x18);
  puVar9[3] = *(undefined4 *)((int)fVar12 + 0x1c);
  puVar9 = *(undefined4 **)(in_ECX + 100);
  *puVar9 = *(undefined4 *)((int)fVar12 + 0x20);
  puVar9[1] = *(undefined4 *)((int)fVar12 + 0x24);
  puVar9[2] = *(undefined4 *)((int)fVar12 + 0x28);
  puVar9[3] = *(undefined4 *)((int)fVar12 + 0x2c);
  fVar12 = param_2[8];
  iVar11 = *(int *)(in_ECX + 0x60);
  *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)((int)fVar12 + 0x10);
  *(undefined4 *)(iVar11 + 0x14) = *(undefined4 *)((int)fVar12 + 0x14);
  *(undefined4 *)(iVar11 + 0x18) = *(undefined4 *)((int)fVar12 + 0x18);
  *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)((int)fVar12 + 0x1c);
  iVar11 = *(int *)(in_ECX + 100);
  *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)((int)fVar12 + 0x20);
  *(undefined4 *)(iVar11 + 0x14) = *(undefined4 *)((int)fVar12 + 0x24);
  *(undefined4 *)(iVar11 + 0x18) = *(undefined4 *)((int)fVar12 + 0x28);
  *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)((int)fVar12 + 0x2c);
  fVar12 = param_2[0xc];
  iVar11 = *(int *)(in_ECX + 0x60);
  *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)((int)fVar12 + 0x10);
  *(undefined4 *)(iVar11 + 0x24) = *(undefined4 *)((int)fVar12 + 0x14);
  *(undefined4 *)(iVar11 + 0x28) = *(undefined4 *)((int)fVar12 + 0x18);
  *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)((int)fVar12 + 0x1c);
  iVar11 = *(int *)(in_ECX + 100);
  *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)((int)fVar12 + 0x20);
  *(undefined4 *)(iVar11 + 0x24) = *(undefined4 *)((int)fVar12 + 0x24);
  *(undefined4 *)(iVar11 + 0x28) = *(undefined4 *)((int)fVar12 + 0x28);
  *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)((int)fVar12 + 0x2c);
  pfVar13 = *(float **)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 0x6c) = 3;
  fVar12 = pfVar13[1];
  fVar1 = pfVar13[2];
  fVar2 = pfVar13[3];
  fVar3 = pfVar13[5];
  fVar4 = pfVar13[6];
  fVar5 = pfVar13[7];
  fVar6 = pfVar13[9];
  fVar7 = pfVar13[10];
  fVar8 = pfVar13[0xb];
  param_3[4] = pfVar13[8] * local_28 + local_2c * pfVar13[4] + *pfVar13 * local_30;
  param_3[5] = fVar6 * local_28 + fVar3 * local_2c + fVar12 * local_30;
  param_3[6] = fVar7 * local_28 + fVar4 * local_2c + fVar1 * local_30;
  param_3[7] = local_2c * fVar5 + fVar2 * local_30 + fVar8 * local_28;
  param_3[8] = -param_2[0x10];
  *param_3 = -*param_2;
  param_3[1] = -param_2[1];
  param_3[2] = -param_2[2];
  param_3[3] = -param_2[3];
  return;
}

