// rea decompile_all
// name: FUN_00e4f1b0
// address: 0xe4f1b0
// body: available
// range: 0xe4f1b0-0xe4f2e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe4f2c7 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xe4f2cc to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e4f1b0(undefined4 param_1,int param_2)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined1 local_21c;
  undefined4 local_21b;
  undefined4 local_217;
  undefined2 local_213;
  undefined1 local_211;
  undefined1 local_210 [524];
  
  cVar1 = *(char *)(param_2 + 0xc);
  uVar4 = 0;
  switch(cVar1) {
  case '\x01':
  case '\x02':
  case '\x03':
  case '\x04':
  case '\x05':
  case '\x06':
  case '\a':
  case '\b':
  case '\t':
  case '\n':
  case '\v':
  case '\f':
  case '\r':
  case '\x0e':
  case '\x0f':
  case '\x10':
  case '\x11':
  case '\x12':
  case '\x18':
  case '\x1f':
  case ' ':
    FUN_009dbd10();
    break;
  default:
    FUN_009b79a0(local_210,0x200);
    FUN_009b7f80("Unknown class member type found!");
    iVar3 = FUN_009b7920(0x5ef4e5a4,local_210,"Copier\\hkObjectCopier.cpp",0xb2);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  case '\x14':
  case '\x15':
  case '\x1e':
  case '!':
    FUN_00e4eee0();
    break;
  case '\x16':
  case '\x17':
  case '\x1a':
  case '\x1b':
    if (cVar1 == '\x1b') {
      uVar4 = (uint)*(byte *)(in_ECX + 0xc);
    }
    if (cVar1 == '\x16') {
      local_21c = 0;
      local_21b = 0;
      local_217 = 0;
      local_213 = 0;
      local_211 = 0;
      FUN_009dc870(&local_21c,uVar4 + 4 + (uint)*(byte *)(in_ECX + 0xc));
      FUN_009dcab0(0x80000000);
      return;
    }
    break;
  case '\x19':
    FUN_009dbca0();
    FUN_009bd910();
    FUN_00e4eee0();
    break;
  case '\x1c':
    FUN_00e4eee0();
  }
  FUN_00e4f150(param_1);
  return;
}

