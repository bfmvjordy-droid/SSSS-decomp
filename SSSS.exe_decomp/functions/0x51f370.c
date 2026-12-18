// rea decompile_all
// name: FUN_0051f370
// address: 0x51f370
// body: available
// range: 0x51f370-0x51f598 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x51f598 with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0051f370(uint param_1,uint param_2,
                 basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_3,
                 uint param_4,uint param_5)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *in_ECX;
  uint extraout_EDX;
  
  uVar3 = *(uint *)(in_ECX + 0x10);
  if (param_1 <= uVar3) {
    uVar2 = FUN_0040e790();
    if (param_4 <= uVar2) {
      uVar3 = uVar3 - param_1;
      if (uVar3 < param_2) {
        param_2 = uVar3;
      }
      iVar4 = FUN_0040e790();
      if (iVar4 - param_4 < param_5) {
        param_5 = iVar4 - param_4;
      }
      uVar3 = param_2;
      if (-param_5 - 1 <= *(int *)(in_ECX + 0x10) - param_2) {
        FUN_0040e950();
        uVar3 = extraout_EDX;
      }
      uVar2 = (*(int *)(in_ECX + 0x10) - uVar3) + param_5;
      iVar4 = (*(int *)(in_ECX + 0x10) - param_1) - uVar3;
      if (*(uint *)(in_ECX + 0x10) < uVar2) {
        FUN_0040ed50(uVar2,0);
      }
      if (in_ECX == param_3) {
        if (param_2 < param_5) {
          if (param_1 < param_4) {
            if (param_4 < param_2 + param_1) {
              iVar5 = FUN_0040edf0(param_2);
              iVar5 = FUN_0040edf0(iVar5 + param_4);
              FUN_0040e7b0(iVar5 + param_1);
              iVar4 = FUN_0040edf0(iVar4);
              iVar4 = FUN_0040edf0(iVar4 + param_1 + param_2);
              FUN_0040e7b0(iVar4 + param_1 + param_5);
              iVar4 = FUN_0040edf0(param_5 - param_2);
              iVar4 = FUN_0040edf0(iVar4 + param_4 + param_5);
              iVar4 = iVar4 + param_1 + param_2;
            }
            else {
              iVar4 = FUN_0040edf0(iVar4);
              iVar4 = FUN_0040edf0(iVar4 + param_1 + param_2);
              FUN_0040e7b0(iVar4 + param_1 + param_5);
              iVar4 = FUN_0040edf0(param_5);
              iVar4 = FUN_0040edf0((param_4 - param_2) + param_5 + iVar4);
              iVar4 = iVar4 + param_1;
            }
          }
          else {
            iVar4 = FUN_0040edf0(iVar4);
            iVar4 = FUN_0040edf0(iVar4 + param_1 + param_2);
            FUN_0040e7b0(iVar4 + param_1 + param_5);
            iVar4 = FUN_0040edf0(param_5);
            iVar4 = FUN_0040edf0(iVar4 + param_4);
            iVar4 = iVar4 + param_1;
          }
        }
        else {
          iVar5 = FUN_0040edf0(param_5);
          iVar5 = FUN_0040edf0(iVar5 + param_4);
          FUN_0040e7b0(iVar5 + param_1);
          iVar4 = FUN_0040edf0(iVar4);
          iVar4 = FUN_0040edf0(iVar4 + param_1 + param_2);
          iVar4 = iVar4 + param_1 + param_5;
        }
        FUN_0040e7b0(iVar4);
      }
      else {
        iVar4 = FUN_0040edf0(iVar4);
        iVar4 = FUN_0040edf0(iVar4 + param_1 + param_2);
        FUN_0040e7b0(iVar4 + param_1 + param_5);
        iVar4 = FUN_0040e850(param_5);
        iVar4 = FUN_0040edf0(iVar4 + param_4);
        FUN_0040edd0(iVar4 + param_1);
      }
      std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::_Eos(in_ECX,uVar2);
      return;
    }
  }
  FUN_0040e7a0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

