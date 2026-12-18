// rea decompile_all
// name: FUN_0052bcd0
// address: 0x52bcd0
// body: available
// range: 0x52bcd0-0x52bf07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0052bcd0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_b8 [44];
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)(in_ECX + 0x20) == 0) {
    return 0;
  }
  switch(param_1) {
  case 0:
    uVar2 = FUN_00514030();
    return uVar2;
  case 4:
    uVar2 = FUN_0052a530();
    return uVar2;
  case 5:
    uVar2 = FUN_0052a540();
    return uVar2;
  case 6:
    uVar2 = FUN_00514060();
    return uVar2;
  case 7:
    uVar2 = FUN_0077bf50();
    return uVar2;
  case 8:
    uVar2 = FUN_00518730(0);
    return uVar2;
  case 9:
    uVar2 = FUN_00518730(1);
    return uVar2;
  case 10:
    uVar2 = FUN_0052a410(0);
    return uVar2;
  case 0xb:
    uVar2 = FUN_0052a410(1);
    return uVar2;
  case 0xc:
    uVar2 = FUN_0052a430(0);
    return uVar2;
  case 0xd:
    uVar2 = FUN_0052a430(1);
    return uVar2;
  case 0xe:
    uVar2 = FUN_0052a450();
    return uVar2;
  case 0xf:
    uVar2 = FUN_0052a520();
    return uVar2;
  case 0x10:
    uVar2 = FUN_0052a270();
    return uVar2;
  case 0x11:
    uVar2 = FUN_0052a280();
    return uVar2;
  case 0x13:
    uVar2 = FUN_0052a2b0();
    return uVar2;
  case 0x14:
    iVar3 = FUN_0052a250();
    if ((iVar3 == 0) || (iVar3 = FUN_0052a2c0(), iVar3 == 0)) {
      return 0;
    }
    return 1;
  case 0x15:
    uVar2 = FUN_0052a470();
    return uVar2;
  case 0x16:
    uVar2 = FUN_0052a290();
    return uVar2;
  case 0x17:
    uVar2 = FUN_0052a2d0();
    return uVar2;
  case 0x18:
    uVar2 = FUN_0052a2a0();
    return uVar2;
  case 0x19:
    puVar1 = (undefined4 *)FUN_00515240();
    puVar4 = local_b8;
    for (iVar3 = 0x2c; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    iVar3 = FUN_00514b70();
    if ((iVar3 != 0) && (iVar3 = FUN_0052bb80(), iVar3 == 0)) {
      return 1;
    }
    break;
  case 0x1a:
    uVar2 = FUN_0052a460();
    return uVar2;
  case 0x1d:
    uVar2 = FUN_0052a480();
    return uVar2;
  case 0x1e:
    uVar2 = FUN_0052a260();
    return uVar2;
  case 0x1f:
    uVar2 = FUN_0052a1f0();
    return uVar2;
  case 0x20:
    local_8 = FUN_0052a490();
  }
  return local_8;
}

