// rea decompile_all
// name: FUN_006a4ab0
// address: 0x6a4ab0
// body: available
// range: 0x6a4ab0-0x6a4cbc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006a4ab0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  if (in_ECX != param_1) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    puVar2 = *(undefined4 **)(in_ECX + 4);
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    puVar2[3] = puVar1[3];
    puVar2[4] = puVar1[4];
    puVar2[5] = puVar1[5];
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0x18) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0x1c) = *(undefined1 *)(*(int *)(param_1 + 4) + 0x1c);
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0x1d) = *(undefined1 *)(*(int *)(param_1 + 4) + 0x1d);
    iVar4 = 0x20;
    do {
      (**(code **)(*(int *)(*(int *)(in_ECX + 4) + iVar4) + 4))(*(int *)(param_1 + 4) + iVar4);
      iVar4 = iVar4 + 0x10;
    } while (iVar4 < 0xa0);
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0xa0) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xa0);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0xa4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xa4);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0xa8) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xa8);
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0xac) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xac);
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0xad) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xad);
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0xae) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xae);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0xb0) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xb0);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0xb4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xb4);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0xb8) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xb8);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0xbc) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xbc);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0xc0) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc0);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0xc4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc4);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 200) = *(undefined4 *)(*(int *)(param_1 + 4) + 200);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0xcc) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xcc);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0xd0) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xd0);
    iVar4 = *(int *)(param_1 + 4);
    iVar3 = *(int *)(in_ECX + 4);
    *(undefined4 *)(iVar3 + 0xe0) = *(undefined4 *)(iVar4 + 0xe0);
    *(undefined4 *)(iVar3 + 0xe4) = *(undefined4 *)(iVar4 + 0xe4);
    *(undefined4 *)(iVar3 + 0xe8) = *(undefined4 *)(iVar4 + 0xe8);
    *(undefined4 *)(iVar3 + 0xec) = *(undefined4 *)(iVar4 + 0xec);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0xd4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xd4);
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0xf0) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xf0);
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0xf1) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xf1);
  }
  return;
}

