// rea decompile_all
// name: FUN_004760a0
// address: 0x4760a0
// body: available
// range: 0x4760a0-0x4761b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004760a0(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50 [19];
  
  puVar5 = (undefined4 *)(param_1 + 0x10);
  puVar3 = puVar5;
  puVar6 = local_50;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_00434d20(local_50);
  if (*(uint *)(in_ECX + 0xc) < 4) {
    iVar4 = *(uint *)(in_ECX + 0xc) + 0x20;
    local_60 = (float)puVar5[iVar4 * 4];
    local_5c = (float)puVar5[iVar4 * 4 + 1];
    local_58 = (float)puVar5[iVar4 * 4 + 2];
    local_54 = (float)puVar5[iVar4 * 4 + 3];
  }
  else {
    local_60 = *(float *)PTR_DAT_01ed8c6c;
    local_5c = *(float *)(PTR_DAT_01ed8c6c + 4);
    local_58 = *(float *)(PTR_DAT_01ed8c6c + 8);
    local_54 = *(float *)(PTR_DAT_01ed8c6c + 0xc);
  }
  FUN_004424c0(&local_60,local_50);
  FUN_0041c000(&local_60);
  FUN_004134b0(-local_60,-local_5c,-local_58,-local_54);
  fVar2 = local_5c;
  fVar1 = local_60;
  puVar3 = (undefined4 *)(**(code **)(**(int **)(*(int *)(param_1 + 0x6c0) + 8) + 0x10))(8,0x10);
  *puVar3 = 0x2b0008;
  puVar3[1] = &LAB_00490001;
  puVar3[4] = fVar1;
  puVar3[5] = fVar2;
  puVar3[6] = local_60;
  puVar3[7] = local_5c;
  return;
}

