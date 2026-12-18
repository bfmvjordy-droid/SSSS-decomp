// rea decompile_all
// name: FUN_005a3400
// address: 0x5a3400
// body: available
// range: 0x5a3400-0x5a34e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005a3400(undefined1 param_1)

{
  char cVar1;
  ushort uVar2;
  wchar_t wVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  uint uVar6;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *in_ECX;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *local_8;
  
  local_8 = in_ECX;
  pwVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gptr(in_ECX);
  if (pwVar4 != (wchar_t *)0x0) {
    pwVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::eback(in_ECX);
    pwVar5 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gptr(in_ECX);
    if (pwVar4 < pwVar5) {
      uVar2 = FUN_005a3310();
      local_8 = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(uint)uVar2;
      cVar1 = FUN_005a32f0(&local_8,&param_1);
      if (cVar1 == '\0') {
        uVar6 = FUN_005a32d0(&param_1);
        local_8 = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(uVar6 & 0xffff);
        pwVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gptr(in_ECX);
        cVar1 = FUN_005a32b0(&local_8,pwVar4 + -1);
        if ((cVar1 == '\0') && (((byte)in_ECX[0x40] & 2) != 0)) goto LAB_005a34d7;
      }
      std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gbump(in_ECX,-1);
      local_8 = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)(uint)uVar2;
      cVar1 = FUN_005a32f0(&local_8,&param_1);
      if (cVar1 == '\0') {
        pwVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gptr(in_ECX);
        wVar3 = FUN_005a32d0(&param_1);
        *pwVar4 = wVar3;
      }
      FUN_005a33d0(&param_1);
      return;
    }
  }
LAB_005a34d7:
  FUN_005a3310();
  return;
}

