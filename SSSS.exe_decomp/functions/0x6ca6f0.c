// rea decompile_all
// name: FUN_006ca6f0
// address: 0x6ca6f0
// body: available
// range: 0x6ca6f0-0x6ca822 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_006ca6f0(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uVar3;
  undefined1 local_30 [28];
  undefined4 local_14;
  
  local_14 = FUN_005ee3d0();
  uVar1 = FUN_005edaf0(param_1,0);
  uVar3 = 0;
  if ((uVar1 & 0x10) == 0) {
    if ((uVar1 & 0x20) != 0) {
      uVar3 = 2;
    }
  }
  else {
    uVar3 = 1;
  }
  if ((uVar1 & 0x40) == 0) {
    if ((char)uVar1 < '\0') {
      uVar3 = uVar3 | 8;
    }
  }
  else {
    uVar3 = uVar3 | 4;
  }
  if ((uVar1 & 0x100) == 0) {
    if ((uVar1 & 0x800) != 0) {
      uVar3 = uVar3 | 0x200;
    }
  }
  else {
    uVar3 = uVar3 | 0x100;
  }
  if ((uVar1 & 0x200) == 0) {
    if ((uVar1 & 0x1000) != 0) {
      uVar3 = uVar3 | 0x800;
    }
  }
  else {
    uVar3 = uVar3 | 0x400;
  }
  if ((uVar1 & 1) != 0) {
    uVar3 = uVar3 | 0x10;
  }
  if ((uVar1 & 2) != 0) {
    uVar3 = uVar3 | 0x20;
  }
  if ((uVar1 & 4) != 0) {
    uVar3 = uVar3 | 0x80;
  }
  if ((uVar1 & 8) != 0) {
    uVar3 = uVar3 | 0x40;
  }
  if ((uVar1 & 0x4000) != 0) {
    uVar3 = uVar3 | 0x1000;
  }
  puVar2 = (undefined4 *)FUN_005ee810(local_30,param_1,0);
  *(undefined4 *)(in_ECX + 0x230) = *puVar2;
  *(undefined4 *)(in_ECX + 0x234) = puVar2[1];
  *(undefined4 *)(in_ECX + 0x238) = puVar2[2];
  *(undefined4 *)(in_ECX + 0x23c) = puVar2[3];
  puVar2 = (undefined4 *)FUN_005ee8b0(local_30,param_1,0);
  *(undefined4 *)(in_ECX + 0x240) = *puVar2;
  *(undefined4 *)(in_ECX + 0x244) = puVar2[1];
  *(undefined4 *)(in_ECX + 0x248) = puVar2[2];
  *(undefined4 *)(in_ECX + 0x24c) = puVar2[3];
  return uVar3;
}

