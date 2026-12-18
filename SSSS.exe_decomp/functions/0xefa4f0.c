// rea decompile_all
// name: FUN_00efa4f0
// address: 0xefa4f0
// body: available
// range: 0xefa4f0-0xefa6e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00efa4f0(float *param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  bool bVar11;
  
  piVar6 = param_5;
  iVar7 = param_5[1];
  iVar9 = iVar7 + 1;
  if ((int)(param_5[2] & 0x3fffffffU) < iVar9) {
    iVar2 = (param_5[2] & 0x3fffffffU) * 2;
    if (iVar9 < iVar2) {
      iVar9 = iVar2;
    }
    FUN_009afb80(&param_5,&PTR_vftable_01b05524,param_5,iVar9,0x10);
  }
  else {
    param_5 = (int *)0x0;
  }
  piVar6[1] = piVar6[1] + 1;
  pfVar8 = (float *)(iVar7 * 0x10 + *piVar6);
  fVar5 = param_1[2] * (*param_2 - *param_3) - *param_1 * (param_2[2] - param_3[2]);
  fVar3 = *param_1 * (param_2[1] - param_3[1]) - param_1[1] * (*param_2 - *param_3);
  *pfVar8 = param_1[1] * (param_2[2] - param_3[2]) - param_1[2] * (param_2[1] - param_3[1]);
  pfVar8[1] = fVar5;
  pfVar8[2] = fVar3;
  pfVar8[3] = 0.0;
  bVar11 = 1e-06 < (param_4[2] - param_3[2]) * fVar3 +
                   (param_4[1] - param_3[1]) * fVar5 + *pfVar8 * (*param_4 - *param_3);
  fVar1 = *pfVar8;
  if (bVar11) {
    fVar1 = -fVar1;
  }
  *pfVar8 = fVar1;
  if (bVar11) {
    fVar5 = -fVar5;
  }
  pfVar8[1] = fVar5;
  if (bVar11) {
    fVar3 = -fVar3;
  }
  pfVar8[2] = fVar3;
  pfVar8[3] = 0.0;
  fVar10 = fVar3 * fVar3 + fVar5 * fVar5 + fVar1 * fVar1;
  if (0.0001 < fVar10) {
    fVar4 = fVar10 * 0.5;
    fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
    fVar10 = fVar10 * 1.5 - fVar10 * fVar4 * fVar10 * fVar10;
    fVar10 = fVar10 * 1.5 - fVar10 * fVar4 * fVar10 * fVar10;
    fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar4;
    *pfVar8 = fVar10 * fVar1;
    pfVar8[1] = fVar5 * fVar10;
    pfVar8[2] = fVar3 * fVar10;
    pfVar8[3] = fVar10 * 0.0;
    pfVar8[3] = -(fVar3 * fVar10 * param_2[2] +
                 fVar5 * fVar10 * param_2[1] + fVar10 * fVar1 * *param_2);
    return;
  }
  iVar9 = piVar6[1] + -1;
  if ((int)(piVar6[2] & 0x3fffffffU) < iVar9) {
    iVar7 = (piVar6[2] & 0x3fffffffU) * 2;
    if (iVar7 <= iVar9) {
      iVar7 = iVar9;
    }
    FUN_009afb80(&param_5,&PTR_vftable_01b05524,piVar6,iVar7,0x10);
  }
  piVar6[1] = iVar9;
  return;
}

