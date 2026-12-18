// rea decompile_all
// name: FUN_004933f0
// address: 0x4933f0
// body: available
// range: 0x4933f0-0x49370b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004933f0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((_DAT_026b9e80 & 1) == 0) {
    _DAT_026b9e80 = _DAT_026b9e80 | 1;
    FUN_0045f1f0();
    _atexit((_func_4879 *)&LAB_01129db0);
  }
  iVar1 = FUN_004964b0();
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(in_ECX + 4);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(in_ECX + 8);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(in_ECX + 0x1c);
  FUN_00493710(in_ECX + 0x20);
  puVar3 = (undefined4 *)(in_ECX + 0xa0);
  puVar4 = (undefined4 *)(iVar1 + 0xa0);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(in_ECX + 0xc0);
  puVar4 = (undefined4 *)(iVar1 + 0xc0);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(in_ECX + 0xe0);
  puVar4 = (undefined4 *)(iVar1 + 0xe0);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x100);
  puVar4 = (undefined4 *)(iVar1 + 0x100);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x120);
  puVar4 = (undefined4 *)(iVar1 + 0x120);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x140);
  puVar4 = (undefined4 *)(iVar1 + 0x140);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x160);
  puVar4 = (undefined4 *)(iVar1 + 0x160);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x180);
  puVar4 = (undefined4 *)(iVar1 + 0x180);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x1a0);
  puVar4 = (undefined4 *)(iVar1 + 0x1a0);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x1c0);
  puVar4 = (undefined4 *)(iVar1 + 0x1c0);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(iVar1 + 0x2a0) = *(undefined4 *)(in_ECX + 0x2a0);
  *(undefined4 *)(iVar1 + 0x2a4) = *(undefined4 *)(in_ECX + 0x2a4);
  *(undefined4 *)(iVar1 + 0x2a8) = *(undefined4 *)(in_ECX + 0x2a8);
  puVar3 = (undefined4 *)(in_ECX + 0x220);
  puVar4 = (undefined4 *)(iVar1 + 0x220);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(iVar1 + 0x250) = *(undefined4 *)(in_ECX + 0x250);
  *(undefined4 *)(iVar1 + 0x254) = *(undefined4 *)(in_ECX + 0x254);
  *(undefined4 *)(iVar1 + 600) = *(undefined4 *)(in_ECX + 600);
  *(undefined4 *)(iVar1 + 0x260) = *(undefined4 *)(in_ECX + 0x260);
  *(undefined4 *)(iVar1 + 0x264) = *(undefined4 *)(in_ECX + 0x264);
  *(undefined4 *)(iVar1 + 0x268) = *(undefined4 *)(in_ECX + 0x268);
  *(undefined4 *)(iVar1 + 0x26c) = *(undefined4 *)(in_ECX + 0x26c);
  *(undefined4 *)(iVar1 + 0x270) = *(undefined4 *)(in_ECX + 0x270);
  *(undefined4 *)(iVar1 + 0x274) = *(undefined4 *)(in_ECX + 0x274);
  *(undefined4 *)(iVar1 + 0x278) = *(undefined4 *)(in_ECX + 0x278);
  *(undefined4 *)(iVar1 + 0x27c) = *(undefined4 *)(in_ECX + 0x27c);
  *(undefined4 *)(iVar1 + 0x280) = *(undefined4 *)(in_ECX + 0x280);
  *(undefined4 *)(iVar1 + 0x284) = *(undefined4 *)(in_ECX + 0x284);
  *(undefined4 *)(iVar1 + 0x288) = *(undefined4 *)(in_ECX + 0x288);
  *(undefined4 *)(iVar1 + 0x28c) = *(undefined4 *)(in_ECX + 0x28c);
  *(undefined4 *)(iVar1 + 0x290) = *(undefined4 *)(in_ECX + 0x290);
  *(undefined4 *)(iVar1 + 0x1e0) = *(undefined4 *)(in_ECX + 0x1e0);
  *(undefined4 *)(iVar1 + 0x1e4) = *(undefined4 *)(in_ECX + 0x1e4);
  *(undefined4 *)(iVar1 + 0x1e8) = *(undefined4 *)(in_ECX + 0x1e8);
  *(undefined4 *)(iVar1 + 0x1ec) = *(undefined4 *)(in_ECX + 0x1ec);
  *(undefined4 *)(iVar1 + 0x1f0) = *(undefined4 *)(in_ECX + 0x1f0);
  *(undefined4 *)(iVar1 + 500) = *(undefined4 *)(in_ECX + 500);
  *(undefined4 *)(iVar1 + 0x1f8) = *(undefined4 *)(in_ECX + 0x1f8);
  *(undefined4 *)(iVar1 + 0x1fc) = *(undefined4 *)(in_ECX + 0x1fc);
  *(undefined4 *)(iVar1 + 0x200) = *(undefined4 *)(in_ECX + 0x200);
  *(undefined4 *)(iVar1 + 0x204) = *(undefined4 *)(in_ECX + 0x204);
  *(undefined4 *)(iVar1 + 0x208) = *(undefined4 *)(in_ECX + 0x208);
  *(undefined4 *)(iVar1 + 0x20c) = *(undefined4 *)(in_ECX + 0x20c);
  *(undefined4 *)(iVar1 + 0x210) = *(undefined4 *)(in_ECX + 0x210);
  *(undefined4 *)(iVar1 + 0x214) = *(undefined4 *)(in_ECX + 0x214);
  *(undefined4 *)(iVar1 + 0x218) = *(undefined4 *)(in_ECX + 0x218);
  *(undefined4 *)(iVar1 + 0x21c) = *(undefined4 *)(in_ECX + 0x21c);
  *(undefined4 *)(iVar1 + 0x2ac) = *(undefined4 *)(in_ECX + 0x2ac);
  *(undefined4 *)(iVar1 + 0x2b0) = *(undefined4 *)(in_ECX + 0x2b0);
  return iVar1;
}

