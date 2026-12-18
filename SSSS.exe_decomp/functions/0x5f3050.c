// rea decompile_all
// name: FUN_005f3050
// address: 0x5f3050
// body: available
// range: 0x5f3050-0x5f3244 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5f3240 to 0x722630 FUN_00722630 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005f3050(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  bool bVar5;
  
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0x3e4ccccd;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0x3e4ccccd;
  *(undefined4 *)(in_ECX + 0x14) = 0xffff;
  *(undefined4 *)(in_ECX + 0x30) = 0x3e4ccccd;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0xffff;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  iVar3 = FUN_005065b0();
  if (iVar3 != 0) {
    puVar4 = (undefined4 *)FUN_005068c0(1,0x53);
    *(undefined4 *)(in_ECX + 0x28) = *puVar4;
    puVar4 = (undefined4 *)FUN_005068c0(1,0x54);
    *(undefined4 *)(in_ECX + 0x30) = *puVar4;
  }
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  FUN_005f0740();
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(puVar2 + 8);
  uVar1 = *(undefined4 *)(puVar2 + 0xc);
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = uVar1;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xa0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xa4) = 0xffffffff;
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(puVar2 + 0xc);
  FUN_004134e0(0,0,0xbf800000,0x3f800000);
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xe0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(puVar2 + 0xc);
  FUN_004134e0(0,0,0x3f800000,0x3f800000);
  FUN_00607c90();
  iVar3 = FUN_00601c90();
  if (iVar3 == 1) {
    FUN_00663260();
    iVar3 = FUN_005efe50();
    bVar5 = iVar3 == 0;
  }
  else {
    bVar5 = false;
  }
  FUN_005f0d30(bVar5);
  puVar4 = (undefined4 *)(in_ECX + 0x104);
  for (iVar3 = 0x35; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  FUN_00722630();
  return;
}

