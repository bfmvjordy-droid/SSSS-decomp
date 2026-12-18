// rea decompile_all
// name: FUN_00e66300
// address: 0xe66300
// body: available
// range: 0xe66300-0xe6682f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00e667ca) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e66300(float *param_1,float *param_2,float *param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  
  fVar4 = (param_3[2] - param_1[2]) * (param_2[1] - param_1[1]) -
          (param_3[1] - param_1[1]) * (param_2[2] - param_1[2]);
  fVar2 = (param_2[2] - param_1[2]) * (*param_3 - *param_1) -
          (param_3[2] - param_1[2]) * (*param_2 - *param_1);
  fVar1 = (param_3[1] - param_1[1]) * (*param_2 - *param_1) -
          (param_2[1] - param_1[1]) * (*param_3 - *param_1);
  fVar10 = fVar1 * fVar1 + fVar2 * fVar2 + fVar4 * fVar4;
  fVar3 = 0.0;
  if (0.0 <= -fVar10) {
    return;
  }
  if (0.0 < fVar10) {
    fVar3 = fVar10 * 0.5;
    fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
    fVar10 = fVar10 * 1.5 - fVar10 * fVar3 * fVar10 * fVar10;
    fVar10 = fVar10 * 1.5 - fVar10 * fVar3 * fVar10 * fVar10;
    fVar3 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar3;
  }
  fVar5 = (float)(param_4 >> 0x10 & 0xff) * 0.003921569;
  fVar6 = (float)(param_4 >> 8 & 0xff) * 0.003921569;
  fVar8 = (float)(param_4 & 0xff) * 0.003921569;
  fVar7 = fVar6 * 0.05;
  fVar10 = (fVar1 * fVar3 * 0.39279214 + fVar2 * fVar3 * 0.7855843 + fVar4 * fVar3 * 0.19639607) *
           _DAT_01b056e0 + _DAT_01b056e0;
  fVar1 = (fVar1 * fVar3 * -0.24053511 + fVar2 * fVar3 * -0.48107022 + fVar4 * fVar3 * -0.7216053) *
          _DAT_01b056e0 + _DAT_01b056e0;
  fVar2 = fVar5 * 0.05 + fVar1 * fVar5 * 0.0 + fVar5 * 0.75 * fVar10;
  fVar7 = fVar7 * fVar1 + fVar6 * 0.75 * fVar10 + fVar7;
  fVar3 = fVar8 * 0.05 + fVar8 * 0.08 * fVar1 + fVar8 * 0.75 * fVar10;
  fVar1 = DAT_01b055e0;
  if (DAT_01b055e0 < fVar2) {
    fVar1 = fVar2;
  }
  fVar2 = DAT_01b055e4;
  if (DAT_01b055e4 < fVar7) {
    fVar2 = fVar7;
  }
  fVar10 = DAT_01b055e8;
  if (DAT_01b055e8 < fVar3) {
    fVar10 = fVar3;
  }
  fVar3 = DAT_01b055f0;
  if (fVar1 <= DAT_01b055f0) {
    fVar3 = fVar1;
  }
  fVar1 = DAT_01b055f4;
  if (fVar2 <= DAT_01b055f4) {
    fVar1 = fVar2;
  }
  fVar2 = DAT_01b055f8;
  if (fVar10 <= DAT_01b055f8) {
    fVar2 = fVar10;
  }
  uVar9 = FUN_009deeb0(fVar3,fVar1,fVar2,(float)(param_4 >> 0x18) * 0.003921569);
  FUN_00e654b0(param_1,param_2,param_3,uVar9,0,DAT_0248072c);
  return;
}

