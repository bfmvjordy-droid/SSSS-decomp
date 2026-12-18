// rea decompile_all
// name: FUN_006a8b60
// address: 0x6a8b60
// body: available
// range: 0x6a8b60-0x6a91b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006a8b60(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  FUN_00412980();
  uVar2 = FUN_00404980(0);
  FUN_0041c5f0();
  iVar3 = FUN_00757630();
  *(undefined4 *)(in_ECX + 0x394) = 0;
  *(undefined4 *)(in_ECX + 0x398) = 0;
  *(undefined4 *)(in_ECX + 0x39c) = 500;
  iVar4 = FUN_007a2580();
  if (iVar4 != 0) {
    iVar4 = FUN_006a85e0(0);
    if (iVar4 != -1) {
      FUN_00570000(iVar4);
      FUN_006a8450(iVar3 + 0x270);
      FUN_006a8490(iVar3 + 0x280);
      FUN_006a84c0(iVar3 + 0x290);
      FUN_006a84f0(iVar3 + 0x240);
      FUN_006a8520(iVar3 + 0x250);
      FUN_006a8550(iVar3 + 0x260);
      FUN_006a8580(iVar3 + 0xd0);
      FUN_0056ffa0(iVar3 + 0xf0);
      FUN_0056ffd0(iVar3 + 0xf4);
      FUN_006a85b0(iVar3 + 0xe0);
    }
    iVar4 = FUN_006a85e0(1);
    if (iVar4 != -1) {
      FUN_00570000(iVar4);
      FUN_006a8450(iVar3 + 0x40);
      FUN_006a8490(iVar3 + 0x60);
      FUN_006a84c0(iVar3 + 0x80);
      FUN_006a84f0(iVar3 + 0xa0);
      FUN_006a8520(iVar3 + 0xb0);
      FUN_006a8550(iVar3 + 0xc0);
      FUN_006a8580(iVar3 + 0xd0);
      FUN_0056ffa0(iVar3 + 0xf0);
      FUN_0056ffd0(iVar3 + 0xf4);
      FUN_006a85b0(iVar3 + 0xe0);
    }
    iVar4 = FUN_006a85e0(2);
    if (iVar4 != -1) {
      FUN_00570000(iVar4);
      FUN_006a8440(0);
      FUN_006a8450(iVar3 + 0x40);
      FUN_006a8490(iVar3 + 0x60);
      FUN_006a84c0(iVar3 + 0x80);
      FUN_006a84f0(iVar3 + 0xa0);
      FUN_006a8520(iVar3 + 0xb0);
      FUN_006a8550(iVar3 + 0xc0);
      FUN_006a8580(iVar3 + 0xd0);
      FUN_0056ffa0(iVar3 + 0xf0);
      FUN_0056ffd0(iVar3 + 0xf4);
      FUN_006a85b0(iVar3 + 0xe0);
      FUN_0071b270();
    }
    iVar4 = FUN_006a85e0(3);
    if (iVar4 != -1) {
      FUN_00570000(iVar4);
      FUN_006a8440(1);
      FUN_006a8450(iVar3 + 0x50);
      FUN_006a8490(iVar3 + 0x70);
      FUN_006a84c0(iVar3 + 0x90);
      FUN_006a84f0(iVar3 + 0xa0);
      FUN_006a8520(iVar3 + 0xb0);
      FUN_006a8550(iVar3 + 0xc0);
      FUN_006a8580(iVar3 + 0xd0);
      FUN_0056ffa0(iVar3 + 0xf0);
      FUN_0056ffd0(iVar3 + 0xf4);
      FUN_006a85b0(iVar3 + 0xe0);
    }
    iVar4 = FUN_006a85e0(4);
    if (iVar4 != -1) {
      FUN_00570000(iVar4);
      FUN_006a8440(0);
      FUN_006a8450(iVar3 + 0x40);
      FUN_006a8490(iVar3 + 0x60);
      FUN_006a84c0(iVar3 + 0x80);
      FUN_006a84f0(iVar3 + 0xa0);
      FUN_006a8520(iVar3 + 0xb0);
      FUN_006a8550(iVar3 + 0xc0);
      FUN_006a8580(iVar3 + 0xd0);
      FUN_0056ffa0(iVar3 + 0xf0);
      FUN_0056ffd0(iVar3 + 0xf4);
      FUN_006a85b0(iVar3 + 0xe0);
    }
    iVar4 = FUN_006a85e0(5);
    if (iVar4 != -1) {
      FUN_00570000(iVar4);
      FUN_006a8440(1);
      FUN_006a8450(iVar3 + 0x50);
      FUN_006a8490(iVar3 + 0x70);
      FUN_006a84c0(iVar3 + 0x90);
      FUN_006a84f0(iVar3 + 0xa0);
      FUN_006a8520(iVar3 + 0xb0);
      FUN_006a8550(iVar3 + 0xc0);
      FUN_006a8580(iVar3 + 0xd0);
      FUN_0056ffa0(iVar3 + 0xf0);
      FUN_0056ffd0(iVar3 + 0xf4);
      FUN_006a85b0(iVar3 + 0xe0);
    }
  }
  *(undefined4 *)(in_ECX + 0x1c) = 1;
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar3 + 0x100);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(iVar3 + 0x104);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(iVar3 + 0x108);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(iVar3 + 0x10c);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(iVar3 + 0x110);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(iVar3 + 0x114);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(iVar3 + 0x118);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(iVar3 + 0x11c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(iVar3 + 0x120);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(iVar3 + 0x124);
  *(int *)(in_ECX + 0x48) = (int)*(short *)(iVar3 + 0x23c);
  *(int *)(in_ECX + 0x4c) = (int)*(short *)(iVar3 + 0x23e);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(iVar3 + 0x2d0);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(iVar3 + 0x2d4);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(iVar3 + 0x2d8);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(iVar3 + 0x2dc);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(iVar3 + 0x30);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(iVar3 + 0x34);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(iVar3 + 0x38);
  uVar1 = *(undefined4 *)(iVar3 + 0x3c);
  *(undefined4 *)(in_ECX + 0xa4) = 0x387ba882;
  *(undefined4 *)(in_ECX + 0x6c) = uVar1;
  *(undefined4 *)(in_ECX + 0xa8) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x330) = 0;
  *(undefined4 *)(in_ECX + 0x334) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0x42700000;
  *(undefined4 *)(in_ECX + 0x380) = 1;
  *(undefined4 *)(in_ECX + 900) = 0;
  *(undefined4 *)(in_ECX + 0x388) = 0;
  *(undefined4 *)(in_ECX + 0x38c) = 0;
  *(undefined4 *)(in_ECX + 0x390) = 1;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x3a0) = 0;
  *(undefined4 *)(in_ECX + 0x340) = 1;
  *(undefined4 *)(in_ECX + 0x344) = *(undefined4 *)(iVar3 + 0x180);
  *(undefined4 *)(in_ECX + 0x350) = *(undefined4 *)(iVar3 + 0x150);
  *(undefined4 *)(in_ECX + 0x354) = *(undefined4 *)(iVar3 + 0x154);
  *(undefined4 *)(in_ECX + 0x358) = *(undefined4 *)(iVar3 + 0x158);
  *(undefined4 *)(in_ECX + 0x35c) = *(undefined4 *)(iVar3 + 0x15c);
  *(undefined4 *)(in_ECX + 0x360) = *(undefined4 *)(iVar3 + 0x160);
  *(undefined4 *)(in_ECX + 0x364) = *(undefined4 *)(iVar3 + 0x164);
  *(undefined4 *)(in_ECX + 0x368) = *(undefined4 *)(iVar3 + 0x168);
  *(undefined4 *)(in_ECX + 0x36c) = *(undefined4 *)(iVar3 + 0x16c);
  *(undefined4 *)(in_ECX + 0x370) = *(undefined4 *)(iVar3 + 0x170);
  *(undefined4 *)(in_ECX + 0x374) = *(undefined4 *)(iVar3 + 0x174);
  *(undefined4 *)(in_ECX + 0x378) = *(undefined4 *)(iVar3 + 0x178);
  *(undefined4 *)(in_ECX + 0x37c) = *(undefined4 *)(iVar3 + 0x17c);
  FUN_006a87e0(uVar2);
  uVar2 = FUN_00437f70();
  FUN_006a82f0(uVar2);
  return 0;
}

