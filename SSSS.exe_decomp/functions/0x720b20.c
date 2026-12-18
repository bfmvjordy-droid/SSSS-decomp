// rea decompile_all
// name: FUN_00720b20
// address: 0x720b20
// body: available
// range: 0x720b20-0x720c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00720b20(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  undefined4 uVar4;
  uint uVar5;
  
  uVar4 = 0;
  uVar1 = FUN_0053af50(0);
  iVar2 = FUN_00720a30(in_ECX + 0x10,uVar1,uVar4);
  if (iVar2 != 0) {
    uVar3 = FUN_00720600(param_1);
    uVar3 = uVar3 >> 2;
    uVar5 = uVar3;
    uVar1 = FUN_0053af50(uVar3);
    FUN_00720480(uVar1,uVar5);
    *(short *)(iVar2 + 4) = (short)param_1;
    switch((short)param_1) {
    case 1:
      *(undefined2 *)(iVar2 + 2) = 1;
      *(undefined1 *)(iVar2 + 0xb) = 4;
      FUN_00720520(uVar3);
      return iVar2;
    case 2:
      *(undefined2 *)(iVar2 + 2) = 1;
      *(undefined1 *)(iVar2 + 0xb) = 4;
      FUN_00720520(uVar3);
      return iVar2;
    case 3:
      *(undefined2 *)(iVar2 + 2) = 1;
      *(undefined1 *)(iVar2 + 0xf) = 8;
      FUN_00720520(uVar3);
      return iVar2;
    case 4:
      *(undefined2 *)(iVar2 + 2) = 1;
      *(undefined1 *)(iVar2 + 0xf) = 8;
      FUN_00720520(uVar3);
      return iVar2;
    case 5:
      *(undefined2 *)(iVar2 + 2) = 1;
      *(undefined1 *)(iVar2 + 0xf) = 8;
      FUN_00720520(uVar3);
      return iVar2;
    case 6:
      *(undefined2 *)(iVar2 + 2) = 1;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined1 *)(iVar2 + 0x17) = 0x10;
      FUN_00720520(uVar3);
      return iVar2;
    }
  }
  return 0;
}

