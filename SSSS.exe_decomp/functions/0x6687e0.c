// rea decompile_all
// name: FUN_006687e0
// address: 0x6687e0
// body: available
// range: 0x6687e0-0x668a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006687e0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  
  iVar3 = 0;
  piVar4 = (int *)(in_ECX + 0x28);
  while ((*piVar4 == 0 || (iVar1 = FUN_00663ee0(param_1), iVar1 == 0))) {
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
    if (3 < iVar3) {
      return 0x13;
    }
  }
  if (3 < iVar3) {
    return 0x13;
  }
  FUN_00677f30();
  lVar5 = FUN_006772c0(iVar3,1);
  uVar2 = (uint)lVar5;
  FUN_00504170("[net] GetKeySharingDelayTime:AverageRtt:%llu\n",lVar5);
  if (lVar5 == 0) {
    return 0x13;
  }
  if ((int)((ulonglong)lVar5 >> 0x20) != 0) {
    return 0x13;
  }
  if (uVar2 < 0x1e) {
    return 2;
  }
  if (uVar2 < 0x3c) {
    return 3;
  }
  if (uVar2 < 0x5a) {
    return 4;
  }
  if (uVar2 < 0x78) {
    return 5;
  }
  if (uVar2 < 0x96) {
    return 6;
  }
  if (uVar2 < 0xb4) {
    return 7;
  }
  if (uVar2 < 0xd2) {
    return 8;
  }
  if (uVar2 < 0xf0) {
    return 9;
  }
  if (uVar2 < 0x10e) {
    return 10;
  }
  if (uVar2 < 300) {
    return 0xb;
  }
  if (uVar2 < 0x14a) {
    return 0xc;
  }
  if (uVar2 < 0x168) {
    return 0xd;
  }
  if (uVar2 < 0x186) {
    return 0xe;
  }
  if (uVar2 < 0x1a4) {
    return 0xf;
  }
  if (uVar2 < 0x1c2) {
    return 0x10;
  }
  if (uVar2 < 0x1e0) {
    return 0x11;
  }
  if (uVar2 < 0x1fe) {
    return 0x12;
  }
  return 0x13;
}

