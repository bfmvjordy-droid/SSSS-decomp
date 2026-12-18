// rea decompile_all
// name: FUN_004b5f20
// address: 0x4b5f20
// body: available
// range: 0x4b5f20-0x4b5fe5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004b5f20(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  piVar1 = (int *)(*(int *)(in_ECX + 0x20) * 0x20 + 0x48 + in_ECX);
  iVar2 = *(int *)(in_ECX + 0x24) * 0x20;
  iVar3 = iVar2 + 0x48 + in_ECX;
  *(int *)(iVar3 + 8) = *(int *)(iVar2 + 0x48 + in_ECX) - *piVar1;
  *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 4) - piVar1[1];
  uVar4 = *(uint *)(iVar3 + 0x10);
  *(uint *)(iVar3 + 0x14) = (piVar1[4] ^ uVar4) & uVar4;
  *(uint *)(iVar3 + 0x18) = (uVar4 ^ piVar1[4]) & piVar1[4];
  if (*(code **)(in_ECX + 0xc) != (code *)0x0) {
    (**(code **)(in_ECX + 0xc))(0,iVar3,*(undefined4 *)(in_ECX + 0x10));
  }
  uVar4 = (uint)(*(int *)(in_ECX + 0x24) == 0);
  *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x24);
  *(uint *)(in_ECX + 0x24) = uVar4;
  piVar1 = (int *)(in_ECX + 0x28 + uVar4 * 0x10);
  iVar3 = *piVar1;
  if (iVar3 != *(int *)(in_ECX + 0x2c + uVar4 * 0x10)) {
    iVar3 = FUN_004b6850(iVar3);
    piVar1[1] = iVar3;
  }
  puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x20) * 0x20 + 0x48 + in_ECX);
  puVar6 = (undefined4 *)(*(int *)(in_ECX + 0x24) * 0x20 + 0x48 + in_ECX);
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x24) * 0x20 + 0x50 + in_ECX) = 0;
  *(undefined4 *)(*(int *)(in_ECX + 0x24) * 0x20 + 0x54 + in_ECX) = 0;
  *(undefined4 *)(*(int *)(in_ECX + 0x24) * 0x20 + 100 + in_ECX) = 0;
  return;
}

