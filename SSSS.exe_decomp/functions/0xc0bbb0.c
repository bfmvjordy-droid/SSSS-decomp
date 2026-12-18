// rea decompile_all
// name: FUN_00c0bbb0
// address: 0xc0bbb0
// body: available
// range: 0xc0bbb0-0xc0bd42 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c0bbb0(undefined1 *param_1,int *param_2,int *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar5 = *param_3;
  iVar6 = param_3[2];
  iVar7 = param_2[2];
  fVar1 = *(float *)(iVar7 + 0x30) - *(float *)(iVar6 + 0x30);
  fVar9 = *(float *)(iVar7 + 0x34) - *(float *)(iVar6 + 0x34);
  fVar8 = *(float *)(iVar7 + 0x38) - *(float *)(iVar6 + 0x38);
  fVar4 = fVar9 * fVar9 + fVar1 * fVar1 + fVar8 * fVar8;
  fVar2 = *(float *)(*param_2 + 0x10) + *(float *)(iVar5 + 0x10);
  fVar3 = *(float *)(param_4 + 0xc) + fVar2;
  if (fVar4 < fVar3 * fVar3) {
    if (fVar4 <= 0.0) {
      param_5[4] = DAT_01b05790;
      param_5[5] = DAT_01b05794;
      param_5[6] = DAT_01b05798;
      fVar2 = -fVar2;
    }
    else {
      fVar3 = fVar4 * 0.5;
      fVar10 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
      fVar10 = fVar10 * 1.5 - fVar10 * fVar3 * fVar10 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar3 * fVar10 * fVar10;
      fVar3 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar3;
      param_5[4] = fVar3 * fVar1;
      param_5[5] = fVar9 * fVar3;
      param_5[6] = fVar8 * fVar3;
      fVar2 = fVar3 * fVar4 - fVar2;
    }
    param_5[7] = fVar2;
    fVar1 = *(float *)(iVar5 + 0x10);
    fVar2 = *(float *)(iVar6 + 0x34);
    fVar3 = *(float *)(iVar6 + 0x38);
    fVar4 = *(float *)(iVar6 + 0x3c);
    *param_5 = param_5[4] * fVar1 + *(float *)(iVar6 + 0x30);
    param_5[1] = fVar1 * param_5[5] + fVar2;
    param_5[2] = fVar1 * param_5[6] + fVar3;
    param_5[3] = fVar1 * param_5[7] + fVar4;
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}

