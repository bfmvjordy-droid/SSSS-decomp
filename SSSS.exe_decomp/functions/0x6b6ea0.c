// rea decompile_all
// name: FUN_006b6ea0
// address: 0x6b6ea0
// body: available
// range: 0x6b6ea0-0x6b6fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6b6ed1 to 0x5b8140 FUN_005b8140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b6ea0(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1ac) == 0) {
    sprintf(&DAT_01ee7e64,&DAT_0119543c);
    _DAT_01ee7e85 = 0x3020202;
    _DAT_01ee7e89 = 0xb04;
    DAT_01ee7e8b = 9;
    *(int *)(in_ECX + 0x1ac) = *(int *)(in_ECX + 0x1ac) + 1;
  }
  else if (*(int *)(in_ECX + 0x1ac) == 1) {
    iVar3 = FUN_006b5cf0(0);
    *(int *)(in_ECX + 0x198) = iVar3;
    if (iVar3 == 0x10) {
      FUN_005b8140();
      return;
    }
    if (iVar3 == 0x20) {
      FUN_005ed1c0(5);
      return;
    }
    if (iVar3 == 0x40) {
      uVar4 = (uint)(*(int *)(in_ECX + 0x1b0) == 0);
      *(uint *)(in_ECX + 0x1b0) = uVar4;
      FUN_005ba7a0(uVar4);
      return;
    }
    if (iVar3 == 0x80) {
      cVar1 = DAT_01ee7e85 + 1;
      _DAT_01ee7e85 = CONCAT31(_DAT_01ee7e86,cVar1);
      if ('\x03' < cVar1) {
        _DAT_01ee7e85 = (uint)_DAT_01ee7e86 << 8;
      }
      iVar3 = _DAT_01ee7e85;
      bVar2 = DAT_01ee7e86 + 1;
      _DAT_01ee7e85 = CONCAT11(bVar2,DAT_01ee7e85);
      if (2 < bVar2) {
        _DAT_01ee7e85 = (ushort)DAT_01ee7e85;
      }
      DAT_01ee7e87 = SUB41(iVar3,2);
      bVar2 = DAT_01ee7e87 + 1;
      DAT_01ee7e85_1._2_1_ = SUB41(iVar3,3);
      _DAT_01ee7e85 = CONCAT12(bVar2,_DAT_01ee7e85);
      if (2 < bVar2) {
        _DAT_01ee7e85 = (uint3)_DAT_01ee7e85;
      }
      FUN_005ba520(&DAT_01ee7e60);
      return;
    }
    if (iVar3 == 1) {
      FUN_005ba710(1);
      return;
    }
    if (iVar3 == 2) {
      FUN_005ba670(1);
      return;
    }
  }
  return;
}

