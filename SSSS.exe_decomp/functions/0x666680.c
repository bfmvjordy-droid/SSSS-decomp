// rea decompile_all
// name: FUN_00666680
// address: 0x666680
// body: available
// range: 0x666680-0x66672e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00666680(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint _Size;
  void *_Src;
  void *_Dst;
  int in_ECX;
  
  iVar2 = FUN_00663f00();
  if (iVar2 == 0) {
    iVar2 = FUN_00663a40();
    if (iVar2 != 0) {
      iVar2 = FUN_00667ae0();
      if (iVar2 != 0) {
        iVar2 = FUN_00664b20(iVar2);
        if (iVar2 != 1) {
          uVar3 = FUN_00663920();
          FUN_006639c0(uVar3);
          uVar1 = FUN_006639a0();
          FUN_006639b0(uVar1);
          iVar2 = FUN_00663940();
          if (iVar2 != 0) {
            iVar2 = FUN_00663940();
            _Size = iVar2 + 3U & 0xfffffffc;
            _Src = (void *)FUN_00663980();
            _Dst = (void *)FUN_00663930();
            memcpy(_Dst,_Src,_Size);
          }
          *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
        }
      }
      return 1;
    }
  }
  return 1;
}

