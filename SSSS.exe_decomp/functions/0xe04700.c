// rea decompile_all
// name: FUN_00e04700
// address: 0xe04700
// body: available
// range: 0xe04700-0xe04998 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e04700(undefined1 *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    *param_1 = *(undefined1 *)(in_ECX + 0x30);
    return;
  }
  uVar1 = 0;
  if ((char)param_2 != '\0') {
    if ((param_2 & 1) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(in_ECX + 0x34);
    }
    if ((param_2 & 2) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(in_ECX + 0x38);
    }
    if ((param_2 & 4) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(in_ECX + 0x3c);
    }
    if ((param_2 & 8) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)(in_ECX + 0x40);
    }
    if ((param_2 & 0x10) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(in_ECX + 0x44);
    }
    if ((param_2 & 0x20) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)(in_ECX + 0x48);
    }
    if ((param_2 & 0x40) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(in_ECX + 0x4c);
    }
    if ((char)param_2 < '\0') {
      uVar1 = *(uint *)(in_ECX + 0x50);
    }
    else {
      uVar1 = 0;
    }
    uVar1 = uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar1;
  }
  if ((param_2 & 0xff00) != 0) {
    if ((param_2 & 0x100) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(in_ECX + 0x54);
    }
    if ((param_2 & 0x200) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(in_ECX + 0x58);
    }
    if ((param_2 & 0x400) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(in_ECX + 0x5c);
    }
    if ((param_2 & 0x800) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)(in_ECX + 0x60);
    }
    if ((param_2 & 0x1000) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(in_ECX + 100);
    }
    if ((param_2 & 0x2000) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)(in_ECX + 0x68);
    }
    if ((param_2 & 0x4000) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(in_ECX + 0x6c);
    }
    if ((param_2 & 0x8000) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(in_ECX + 0x70);
    }
    uVar1 = uVar1 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar2;
  }
  if ((param_2 & 0xff0000) != 0) {
    if ((param_2 & 0x10000) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(in_ECX + 0x74);
    }
    if ((param_2 & 0x20000) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(in_ECX + 0x78);
    }
    if ((param_2 & 0x40000) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(in_ECX + 0x7c);
    }
    if ((param_2 & 0x80000) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)(in_ECX + 0x80);
    }
    if ((param_2 & 0x100000) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(in_ECX + 0x84);
    }
    if ((param_2 & 0x200000) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)(in_ECX + 0x88);
    }
    if ((param_2 & 0x400000) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(in_ECX + 0x8c);
    }
    if ((param_2 & 0x800000) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(in_ECX + 0x90);
    }
    uVar1 = uVar1 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar2;
  }
  if ((param_2 & 0xff000000) != 0) {
    if ((param_2 & 0x1000000) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(in_ECX + 0x94);
    }
    if ((param_2 & 0x2000000) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(in_ECX + 0x98);
    }
    if ((param_2 & 0x4000000) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(in_ECX + 0x9c);
    }
    if ((param_2 & 0x8000000) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)(in_ECX + 0xa0);
    }
    if ((param_2 & 0x10000000) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(in_ECX + 0xa4);
    }
    if ((param_2 & 0x20000000) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)(in_ECX + 0xa8);
    }
    if ((param_2 & 0x40000000) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(in_ECX + 0xac);
    }
    uVar1 = uVar1 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9;
    if ((int)param_2 < 0) {
      *param_1 = (param_3 & (uVar1 | *(uint *)(in_ECX + 0xb0))) != 0;
      return;
    }
  }
  *param_1 = (param_3 & uVar1) != 0;
  return;
}

