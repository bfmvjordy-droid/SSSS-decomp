// rea decompile_all
// name: FUN_00666ba0
// address: 0x666ba0
// body: available
// range: 0x666ba0-0x666c98 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00666ba0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint _Size;
  int iVar3;
  void *_Src;
  uint uVar4;
  undefined1 local_414 [4];
  uint local_410;
  undefined1 local_40c [1024];
  uint local_c;
  int local_8;
  
  FUN_00677f30();
  local_8 = FUN_00664e00();
  if (local_8 == 0) {
    return 1;
  }
  iVar1 = FUN_00667b90();
  if (iVar1 != 0) {
    FUN_00663a00();
    local_414[0] = (undefined1)iVar1;
    uVar2 = FUN_00663a50();
    local_c = FUN_00679800(uVar2);
    uVar4 = 0;
    if (local_c != 0) {
      do {
        _Size = FUN_00679860(uVar2,uVar4);
        if ((_Size < 0x401) && (local_410 = _Size, iVar3 = FUN_00679830(uVar2,uVar4), iVar3 != 0)) {
          _Src = (void *)FUN_00679830(uVar2,uVar4);
          memcpy(local_40c,_Src,_Size);
          iVar3 = FUN_00663c30(iVar1,0xf,local_414,0x408);
          if (iVar3 != 1) {
            return 0;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_c);
      return 1;
    }
  }
  return 1;
}

