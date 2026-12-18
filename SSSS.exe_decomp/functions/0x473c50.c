// rea decompile_all
// name: FUN_00473c50
// address: 0x473c50
// body: available
// range: 0x473c50-0x47404e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00473c50(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_026b5f4c;
  (**(code **)(*DAT_026b68e0 + 0x74))();
  uVar2 = FUN_00474d10();
  (**(code **)(*DAT_026b68e0 + 0x78))();
  if (uVar2 >> 0x18 == *(uint *)(iVar1 + 0x1c)) {
    if (*(byte *)((uVar2 & 0xfffff) + *(int *)(iVar1 + 0xc)) == ((byte)(uVar2 >> 0x14) & 0xf)) {
      puVar3 = (undefined4 *)((uVar2 & 0xfffff) * 0x20 + *(int *)(iVar1 + 4));
    }
    else {
      puVar3 = (undefined4 *)0x0;
    }
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  switch(param_1) {
  case 0:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_00476b30();
      return puVar3;
    }
    break;
  case 1:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_00476f80();
      return puVar3;
    }
    break;
  case 2:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_004773d0();
      return puVar3;
    }
    break;
  case 3:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_00477820();
      return puVar3;
    }
    break;
  case 4:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_00477c70();
      return puVar3;
    }
    break;
  case 5:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_004780a0();
      return puVar3;
    }
    break;
  case 6:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_004784d0();
      return puVar3;
    }
    break;
  case 7:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_00478900();
      return puVar3;
    }
    break;
  case 8:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_00478d30();
      return puVar3;
    }
    break;
  case 9:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_00479130();
      return puVar3;
    }
    break;
  case 10:
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = &PTR_FUN_01a804bc;
LAB_00473dc8:
      puVar3[1] = uVar2;
      puVar3[3] = 0x3f800000;
      puVar3[4] = 0x41000000;
      return puVar3;
    }
    break;
  case 0xb:
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = &PTR_FUN_01a804d0;
      goto LAB_00473dc8;
    }
    break;
  case 0xc:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_00479a90();
      return puVar3;
    }
    break;
  case 0xd:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_00479e80();
      return puVar3;
    }
    break;
  case 0xe:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047a1c0();
      return puVar3;
    }
    break;
  case 0xf:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047a500();
      return puVar3;
    }
    break;
  case 0x10:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047a840();
      return puVar3;
    }
    break;
  case 0x11:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047ab80();
      return puVar3;
    }
    break;
  case 0x12:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047b000();
      return puVar3;
    }
    break;
  case 0x13:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047b480();
      return puVar3;
    }
    break;
  case 0x14:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047b900();
      return puVar3;
    }
    break;
  case 0x15:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047bd80();
      return puVar3;
    }
    break;
  case 0x16:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047c200();
      return puVar3;
    }
    break;
  case 0x17:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047c680();
      return puVar3;
    }
    break;
  case 0x18:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047cb00();
      return puVar3;
    }
    break;
  case 0x19:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047cf80();
      return puVar3;
    }
    break;
  case 0x1a:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047d380();
      return puVar3;
    }
    break;
  case 0x1b:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047d780();
      return puVar3;
    }
    break;
  case 0x1c:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047db80();
      return puVar3;
    }
    break;
  case 0x1d:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = uVar2;
      *puVar3 = &PTR_FUN_01a80350;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      return puVar3;
    }
    break;
  case 0x1e:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047df80();
      return puVar3;
    }
    break;
  case 0x1f:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047e200();
      return puVar3;
    }
    break;
  case 0x20:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047e460();
      return puVar3;
    }
    break;
  case 0x21:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047e6e0();
      return puVar3;
    }
    break;
  case 0x22:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047e940();
      return puVar3;
    }
    break;
  case 0x23:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047ece0();
      return puVar3;
    }
    break;
  case 0x24:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0047f150();
      return puVar3;
    }
  }
  return (undefined4 *)0x0;
}

