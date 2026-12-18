// rea decompile_all
// name: FUN_00ec6cd0
// address: 0xec6cd0
// body: available
// range: 0xec6cd0-0xec6f30 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ec6cd0(float *param_1,float *param_2,float *param_3,float *param_4,int param_5)

{
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined1 local_24 [32];
  
  uVar12 = *(uint *)(param_5 + 0x10) & 0x3fffffff;
  if (uVar12 < 5) {
    uVar12 = uVar12 * 2;
    if (uVar12 < 6) {
      uVar12 = 5;
    }
    FUN_009afb80(local_24,&PTR_vftable_01b05524,(undefined4 *)(param_5 + 8),uVar12,0x10);
  }
  piVar14 = (int *)(param_5 + 0x14);
  *(undefined4 *)(param_5 + 0xc) = 5;
  uVar12 = *(uint *)(param_5 + 0x1c) & 0x3fffffff;
  if (uVar12 < 4) {
    uVar13 = uVar12 * 2;
    if (uVar12 == 2 || uVar13 < 4) {
      uVar13 = 4;
    }
    FUN_009afb80(local_24,&PTR_vftable_01b05524,piVar14,uVar13,0x10);
  }
  *(undefined4 *)(param_5 + 0x18) = 4;
  fVar4 = *param_4 * (param_2[2] * param_1[1] - param_1[2] * param_2[1]);
  fVar5 = (param_1[2] * *param_2 - param_2[2] * *param_1) * param_4[1];
  fVar6 = (*param_1 * param_2[1] - *param_2 * param_1[1]) * param_4[2];
  fVar7 = param_4[3] * 0.0;
  fVar8 = *param_2 * *param_4;
  fVar9 = param_2[1] * param_4[1];
  fVar10 = param_2[2] * param_4[2];
  pfVar1 = *(float **)(param_5 + 8);
  fVar11 = param_2[3] * param_4[3];
  *pfVar1 = *param_3 + fVar4;
  pfVar1[1] = param_3[1] + fVar5;
  pfVar1[2] = param_3[2] + fVar6;
  pfVar1[3] = param_3[3] + fVar7;
  *pfVar1 = *pfVar1 + fVar8;
  pfVar1[1] = pfVar1[1] + fVar9;
  pfVar1[2] = fVar10 + pfVar1[2];
  pfVar1[3] = pfVar1[3] + fVar11;
  pfVar1[4] = *param_3 + fVar4;
  pfVar1[5] = param_3[1] + fVar5;
  pfVar1[6] = param_3[2] + fVar6;
  pfVar1[7] = param_3[3] + fVar7;
  pfVar1[4] = pfVar1[4] - fVar8;
  pfVar1[5] = pfVar1[5] - fVar9;
  pfVar1[6] = pfVar1[6] - fVar10;
  pfVar1[7] = pfVar1[7] - fVar11;
  pfVar1[8] = *param_3 - fVar4;
  pfVar1[9] = param_3[1] - fVar5;
  pfVar1[10] = param_3[2] - fVar6;
  pfVar1[0xb] = param_3[3] - fVar7;
  pfVar1[8] = pfVar1[8] + fVar8;
  pfVar1[9] = fVar9 + pfVar1[9];
  pfVar1[10] = fVar10 + pfVar1[10];
  pfVar1[0xb] = fVar11 + pfVar1[0xb];
  pfVar1[0xc] = *param_3 - fVar4;
  pfVar1[0xd] = param_3[1] - fVar5;
  pfVar1[0xe] = param_3[2] - fVar6;
  pfVar1[0xf] = param_3[3] - fVar7;
  pfVar1[0xc] = pfVar1[0xc] - fVar8;
  pfVar1[0xd] = pfVar1[0xd] - fVar9;
  pfVar1[0xe] = pfVar1[0xe] - fVar10;
  pfVar1[0xf] = pfVar1[0xf] - fVar11;
  pfVar1[0x10] = *param_3;
  pfVar1[0x11] = param_3[1];
  pfVar1[0x12] = param_3[2];
  pfVar1[0x13] = param_3[3];
  puVar2 = (undefined4 *)*piVar14;
  *puVar2 = 2;
  puVar2[1] = 4;
  puVar2[2] = 3;
  puVar2[3] = 0xffffffff;
  iVar3 = *piVar14;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 0x14) = 4;
  *(undefined4 *)(iVar3 + 0x18) = 2;
  *(undefined4 *)(iVar3 + 0x1c) = 0xffffffff;
  iVar3 = *piVar14;
  *(undefined4 *)(iVar3 + 0x20) = 1;
  *(undefined4 *)(iVar3 + 0x24) = 4;
  *(undefined4 *)(iVar3 + 0x28) = 0;
  *(undefined4 *)(iVar3 + 0x2c) = 0xffffffff;
  iVar3 = *piVar14;
  *(undefined4 *)(iVar3 + 0x30) = 3;
  *(undefined4 *)(iVar3 + 0x34) = 4;
  *(undefined4 *)(iVar3 + 0x38) = 1;
  *(undefined4 *)(iVar3 + 0x3c) = 0xffffffff;
  return;
}

