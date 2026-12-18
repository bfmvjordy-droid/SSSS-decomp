// rea decompile_all
// name: FUN_004d4840
// address: 0x4d4840
// body: available
// range: 0x4d4840-0x4d48d7 inclusive
// range: 0x4d48e0-0x4d4952 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d4840(float *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  
  iVar1 = *(int *)(in_ECX + 0x20);
  if (((*(uint *)(iVar1 + 4) & 0x4000000) == 0) && ((*(byte *)(in_ECX + 0xc) & 1) != 0)) {
    local_20 = *(undefined8 *)(iVar1 + 0x20);
    uStack_18 = *(undefined8 *)(iVar1 + 0x28);
    FUN_004135f0(&local_20,param_2);
    iVar1 = *(int *)(in_ECX + 0x28);
    local_20 = CONCAT44(param_1[1] + local_20._4_4_,*param_1 + (float)local_20);
    uStack_18 = CONCAT44(0x3f800000,param_1[2] + (float)uStack_18);
    if (iVar1 != 0) {
      *(undefined8 *)(iVar1 + 0x20) = local_20;
      *(undefined8 *)(iVar1 + 0x28) = uStack_18;
    }
    for (puVar2 = *(undefined4 **)(in_ECX + 0x2c); puVar2 != (undefined4 *)(in_ECX + 0x2c);
        puVar2 = (undefined4 *)*puVar2) {
      *(undefined8 *)(puVar2 + 8) = local_20;
      *(undefined8 *)(puVar2 + 10) = uStack_18;
    }
    for (puVar2 = *(undefined4 **)(in_ECX + 0x38); puVar2 != (undefined4 *)(in_ECX + 0x38);
        puVar2 = (undefined4 *)*puVar2) {
      *(undefined8 *)(puVar2 + 8) = local_20;
      *(undefined8 *)(puVar2 + 10) = uStack_18;
    }
  }
  if (*(int *)(in_ECX + 0x44) == 0) goto LAB_004d491f;
  piVar4 = (int *)(*(int *)(in_ECX + 0x44) + -4);
  while( true ) {
    if (in_ECX == -0x44) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(in_ECX + 0x40);
    }
    if (piVar4 == piVar3) break;
    (**(code **)(*piVar4 + 0x28))(param_1,param_2);
    if (piVar4[1] == 0) {
LAB_004d491f:
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(piVar4[1] + -4);
    }
  }
  return;
}

