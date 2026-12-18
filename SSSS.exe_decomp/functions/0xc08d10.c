// rea decompile_all
// name: FUN_00c08d10
// address: 0xc08d10
// body: available
// range: 0xc08d10-0xc08eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char FUN_00c08d10(int *param_1,int *param_2,int param_3,undefined4 param_4,float *param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float local_a0 [4];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar5 = *param_1;
  iVar6 = param_1[2];
  iVar7 = *param_2;
  pfVar9 = (float *)param_2[2];
  pfVar11 = local_a0;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar11 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar11 = pfVar11 + 1;
  }
  iVar10 = 2;
  pfVar9 = local_20 + 2;
  pfVar11 = (float *)(iVar7 + 0x48);
  do {
    fVar1 = pfVar11[-2];
    iVar10 = iVar10 + -1;
    fVar2 = pfVar11[-1];
    fVar3 = *pfVar11;
    pfVar9[-2] = local_70 + local_80 * fVar3 + local_90 * fVar2 + local_a0[0] * fVar1;
    pfVar9[-1] = local_7c * fVar3 + local_8c * fVar2 + fVar1 * local_a0[1] + local_6c;
    *pfVar9 = local_78 * fVar3 + local_88 * fVar2 + local_a0[2] * fVar1 + local_68;
    pfVar9[1] = fVar3 * local_74 + fVar2 * local_84 + local_a0[3] * fVar1 + local_64;
    pfVar9 = pfVar9 + -4;
    pfVar11 = pfVar11 + -4;
  } while (-1 < iVar10);
  iVar10 = FUN_00c1c770((float *)(iVar6 + 0x30),local_40,param_4,&local_60,param_6);
  fVar1 = *(float *)(iVar5 + 0x10) + *(float *)(iVar7 + 0x10);
  if (local_50 < *(float *)(param_3 + 0xc) + fVar1) {
    fVar8 = *(float *)(iVar7 + 0x10) - local_50;
    fVar2 = *(float *)(iVar6 + 0x34);
    fVar3 = *(float *)(iVar6 + 0x38);
    fVar4 = *(float *)(iVar6 + 0x3c);
    *param_5 = local_60 * fVar8 + *(float *)(iVar6 + 0x30);
    param_5[1] = local_5c * fVar8 + fVar2;
    param_5[2] = local_58 * fVar8 + fVar3;
    param_5[3] = local_54 * fVar8 + fVar4;
    param_5[4] = local_60;
    param_5[5] = local_5c;
    param_5[6] = local_58;
    param_5[7] = local_50 - fVar1;
    return (iVar10 != 0) + '\x01';
  }
  return '\0';
}

