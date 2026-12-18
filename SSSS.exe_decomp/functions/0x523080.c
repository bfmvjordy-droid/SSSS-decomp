// rea decompile_all
// name: FUN_00523080
// address: 0x523080
// body: available
// range: 0x523080-0x5231e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00523080(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = FUN_00539600(param_1,*(undefined4 *)(in_ECX + 0x110));
  if (iVar3 != 0) {
    iVar3 = FUN_0053a860(param_1,*(undefined4 *)(in_ECX + 0x110));
    puVar2 = PTR_DAT_01ed7834;
    if (iVar3 != 0) {
      *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)PTR_DAT_01ed7834;
      *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(puVar2 + 4);
      *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(puVar2 + 8);
      *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(puVar2 + 0xc);
    }
    *(undefined4 *)(in_ECX + 0x14c) = 0;
    *(undefined4 *)(in_ECX + 0x130) = 0;
  }
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x100) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x104) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(puVar2 + 8);
  uVar1 = *(undefined4 *)(puVar2 + 0xc);
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(undefined4 *)(in_ECX + 300) = uVar1;
  *(undefined4 *)(in_ECX + 0x170) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x148) = 0;
  *(undefined4 *)(in_ECX + 0x18c) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x150) = 0;
  *(undefined4 *)(in_ECX + 0x154) = 0;
  *(undefined4 *)(in_ECX + 400) = 0;
  *(undefined4 *)(in_ECX + 0x158) = 0;
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0x8c) = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x160) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x164) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x168) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(puVar2 + 0xc);
  *(undefined4 *)(in_ECX + 0x110) = param_1;
  FUN_005228f0();
  if (param_2 == 0) {
    FUN_005226e0(0);
  }
  return;
}

