// rea decompile_all
// name: FUN_00e15c70
// address: 0xe15c70
// body: available
// range: 0xe15c70-0xe15e49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e15c70(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float fStack_7c;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float afStack_44 [4];
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + 0x18);
  piVar1 = *(int **)(param_1 + 8);
  pfVar9 = (float *)*param_2;
  fVar3 = (float)piVar1 * *(float *)(iVar2 + 0x1ac);
  local_70 = fVar3 * *pfVar9 + *(float *)(iVar2 + 0x1b0);
  local_6c = pfVar9[1] * fVar3 + *(float *)(iVar2 + 0x1b4);
  local_68 = pfVar9[2] * fVar3 + *(float *)(iVar2 + 0x1b8);
  local_64 = fVar3 * pfVar9[3] + *(float *)(iVar2 + 0x1bc);
  FUN_00c56270();
  (**(code **)(*(int *)(iVar2 + 0xe0) + 0x4c))(&local_70);
  pfVar9 = (float *)(*(int *)(*(int *)(in_ECX + 0xc) + 0x18) + 0xf0);
  pfVar10 = afStack_44;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  iVar8 = *param_2;
  fVar3 = *(float *)(iVar8 + 0x10) * fStack_7c;
  fVar7 = *(float *)(iVar8 + 0x14) * fStack_7c;
  fVar6 = *(float *)(iVar8 + 0x18) * fStack_7c;
  fStack_54 = afStack_44[2] * fVar6 + afStack_44[0] * fVar3 + fVar7 * afStack_44[1];
  fVar4 = *(float *)(iVar2 + 0x1a0) * fStack_54;
  fVar5 = *(float *)(iVar2 + 0x1a4) * (fStack_2c * fVar6 + fStack_30 * fVar7 + fStack_34 * fVar3);
  fVar3 = *(float *)(iVar2 + 0x1a8) * (fStack_24 * fVar3 + fStack_20 * fVar7 + fStack_1c * fVar6);
  local_64 = fStack_24 * fVar3 + fStack_34 * fVar5 + fVar4 * afStack_44[0] +
             *(float *)(iVar2 + 0x1c0);
  fStack_60 = *(float *)(iVar2 + 0x1c4) +
              fStack_20 * fVar3 + fStack_30 * fVar5 + afStack_44[1] * fVar4;
  fStack_5c = fStack_1c * fVar3 + fStack_2c * fVar5 + afStack_44[2] * fVar4 +
              *(float *)(iVar2 + 0x1c8);
  fStack_58 = fStack_18 * fVar3 + fVar4 * afStack_44[3] + fStack_28 * fVar5 +
              *(float *)(iVar2 + 0x1cc);
  FUN_00c56270();
  (**(code **)(*piVar1 + 0x50))(&local_64);
  return;
}

