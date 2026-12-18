// rea decompile_all
// name: FUN_009d57c0
// address: 0x9d57c0
// body: available
// range: 0x9d57c0-0x9d58c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009d57c0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  int iVar5;
  int iVar6;
  
  uVar4 = FUN_009e2970("hkLargeBlockAllocator",param_2);
  for (iVar1 = *(int *)(in_ECX + 0xbc); iVar1 != in_ECX + 0xb8; iVar1 = *(int *)(iVar1 + 4)) {
    FUN_009e2a20(param_2,1,iVar1,*(undefined4 *)(iVar1 + 0xc));
    iVar6 = *(int *)(iVar1 + 0x10);
    iVar2 = *(int *)(iVar1 + 0xc);
    iVar5 = *(int *)(iVar1 + 0x14) + -0x10;
    FUN_009e2a20(uVar4,extraout_ECX & 0xffffff00,iVar1,iVar6 - iVar1);
    uVar3 = extraout_ECX_00;
    for (; iVar6 != iVar5; iVar6 = iVar6 + (*(uint *)(iVar6 + 4) & 0xfffffffc)) {
      FUN_009e2a20(uVar4,uVar3 & 0xffffff00,iVar6,0x10);
      FUN_009e2a20(uVar4,2 - (uint)((*(uint *)(iVar6 + 4) >> 1 & 1) != 0),iVar6 + 0x10,
                   (*(uint *)(iVar6 + 4) & 0xfffffffc) - 0x10);
      uVar3 = extraout_ECX_01;
    }
    FUN_009e2a20(uVar4,uVar3 & 0xffffff00,iVar5,(iVar2 + iVar1) - iVar5);
  }
  return uVar4;
}

