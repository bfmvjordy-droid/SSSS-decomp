// rea decompile_all
// name: FUN_0050f850
// address: 0x50f850
// body: available
// range: 0x50f850-0x50f9fc inclusive
// range: 0x50fa00-0x50fb98 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0050f850(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_00541ae0(0x40c00000);
  FUN_005450b0("",*(undefined4 *)(in_ECX + 0xe8),1,0,0);
  FUN_00541ae0(0x40c00000);
  FUN_005450b0("",*(undefined4 *)(in_ECX + 0xe8),1,0,0);
  iVar1 = FUN_00508e50(4);
  if (iVar1 != 0) {
    *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(in_ECX + 0xd4);
    *(undefined4 *)(in_ECX + 0x100) = *(undefined4 *)(in_ECX + 0xe0);
  }
  iVar1 = FUN_00508e50(8);
  if (iVar1 != 0) {
    *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(in_ECX + 0x54);
  }
  iVar1 = FUN_00508e50(1);
  if (iVar1 != 0) {
    FUN_00540c90(0,0x40c00000,0);
    FUN_00540c90(0,0x40c00000,0);
    *(undefined4 *)(in_ECX + 0x104) = 0xffffffff;
    FUN_00508e60(1);
  }
  iVar1 = FUN_00508e50(2);
  if (iVar1 != 0) {
    FUN_00540c90(0x42c80000,0x42cc0000,0);
    FUN_00540c90(0x42c80000,0x42cc0000,0);
    *(undefined4 *)(in_ECX + 0x104) = 0xffffffff;
    FUN_00508e60(2);
  }
  *(undefined4 *)(in_ECX + 0xe8) = 2;
  uVar2 = FUN_007dedb0(*(undefined4 *)(in_ECX + 0x104),0xffffffff);
  iVar1 = *(int *)(in_ECX + 0x104);
  if (iVar1 == -1) {
    FUN_00541ae0(0x40c00000);
    FUN_005450b0("",*(undefined4 *)(in_ECX + 0xe8),1,0,0);
    return;
  }
  if ((*(int *)(in_ECX + 0xb0) != 0) && (iVar4 = 0, 0 < *(int *)(*(int *)(in_ECX + 0xb0) + 8))) {
    do {
      piVar3 = (int *)FUN_00509e00(iVar4);
      if (*piVar3 == iVar1) {
        *(int *)(in_ECX + 0xf0) = iVar4;
        *(undefined4 *)(in_ECX + 0xf4) = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(*(int *)(in_ECX + 0xb0) + 8));
  }
  FUN_00541ae0(0x40c00000);
  iVar1 = FUN_00508e50(4);
  if (iVar1 == 0) {
    FUN_00542de0(2);
  }
  else {
    FUN_00542de0(1);
  }
  FUN_00542d50(iVar1 != 0);
  FUN_00542e70((float)*(int *)(in_ECX + 0x108));
  FUN_0050a060(0x40c00000);
  FUN_00544e70(uVar2,*(undefined4 *)(in_ECX + 0xe8),0,7,4);
  iVar1 = *(int *)(in_ECX + 0xa4);
  if ((iVar1 == 0) || (iVar1 == 3)) {
    uVar2 = FUN_0041c330(0xff,0xff,0xff,0xff);
    FUN_00543450(uVar2);
    uVar6 = 0;
    uVar5 = 0;
    uVar2 = 0;
  }
  else {
    if ((iVar1 != 1) && (iVar1 != 2)) {
      return;
    }
    uVar2 = FUN_0041c330(0,0,0,0xff);
    FUN_00543450(uVar2);
    uVar6 = 0xff;
    uVar5 = 0xff;
    uVar2 = 0xff;
  }
  uVar2 = FUN_0041c330(uVar2,uVar5,uVar6,0xff);
  FUN_00543590(0x40000000,uVar2);
  return;
}

