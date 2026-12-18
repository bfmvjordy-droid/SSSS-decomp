// rea decompile_all
// name: FUN_008c1370
// address: 0x8c1370
// body: available
// range: 0x8c1370-0x8c148c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008c1370(short *param_1)

{
  short sVar1;
  uint in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint in_ECX;
  bool bVar5;
  bool bVar6;
  
  if (((int)((in_ECX ^ (int)in_ECX >> 0x1f) - ((int)in_ECX >> 0x1f)) < 0x10000) &&
     ((int)((in_EAX ^ (int)in_EAX >> 0x1f) - ((int)in_EAX >> 0x1f)) < 0x10000)) {
    iVar2 = FUN_008c0910();
    uVar3 = 0;
    if (iVar2 != 0) {
      sVar1 = FUN_0088efc0(in_ECX << 8,0x4000,iVar2);
      *param_1 = sVar1;
      uVar3 = FUN_0088efc0(in_EAX << 8,0x4000,iVar2);
      param_1[1] = (short)uVar3;
      return uVar3 & 0xffffff00;
    }
  }
  else {
    FUN_008c0910();
    iVar4 = FUN_0088efc0();
    uVar3 = FUN_0088efc0();
    iVar2 = iVar4 * iVar4 + uVar3 * uVar3;
    bVar5 = iVar4 < 0;
    if (bVar5) {
      iVar4 = -iVar4;
    }
    bVar6 = (int)uVar3 < 0;
    if (bVar6) {
      uVar3 = -uVar3;
    }
    while (iVar2 < 0x10000000) {
      if (iVar4 < (int)uVar3) {
        iVar4 = iVar4 + 1;
      }
      else {
        uVar3 = uVar3 + 1;
      }
      iVar2 = iVar4 * iVar4 + uVar3 * uVar3;
    }
    while (0x10003fff < iVar2) {
      if (iVar4 < (int)uVar3) {
        iVar4 = iVar4 + -1;
      }
      else {
        uVar3 = uVar3 - 1;
      }
      iVar2 = iVar4 * iVar4 + uVar3 * uVar3;
    }
    sVar1 = (short)iVar4;
    if (bVar5) {
      sVar1 = -sVar1;
    }
    if (bVar6) {
      uVar3 = -uVar3;
    }
    *param_1 = sVar1;
    param_1[1] = (short)uVar3;
  }
  return uVar3 & 0xffffff00;
}

