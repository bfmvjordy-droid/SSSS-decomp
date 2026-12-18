// rea decompile_all
// name: FUN_004d4aa0
// address: 0x4d4aa0
// body: available
// range: 0x4d4aa0-0x4d4aec inclusive
// range: 0x4d4af0-0x4d4b64 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d4aa0(float *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  
  if (((*(uint *)(*(int *)(in_ECX + 0x20) + 4) & 0x4000000) == 0) &&
     ((*(byte *)(in_ECX + 0xc) & 1) != 0)) {
    iVar1 = *(int *)(in_ECX + 0x28);
    if (iVar1 != 0) {
      fVar3 = param_1[1];
      fVar4 = param_1[2];
      fVar5 = param_1[3];
      *(float *)(iVar1 + 0x20) = *param_1 + *(float *)(iVar1 + 0x20);
      *(float *)(iVar1 + 0x24) = fVar3 + *(float *)(iVar1 + 0x24);
      *(float *)(iVar1 + 0x28) = fVar4 + *(float *)(iVar1 + 0x28);
      *(float *)(iVar1 + 0x2c) = fVar5 + *(float *)(iVar1 + 0x2c);
      *(undefined4 *)(*(int *)(in_ECX + 0x28) + 0x2c) = 0x3f800000;
    }
    for (puVar2 = *(undefined4 **)(in_ECX + 0x2c); puVar2 != (undefined4 *)(in_ECX + 0x2c);
        puVar2 = (undefined4 *)*puVar2) {
      fVar3 = param_1[1];
      fVar4 = param_1[2];
      fVar5 = param_1[3];
      puVar2[8] = (float)puVar2[8] + *param_1;
      puVar2[9] = (float)puVar2[9] + fVar3;
      puVar2[10] = (float)puVar2[10] + fVar4;
      puVar2[0xb] = (float)puVar2[0xb] + fVar5;
      puVar2[0xb] = 0x3f800000;
    }
    for (puVar2 = *(undefined4 **)(in_ECX + 0x38); puVar2 != (undefined4 *)(in_ECX + 0x38);
        puVar2 = (undefined4 *)*puVar2) {
      fVar3 = param_1[1];
      fVar4 = param_1[2];
      fVar5 = param_1[3];
      puVar2[8] = *param_1 + (float)puVar2[8];
      puVar2[9] = fVar3 + (float)puVar2[9];
      puVar2[10] = fVar4 + (float)puVar2[10];
      puVar2[0xb] = fVar5 + (float)puVar2[0xb];
      puVar2[0xb] = 0x3f800000;
    }
  }
  if (*(int *)(in_ECX + 0x44) == 0) goto LAB_004d4b35;
  piVar7 = (int *)(*(int *)(in_ECX + 0x44) + -4);
  while( true ) {
    if (in_ECX == -0x44) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(in_ECX + 0x40);
    }
    if (piVar7 == piVar6) break;
    (**(code **)(*piVar7 + 0x30))(param_1);
    if (piVar7[1] == 0) {
LAB_004d4b35:
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(piVar7[1] + -4);
    }
  }
  return;
}

