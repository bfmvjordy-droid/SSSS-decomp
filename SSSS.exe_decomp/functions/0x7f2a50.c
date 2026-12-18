// rea decompile_all
// name: FUN_007f2a50
// address: 0x7f2a50
// body: available
// range: 0x7f2a50-0x7f2e52 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007f2a50(void)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  
  uVar3 = *(uint *)(in_ECX + 0x5f8);
  if (uVar3 == 0xffffffff) {
    uVar3 = 2;
    if (*(char *)(in_ECX + 0x374) == '\0') {
      if (*(char *)(in_ECX + 0x36e) == '\0') goto LAB_007f2a94;
      uVar3 = 0x50008;
    }
    else {
      uVar3 = 0x50005;
    }
    if (*(char *)(in_ECX + 0x370) != '\0') {
      uVar3 = 0x30002;
    }
  }
LAB_007f2a94:
  *(uint *)(in_ECX + 0x5f8) = uVar3;
  if ((*(char *)(in_ECX + 0x36f) != '\0') && ((uVar3 & 0xffff) == 8)) {
    *(uint *)(in_ECX + 0x5f8) = (int)uVar3 >> 0x10 | uVar3 & 0xffff0000;
  }
  uVar3 = *(uint *)(in_ECX + 0x5f8);
  uVar6 = uVar3 & 0xffff0000;
  *(bool *)(in_ECX + 0xb4a) = (uVar3 & 0xffff) == (int)uVar3 >> 0x10;
  *(undefined1 *)(in_ECX + 0xb4b) = 0;
  if ((*(char *)(in_ECX + 0x373) != '\0') && ((uVar3 & 0xffff) != 8)) {
    *(undefined1 *)(in_ECX + 0xb4b) = 1;
  }
  cVar2 = *(char *)(in_ECX + 0xb4b);
  uVar4 = 0xffffffff;
  if (((cVar2 == '\0') || ((uVar3 & 0xffff) == (int)uVar3 >> 0x10)) || ((uVar3 & 0xffff) == 8)) {
    uVar4 = FUN_007ebe00();
    if (cVar2 != '\0') {
      uVar4 = FUN_007eab90(uVar4);
    }
  }
  else if (uVar3 == 0x30001) {
    uVar4 = 0xc;
  }
  else if (uVar3 == 0x30002) {
    uVar4 = 0xd;
  }
  *(undefined4 *)(in_ECX + 0x454) = uVar4;
  *(undefined4 *)(in_ECX + 0x438) = 0;
  *(undefined4 *)(in_ECX + 0x43c) = 0;
  *(undefined4 *)(in_ECX + 0x440) = 0;
  if (uVar6 == 0) {
    *(undefined4 *)(in_ECX + 0x430) = 0;
    *(undefined4 *)(in_ECX + 0x434) = 0;
    *(undefined4 *)(in_ECX + 0x438) = 0;
    *(undefined4 *)(in_ECX + 0x444) = 0;
    *(undefined4 *)(in_ECX + 0x43c) = 0;
    goto LAB_007f2d02;
  }
  if (uVar6 == 0x30000) {
    *(undefined4 *)(in_ECX + 0x43c) = 3;
    *(undefined4 *)(in_ECX + 0x440) = 0x10;
    iVar5 = (*(char *)(in_ECX + 0xb2d) == '\0') + 1;
LAB_007f2c5a:
    *(int *)(in_ECX + 0x438) = iVar5;
  }
  else {
    if (uVar6 == 0x40000) {
      *(undefined4 *)(in_ECX + 0x43c) = 6;
      *(undefined4 *)(in_ECX + 0x440) = 0x11;
      iVar5 = (*(char *)(in_ECX + 0xb2d) == '\0') + 4;
      goto LAB_007f2c5a;
    }
    if (uVar6 == 0x50000) {
      *(undefined4 *)(in_ECX + 0x43c) = 9;
      *(undefined4 *)(in_ECX + 0x440) = 0x12;
      iVar5 = (*(char *)(in_ECX + 0xb2d) == '\0') + 7;
      goto LAB_007f2c5a;
    }
    if (uVar6 == 0x60000) {
      *(undefined4 *)(in_ECX + 0x43c) = 0xc;
      *(undefined4 *)(in_ECX + 0x440) = 0x13;
      iVar5 = (*(char *)(in_ECX + 0xb2d) == '\0') + 10;
      goto LAB_007f2c5a;
    }
    if (uVar6 == 0x70000) {
      *(undefined4 *)(in_ECX + 0x43c) = 0xf;
      *(undefined4 *)(in_ECX + 0x440) = 0;
      iVar5 = (*(char *)(in_ECX + 0xb2d) == '\0') + 0xd;
      goto LAB_007f2c5a;
    }
  }
  uVar4 = *(undefined4 *)(in_ECX + 0x438);
  *(undefined4 *)(in_ECX + 0x444) = uVar4;
  if (*(char *)(in_ECX + 0x373) == '\0') {
    *(undefined4 *)(in_ECX + 0x430) = uVar4;
    *(undefined4 *)(in_ECX + 0x434) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x434) = uVar4;
    *(undefined4 *)(in_ECX + 0x430) = 0;
  }
  if (*(char *)(in_ECX + 0x36e) != '\0') {
    if (uVar6 == 0x70000) {
      *(undefined4 *)(in_ECX + 0x430) = uVar4;
    }
    else {
      *(undefined4 *)(in_ECX + 0x438) = 0;
      *(undefined4 *)(in_ECX + 0x434) = 0;
      *(undefined4 *)(in_ECX + 0x430) = 0;
      *(undefined4 *)(in_ECX + 0x43c) = 0;
    }
  }
  if (*(char *)(in_ECX + 0x370) != '\0') {
    *(undefined4 *)(in_ECX + 0x430) = 3;
    *(undefined4 *)(in_ECX + 0x438) = 3;
    *(undefined4 *)(in_ECX + 0x43c) = 1;
    *(undefined4 *)(in_ECX + 0x440) = 0;
  }
LAB_007f2d02:
  uVar4 = *(undefined4 *)(in_ECX + 0x430);
  switch(uVar4) {
  case 1:
    uVar4 = 2;
    break;
  case 4:
    uVar4 = 5;
    break;
  case 7:
    uVar4 = 8;
    break;
  case 10:
    uVar4 = 0xb;
    break;
  case 0xd:
    uVar4 = 0xe;
  }
  *(undefined4 *)(in_ECX + 0x448) = uVar4;
  uVar4 = *(undefined4 *)(in_ECX + 0x434);
  switch(uVar4) {
  case 1:
    uVar4 = 2;
    break;
  case 4:
    uVar4 = 5;
    break;
  case 7:
    uVar4 = 8;
    break;
  case 10:
    uVar4 = 0xb;
    break;
  case 0xd:
    uVar4 = 0xe;
  }
  *(undefined4 *)(in_ECX + 0x44c) = uVar4;
  uVar4 = *(undefined4 *)(in_ECX + 0x438);
  switch(uVar4) {
  case 1:
    uVar4 = 2;
    break;
  case 4:
    uVar4 = 5;
    break;
  case 7:
    uVar4 = 8;
    break;
  case 10:
    uVar4 = 0xb;
    break;
  case 0xd:
    uVar4 = 0xe;
  }
  *(undefined4 *)(in_ECX + 0x450) = uVar4;
  *(float *)(in_ECX + 0xab4) = *(float *)(in_ECX + 0x5fc) / *(float *)(in_ECX + 0x600);
  if (*(char *)(in_ECX + 0x372) == '\0') {
    fVar1 = 32.0;
  }
  else {
    fVar1 = 16.0;
  }
  if (*(float *)(in_ECX + 0xab4) < 0.1) {
    *(undefined4 *)(in_ECX + 0xab4) = 0x3dcccccd;
    return 0;
  }
  if (*(float *)(in_ECX + 0xab4) <= fVar1) {
    fVar1 = *(float *)(in_ECX + 0xab4);
  }
  *(float *)(in_ECX + 0xab4) = fVar1;
  return 0;
}

