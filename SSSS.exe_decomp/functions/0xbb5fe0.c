// rea decompile_all
// name: FUN_00bb5fe0
// address: 0xbb5fe0
// body: available
// range: 0xbb5fe0-0xbb61a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bb5fe0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float local_70 [4];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  int local_1c;
  
  fVar1 = param_2[4];
  pfVar7 = *(float **)(param_1 + 8);
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  local_30 = pfVar7[8] * fVar4 + pfVar7[4] * fVar3 + *pfVar7 * fVar2;
  local_2c = pfVar7[9] * fVar4 + pfVar7[5] * fVar3 + pfVar7[1] * fVar2;
  local_28 = pfVar7[10] * fVar4 + pfVar7[6] * fVar3 + pfVar7[2] * fVar2;
  fVar5 = -*(float *)(in_ECX + 0x20);
  local_70[0] = fVar5 * local_30 + *(float *)(in_ECX + 0x30) * fVar1 + *(float *)(in_ECX + 0x10);
  local_70[1] = local_2c * fVar5 + *(float *)(in_ECX + 0x34) * fVar1 + *(float *)(in_ECX + 0x14);
  local_5c = local_2c;
  local_70[2] = local_28 * fVar5 + *(float *)(in_ECX + 0x38) * fVar1 + *(float *)(in_ECX + 0x18);
  local_58 = local_28;
  local_24 = param_2[4];
  local_70[3] = fVar5 * (pfVar7[0xb] * fVar4 + fVar3 * pfVar7[7] + pfVar7[3] * fVar2) +
                *(float *)(in_ECX + 0x3c) * fVar1 + *(float *)(in_ECX + 0x1c);
  local_54 = local_24;
  local_60 = local_30;
  pfVar7 = local_70;
  pfVar8 = local_50;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar8 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar8 = pfVar8 + 1;
  }
  local_20 = *(undefined4 *)(in_ECX + 0x40);
  local_1c = param_1;
  (**(code **)(**(int **)(in_ECX + 0x44) + 4))(local_50);
  fVar1 = *(float *)(*(int *)(in_ECX + 0x44) + 4);
  fVar2 = *(float *)(in_ECX + 4);
  if (fVar1 <= *(float *)(in_ECX + 4)) {
    fVar2 = fVar1;
  }
  *(float *)(in_ECX + 4) = fVar2;
  return;
}

