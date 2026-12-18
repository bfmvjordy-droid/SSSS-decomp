// rea decompile_all
// name: FUN_00539a90
// address: 0x539a90
// body: available
// range: 0x539a90-0x539c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00539a90(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar1 = FUN_005065b0();
  uVar2 = 0;
  if (iVar1 != 0) {
    switch(param_1) {
    case 5:
      puVar3 = (undefined4 *)FUN_005067e0(1,0x1c);
      return *puVar3;
    case 6:
      puVar3 = (undefined4 *)FUN_005067e0(1,0x1d);
      return *puVar3;
    case 7:
      puVar3 = (undefined4 *)FUN_005067e0(1,0x1e);
      return *puVar3;
    case 8:
      puVar3 = (undefined4 *)FUN_00506890(*(undefined4 *)(in_ECX + 8),0xb);
      return *puVar3;
    case 0xd:
      puVar3 = (undefined4 *)FUN_005067e0(1,0x27);
      return *puVar3;
    case 0x11:
      puVar3 = (undefined4 *)FUN_005067e0(1,0xab);
      return *puVar3;
    case 0x12:
      puVar3 = (undefined4 *)FUN_005067e0(1,0xac);
      return *puVar3;
    case 0x13:
      puVar3 = (undefined4 *)FUN_005067e0(1,0xad);
      return *puVar3;
    case 0x14:
      puVar3 = (undefined4 *)FUN_005067e0(1,0xae);
      return *puVar3;
    case 0x15:
      puVar3 = (undefined4 *)FUN_005067e0(1,0xaf);
      return *puVar3;
    case 0x16:
      puVar3 = (undefined4 *)FUN_005067e0(1,0xb0);
      return *puVar3;
    case 0x17:
      puVar3 = (undefined4 *)FUN_005067e0(1,0xb4);
      return *puVar3;
    case 0x18:
      puVar3 = (undefined4 *)FUN_005067e0(1,0xb5);
      return *puVar3;
    case 0x19:
      puVar3 = (undefined4 *)FUN_005067e0(1,0xb6);
      return *puVar3;
    case 0x1a:
      puVar3 = (undefined4 *)FUN_005067e0(1,0xb7);
      return *puVar3;
    case 0x1b:
      puVar3 = (undefined4 *)FUN_005067e0(1,0xb8);
      return *puVar3;
    case 0x1c:
      puVar3 = (undefined4 *)FUN_005067e0(1,0xb9);
      return *puVar3;
    case 0x1d:
      puVar3 = (undefined4 *)FUN_005067e0(1,0x14e);
      return *puVar3;
    case 0x20:
      puVar3 = (undefined4 *)FUN_00506890(*(undefined4 *)(in_ECX + 8),8);
      return *puVar3;
    case 0x22:
      puVar3 = (undefined4 *)FUN_005067e0(1,0x36);
      return *puVar3;
    case 0x24:
      puVar3 = (undefined4 *)FUN_005067e0(1,0x45);
      return *puVar3;
    case 0x25:
      puVar3 = (undefined4 *)FUN_005067e0(1,0x46);
      return *puVar3;
    case 0x26:
      puVar3 = (undefined4 *)FUN_005067e0(1,0x47);
      return *puVar3;
    case 0x27:
      puVar3 = (undefined4 *)FUN_005067e0(1,0x5e);
      uVar2 = *puVar3;
    }
  }
  return uVar2;
}

