// rea decompile_all
// name: FUN_00e17870
// address: 0xe17870
// body: available
// range: 0xe17870-0xe17a7e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e17870(int param_1,byte param_2,float *param_3)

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
  int iVar11;
  int in_ECX;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  pfVar13 = (float *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + (uint)param_2 * 0x28);
  fVar1 = *pfVar13;
  iVar11 = (uint)param_2 * 0x60 + *(int *)(in_ECX + 0x10);
  fVar2 = *pfVar13;
  fVar7 = pfVar13[2] * 0.5;
  pfVar13 = (float *)(iVar11 + 0x10);
  pfVar14 = local_50;
  for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
    *pfVar14 = *pfVar13;
    pfVar13 = pfVar13 + 1;
    pfVar14 = pfVar14 + 1;
  }
  fVar3 = *(float *)(iVar11 + 0x50);
  fVar4 = *(float *)(iVar11 + 0x54);
  fVar5 = *(float *)(iVar11 + 0x58);
  fVar6 = *(float *)(iVar11 + 0x5c);
  fVar10 = ABS(local_40 * fVar2) + ABS(local_50[0] * fVar1) + DAT_01b055e0 + ABS(local_30 * fVar7);
  fVar9 = ABS(local_3c * fVar2) + ABS(local_50[1] * fVar1) + ABS(local_2c * fVar7) + DAT_01b055e0;
  fVar8 = ABS(local_38 * fVar2) + ABS(local_50[2] * fVar1) + ABS(local_28 * fVar7) + DAT_01b055e0;
  fVar1 = ABS(local_34 * fVar2) + ABS(local_50[3] * fVar1) + DAT_01b055e0 + ABS(local_24 * fVar7);
  param_3[4] = fVar3 + fVar10;
  param_3[5] = fVar4 + fVar9;
  param_3[6] = fVar5 + fVar8;
  param_3[7] = fVar6 + fVar1;
  *param_3 = fVar3 + -fVar10;
  param_3[1] = -fVar9 + fVar4;
  param_3[2] = -fVar8 + fVar5;
  param_3[3] = fVar6 + -fVar1;
  return;
}

