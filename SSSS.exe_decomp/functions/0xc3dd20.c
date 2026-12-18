// rea decompile_all
// name: FUN_00c3dd20
// address: 0xc3dd20
// body: available
// range: 0xc3dd20-0xc3e0df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c3dd20(float *param_1,float *param_2,undefined4 param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  fVar1 = param_4[1];
  fVar2 = *param_4;
  fVar9 = param_4[2] * param_4[2] + fVar1 * fVar1 + fVar2 * fVar2;
  if (0.0 < fVar9) {
    fVar3 = fVar9 * 0.5;
    fVar9 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
    fVar9 = fVar9 * 1.5 - fVar9 * fVar3 * fVar9 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar3 * fVar9 * fVar9;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar3;
  }
  else {
    fVar9 = 0.0;
  }
  fVar3 = *param_5;
  fVar4 = param_5[1];
  fVar10 = param_5[2] * param_5[2] + fVar4 * fVar4 + fVar3 * fVar3;
  if (0.0 < fVar10) {
    fVar5 = fVar10 * 0.5;
    fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
    fVar10 = fVar10 * 1.5 - fVar10 * fVar5 * fVar10 * fVar10;
    fVar10 = fVar10 * 1.5 - fVar10 * fVar5 * fVar10 * fVar10;
    fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar5;
  }
  else {
    fVar10 = 0.0;
  }
  pfVar6 = param_1;
  pfVar8 = local_50 + 4;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar8 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  }
  iVar7 = 2;
  local_50[2] = fVar4 * fVar10 * fVar2 * fVar9 - fVar3 * fVar10 * fVar1 * fVar9;
  local_50[3] = 0.0;
  pfVar6 = local_50 + 2;
  pfVar8 = (float *)(in_ECX + 0x58);
  do {
    iVar7 = iVar7 + -1;
    fVar1 = *pfVar6 * local_18 + local_1c * pfVar6[-1] + local_20 * pfVar6[-2];
    pfVar8[-2] = *pfVar6 * local_50[6] + local_50[5] * pfVar6[-1] + pfVar6[-2] * local_50[4];
    pfVar8[-1] = local_28 * *pfVar6 + local_2c * pfVar6[-1] + local_30 * pfVar6[-2];
    *pfVar8 = fVar1;
    pfVar8[1] = fVar1;
    pfVar6 = pfVar6 + -4;
    pfVar8 = pfVar8 + -4;
  } while (-1 < iVar7);
  pfVar6 = param_2;
  pfVar8 = local_50 + 4;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar8 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  }
  iVar7 = 2;
  pfVar6 = local_50 + 2;
  pfVar8 = (float *)(in_ECX + 0x98);
  do {
    iVar7 = iVar7 + -1;
    fVar1 = local_18 * *pfVar6 + local_1c * pfVar6[-1] + local_20 * pfVar6[-2];
    pfVar8[-2] = local_50[6] * *pfVar6 + local_50[5] * pfVar6[-1] + local_50[4] * pfVar6[-2];
    pfVar8[-1] = local_28 * *pfVar6 + local_2c * pfVar6[-1] + local_30 * pfVar6[-2];
    *pfVar8 = fVar1;
    pfVar8[1] = fVar1;
    pfVar6 = pfVar6 + -4;
    pfVar8 = pfVar8 + -4;
  } while (-1 < iVar7);
  FUN_009daa80(param_1,param_3);
  FUN_009daa80(param_2,param_3);
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(in_ECX + 0x70);
  *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(in_ECX + 0x74);
  *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(in_ECX + 0x78);
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(in_ECX + 0x7c);
  *(undefined4 *)(in_ECX + 0xe0) = *(undefined4 *)(in_ECX + 0x80);
  *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(in_ECX + 0x84);
  *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(in_ECX + 0x88);
  *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(in_ECX + 0x8c);
  *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(in_ECX + 0x90);
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0x94);
  *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0x98);
  *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(in_ECX + 0x9c);
  *(undefined1 *)(in_ECX + 0x200) = 1;
  return;
}

