// rea decompile_all
// name: FUN_00db64f0
// address: 0xdb64f0
// body: available
// range: 0xdb64f0-0xdb65c8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00db64f0(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  
  *(undefined1 *)(param_1 + 0x38) = 0;
  if (*(int *)(param_1 + 0x40) < 0) {
    uVar4 = param_3;
  }
  else {
    param_2 = *(int *)(param_1 + 0x40);
    uVar4 = 0;
  }
  if (*(int *)(*(int *)(in_ECX + 0x14) + 0x1c) != 0) {
    *(uint *)(param_1 + 0x24) = uVar4;
  }
  if (*(char *)(param_1 + 4) == '\0') {
    uVar3 = FUN_00db64f0(*(undefined4 *)(param_1 + 0x74),param_2,uVar4);
    uVar4 = FUN_00db64f0(*(undefined4 *)(param_1 + 0x70),param_2,uVar3);
  }
  else if (*(int *)(*(int *)(in_ECX + 0x14) + 0x1c) != 0) {
    (*(undefined4 **)(param_1 + 0x60))[4] = **(undefined4 **)(param_1 + 0x60);
    iVar2 = *(int *)(in_ECX + 0x14);
    if (*(uint *)(iVar2 + 8) == (*(uint *)(iVar2 + 0xc) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar2 + 4),8);
    }
    puVar1 = (undefined4 *)(*(int *)(iVar2 + 4) + *(int *)(iVar2 + 8) * 8);
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    puVar1[1] = param_2 << 8 | uVar4;
    *puVar1 = **(undefined4 **)(param_1 + 0x60);
    **(uint **)(param_1 + 0x60) = uVar4;
    uVar4 = uVar4 + 1;
  }
  if (*(int *)(*(int *)(in_ECX + 0x14) + 0x1c) != 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(uint *)(param_1 + 0x28) = uVar4;
  }
  if (-1 < *(int *)(param_1 + 0x40)) {
    uVar4 = param_3;
  }
  return uVar4;
}

