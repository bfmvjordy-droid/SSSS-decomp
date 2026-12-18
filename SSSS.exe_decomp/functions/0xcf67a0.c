// rea decompile_all
// name: FUN_00cf67a0
// address: 0xcf67a0
// body: available
// range: 0xcf67a0-0xcf693f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cf67a0(undefined4 param_1,undefined4 param_2,int *param_3,float *param_4)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  
  param_3 = (int *)*param_3;
  fVar5 = param_4[4] * (float)param_3[8];
  if (*param_4 * (float)param_3[8] <= param_4[4] * (float)param_3[8]) {
    fVar5 = *param_4 * (float)param_3[8];
  }
  fVar6 = param_4[5] * (float)param_3[9];
  if (param_4[1] * (float)param_3[9] <= param_4[5] * (float)param_3[9]) {
    fVar6 = param_4[1] * (float)param_3[9];
  }
  fVar7 = param_4[6] * (float)param_3[10];
  if (param_4[2] * (float)param_3[10] <= param_4[6] * (float)param_3[10]) {
    fVar7 = param_4[2] * (float)param_3[10];
  }
  uVar1 = *(ushort *)((int)param_4[8] + 0x1e);
  piVar2 = (int *)param_3[1];
  iVar3 = *param_3;
  fVar7 = fVar6 + fVar5 + fVar7;
  uVar4 = piVar2[1];
  fVar5 = DAT_01b05790 * fVar7;
  fVar6 = DAT_01b05794 * fVar7;
  fVar7 = fVar7 * DAT_01b05798;
  if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
  }
  *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar3 + (uint)uVar1 * 8);
  piVar2[1] = piVar2[1] + 1;
  if (param_3[3] == (param_3[4] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,param_3 + 2,0x10);
  }
  pfVar8 = (float *)(param_3[3] * 0x10 + param_3[2]);
  *pfVar8 = fVar5;
  pfVar8[1] = fVar6;
  pfVar8[2] = fVar7;
  pfVar8[3] = (float)(uVar4 | 0x3f000000);
  param_3[3] = param_3[3] + 1;
  return;
}

