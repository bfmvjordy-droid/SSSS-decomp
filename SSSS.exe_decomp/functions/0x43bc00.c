// rea decompile_all
// name: FUN_0043bc00
// address: 0x43bc00
// body: available
// range: 0x43bc00-0x43bd40 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0043bc00(void)

{
  int in_EAX;
  int iVar1;
  int in_ECX;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint local_18;
  uint *local_14;
  
  local_14 = (uint *)0x0;
  if (*(int *)(in_ECX + 4) != 0) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x1c) + 4))();
    if (-1 < iVar1) {
      local_14 = (uint *)(iVar1 * 0x40 + *(int *)(in_ECX + 4));
      if (local_14 != (uint *)0x0) {
        local_18 = *local_14;
        goto LAB_0043bc57;
      }
    }
  }
  local_18 = 0;
LAB_0043bc57:
  puVar4 = (uint *)(*(int *)(in_ECX + 0x14) + in_EAX * 0x30);
  puVar3 = (uint *)(*(int *)(in_ECX + 0x18) + in_EAX * 0x30);
  if ((local_18 & 0x10001) == 0) {
    *puVar3 = *puVar4;
    puVar3[1] = puVar4[1];
    puVar3[2] = puVar4[2];
    uVar2 = puVar4[3];
  }
  else {
    *puVar3 = local_14[4];
    puVar3[1] = local_14[5];
    puVar3[2] = local_14[6];
    uVar2 = local_14[7];
  }
  puVar3[3] = uVar2;
  if ((local_18 & 0x20002) == 0) {
    puVar3[4] = puVar4[4];
    puVar3[5] = puVar4[5];
    puVar3[6] = puVar4[6];
    puVar3[7] = puVar4[7];
  }
  else {
    FUN_00429b10((float)local_14[8] * 0.017453292,(float)local_14[9] * 0.017453292,
                 (float)local_14[10] * 0.017453292);
  }
  if ((local_18 & 0x40004) == 0) {
    puVar3[8] = puVar4[8];
    puVar3[9] = puVar4[9];
    puVar3[10] = puVar4[10];
    puVar3[0xb] = puVar4[0xb];
    return;
  }
  puVar3[8] = local_14[0xc];
  puVar3[9] = local_14[0xd];
  puVar3[10] = local_14[0xe];
  puVar3[0xb] = local_14[0xf];
  return;
}

