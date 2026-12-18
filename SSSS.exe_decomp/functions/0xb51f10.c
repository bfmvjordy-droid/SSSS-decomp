// rea decompile_all
// name: FUN_00b51f10
// address: 0xb51f10
// body: available
// range: 0xb51f10-0xb52095 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b51f10(float *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  *param_1 = *(float *)(iVar1 + 0x20);
  param_1[1] = *(float *)(iVar1 + 0x24);
  param_1[2] = *(float *)(iVar1 + 0x28);
  param_1[3] = *(float *)(iVar1 + 0x2c);
  iVar1 = *(int *)(in_ECX + 0xc);
  param_1[4] = *(float *)(iVar1 + 0x20);
  param_1[5] = *(float *)(iVar1 + 0x24);
  param_1[6] = *(float *)(iVar1 + 0x28);
  param_1[7] = *(float *)(iVar1 + 0x2c);
  puVar2 = *(undefined4 **)(in_ECX + 0xc);
  while (puVar2 != (undefined4 *)0x0) {
    fVar3 = (float)puVar2[8];
    if (*param_1 <= (float)puVar2[8]) {
      fVar3 = *param_1;
    }
    *param_1 = fVar3;
    fVar3 = (float)puVar2[9];
    if (param_1[1] <= (float)puVar2[9]) {
      fVar3 = param_1[1];
    }
    param_1[1] = fVar3;
    fVar3 = (float)puVar2[10];
    if (param_1[2] <= (float)puVar2[10]) {
      fVar3 = param_1[2];
    }
    param_1[2] = fVar3;
    fVar3 = (float)puVar2[0xb];
    if (param_1[3] <= (float)puVar2[0xb]) {
      fVar3 = param_1[3];
    }
    param_1[3] = fVar3;
    fVar3 = (float)puVar2[8];
    if ((float)puVar2[8] < param_1[4]) {
      fVar3 = param_1[4];
    }
    param_1[4] = fVar3;
    fVar3 = (float)puVar2[9];
    if ((float)puVar2[9] < param_1[5]) {
      fVar3 = param_1[5];
    }
    param_1[5] = fVar3;
    fVar3 = (float)puVar2[10];
    if ((float)puVar2[10] < param_1[6]) {
      fVar3 = param_1[6];
    }
    param_1[6] = fVar3;
    fVar3 = (float)puVar2[0xb];
    if ((float)puVar2[0xb] < param_1[7]) {
      fVar3 = param_1[7];
    }
    puVar2 = (undefined4 *)*puVar2;
    param_1[7] = fVar3;
  }
  return;
}

