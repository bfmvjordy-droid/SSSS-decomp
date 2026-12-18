// rea decompile_all
// name: FUN_00c11f70
// address: 0xc11f70
// body: available
// range: 0xc11f70-0xc120a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c11f70(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int in_ECX;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  undefined1 *local_f0;
  int local_ec;
  float *local_e8;
  int *local_e4;
  float local_e0 [4];
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined1 local_30 [16];
  float local_20;
  
  iVar4 = *param_1;
  pfVar6 = (float *)param_1[2];
  pfVar9 = local_e0;
  for (iVar7 = 0x2c; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar9 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar9 = pfVar9 + 1;
  }
  FUN_00bcc340(0);
  iVar7 = *(int *)(in_ECX + 0x10);
  piVar8 = *(int **)(in_ECX + 0xc);
  local_e8 = local_e0;
  local_e4 = param_1;
  while( true ) {
    iVar7 = iVar7 + -1;
    if (iVar7 < 0) {
      return;
    }
    pfVar6 = (float *)((*piVar8 + 2) * 0x10 + iVar4);
    fVar1 = *pfVar6;
    iVar5 = param_1[2];
    local_f0 = local_30;
    fVar2 = pfVar6[1];
    fVar3 = pfVar6[2];
    local_b0 = *(float *)(iVar5 + 0x30) + local_c0 * fVar3 + local_d0 * fVar2 + local_e0[0] * fVar1;
    local_ac = local_bc * fVar3 + local_cc * fVar2 + fVar1 * local_e0[1] + *(float *)(iVar5 + 0x34);
    local_a8 = local_b8 * fVar3 + local_c8 * fVar2 + local_e0[2] * fVar1 + *(float *)(iVar5 + 0x38);
    local_a4 = fVar3 * local_b4 + fVar2 * local_c4 + local_e0[3] * fVar1 + *(float *)(iVar5 + 0x3c);
    local_20 = pfVar6[3];
    local_ec = iVar7;
    (**(code **)(*(int *)piVar8[1] + 0x10))(&local_f0,param_2,param_3,param_4);
    if (*(char *)(param_4 + 4) != '\0') break;
    piVar8 = piVar8 + 2;
  }
  return;
}

