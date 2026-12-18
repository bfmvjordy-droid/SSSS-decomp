// rea decompile_all
// name: FUN_005a3320
// address: 0x5a3320
// body: available
// range: 0x5a3320-0x5a33cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5a332e to 0x5a3310 FUN_005a3310 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5a33cb to 0x5a3310 FUN_005a3310 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005a3320(void)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *in_ECX;
  
  pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gptr(in_ECX);
  if (pwVar1 == (wchar_t *)0x0) {
    FUN_005a3310();
    return;
  }
  pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::egptr(in_ECX);
  pwVar2 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gptr(in_ECX);
  if (pwVar2 < pwVar1) {
LAB_005a33b5:
    pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gptr(in_ECX);
    FUN_005a32e0(pwVar1);
    return;
  }
  if (((byte)in_ECX[0x40] & 4) == 0) {
    pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX);
    if (pwVar1 != (wchar_t *)0x0) {
      pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX);
      pwVar2 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gptr(in_ECX);
      if (pwVar1 <= pwVar2) {
        pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gptr(in_ECX);
        if (*(wchar_t **)(in_ECX + 0x3c) <= pwVar1) goto LAB_005a33c9;
      }
      pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX);
      if (*(wchar_t **)(in_ECX + 0x3c) < pwVar1) {
        pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX);
        *(wchar_t **)(in_ECX + 0x3c) = pwVar1;
      }
      pwVar1 = *(wchar_t **)(in_ECX + 0x3c);
      pwVar2 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gptr(in_ECX);
      pwVar3 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::eback(in_ECX);
      std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setg(in_ECX,pwVar3,pwVar2,pwVar1);
      goto LAB_005a33b5;
    }
  }
LAB_005a33c9:
  FUN_005a3310();
  return;
}

