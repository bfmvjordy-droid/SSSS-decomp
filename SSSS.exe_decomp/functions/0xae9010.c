// rea decompile_all
// name: FUN_00ae9010
// address: 0xae9010
// body: available
// range: 0xae9010-0xae90be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00ae9010(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  
  if (*(char *)(in_ECX + 0x138) != '\0') {
    return 0;
  }
  *(byte *)(in_ECX + 0x140) = (byte)(*(uint *)(param_1 + 0xc) >> 1) & 1;
  iVar2 = *(int *)(in_ECX + 0x108);
  iVar4 = 0;
  if (0 < iVar2 - *(int *)(in_ECX + 0x110)) {
    do {
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2 - *(int *)(in_ECX + 0x110));
  }
  iVar4 = 0;
  *(int *)(in_ECX + 0x110) = iVar2;
  if (0 < iVar2) {
    iVar7 = 0;
    do {
      iVar3 = *(int *)(in_ECX + 0x11c);
      puVar5 = (undefined1 *)(*(int *)(in_ECX + 0x10c) + iVar7);
      *puVar5 = *(undefined1 *)(iVar3 + iVar4 * 2);
      puVar5[1] = *(undefined1 *)(iVar3 + iVar4 * 2 + 1);
      uVar1 = *(undefined1 *)(param_1 + 0xc);
      puVar5[5] = (char)iVar4;
      puVar5[3] = (char)iVar4;
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + 7;
      puVar5[4] = uVar1;
    } while (iVar4 < iVar2);
  }
  uVar6 = FUN_00ae8b40(param_1,param_2);
  return uVar6;
}

