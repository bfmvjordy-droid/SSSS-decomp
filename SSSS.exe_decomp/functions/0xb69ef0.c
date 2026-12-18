// rea decompile_all
// name: FUN_00b69ef0
// address: 0xb69ef0
// body: available
// range: 0xb69ef0-0xb69ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b69ef0(float *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int in_ECX;
  uint uVar8;
  float local_40 [15];
  
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = *(int *)(iVar1 + 8);
  local_40[0] = *(float *)(iVar2 + 0x20);
  local_40[1] = *(float *)(iVar2 + 0x24);
  local_40[2] = *(float *)(iVar2 + 0x28);
  local_40[3] = (float)*(undefined4 *)(iVar2 + 0x2c);
  iVar3 = *(int *)(iVar1 + 0xc);
  local_40[4] = *(float *)(iVar3 + 0x20);
  local_40[5] = *(float *)(iVar3 + 0x24);
  local_40[7] = (float)*(undefined4 *)(iVar3 + 0x2c);
  iVar1 = *(int *)(iVar1 + 0x10);
  local_40[6] = *(float *)(iVar3 + 0x28);
  local_40[9] = *(float *)(iVar1 + 0x24);
  local_40[8] = *(float *)(iVar1 + 0x20);
  local_40[10] = *(float *)(iVar1 + 0x28);
  local_40[0xb] = (float)*(undefined4 *)(iVar1 + 0x2c);
  fVar5 = *(float *)(iVar2 + 0x28) * param_1[2] +
          param_1[1] * *(float *)(iVar2 + 0x24) + *param_1 * *(float *)(iVar2 + 0x20);
  fVar6 = *(float *)(iVar3 + 0x28) * param_1[2] +
          param_1[1] * *(float *)(iVar3 + 0x24) + *param_1 * *(float *)(iVar3 + 0x20);
  bVar4 = NAN(fVar5);
  bVar7 = fVar5 < fVar6 == (fVar5 == fVar6);
  if (!((bVar4 || NAN(fVar6)) || bVar7)) {
    fVar5 = fVar6;
  }
  uVar8 = (uint)((!bVar4 && !NAN(fVar6)) && !bVar7);
  if (fVar5 <= *(float *)(iVar1 + 0x28) * param_1[2] +
               param_1[1] * *(float *)(iVar1 + 0x24) + *param_1 * *(float *)(iVar1 + 0x20)) {
    uVar8 = 2;
  }
  *param_2 = local_40[uVar8 * 4];
  param_2[1] = local_40[uVar8 * 4 + 1];
  param_2[2] = local_40[uVar8 * 4 + 2];
  param_2[3] = (float)(uVar8 | 0x3f000000);
  return;
}

