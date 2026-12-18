// rea decompile_all
// name: FUN_00419290
// address: 0x419290
// body: available
// range: 0x419290-0x419412 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00419290(int param_1,int param_2)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_d0 [30];
  undefined4 auStack_58 [21];
  
  puVar3 = (undefined4 *)(param_1 + 0x10);
  puVar1 = puVar3;
  puVar4 = auStack_58 + 2;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  if (param_2 == 0) {
    local_d0[0] = 0x3f800000;
    local_d0[1] = 0;
    local_d0[2] = 0;
    local_d0[3] = 0;
    local_d0[4] = 0;
    local_d0[5] = 0x3f800000;
    local_d0[6] = 0;
    local_d0[7] = 0;
    local_d0[8] = 0;
    local_d0[9] = 0;
    local_d0[10] = 0x3f800000;
    local_d0[0xb] = 0;
    local_d0[0xc] = 0;
    local_d0[0xd] = 0;
    local_d0[0xe] = 0;
    local_d0[0xf] = 0x3f800000;
  }
  else {
    puVar1 = puVar3;
    puVar4 = local_d0;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  if (in_EAX != (undefined4 *)0x0) {
    puVar1 = local_d0 + 0x10;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *in_EAX;
      in_EAX = in_EAX + 1;
      puVar1 = puVar1 + 1;
    }
    FUN_0041c3c0(local_d0 + 0x10,local_d0 + 0x10,local_d0);
    puVar1 = local_d0 + 0x10;
    puVar4 = local_d0;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  *(uint *)(param_1 + 0x6c8) = *(uint *)(param_1 + 0x6c8) | 3;
  puVar1 = local_d0;
  puVar4 = puVar3;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_004423d0(puVar3,local_d0 + 0x10);
  puVar1 = (undefined4 *)(**(code **)(**(int **)(*(int *)(param_1 + 0x6c0) + 8) + 0x10))(0x14,0x10);
  *puVar1 = 0x280014;
  puVar1[1] = 4;
  memcpy(puVar1 + 4,local_d0 + 0xe,0x40);
  *(uint *)(param_1 + 0x6c8) = *(uint *)(param_1 + 0x6c8) | 3;
  puVar1 = auStack_58;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

