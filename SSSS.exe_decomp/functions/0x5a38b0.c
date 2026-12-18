// rea decompile_all
// name: FUN_005a38b0
// address: 0x5a38b0
// body: available
// range: 0x5a38b0-0x5a3ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


ushort FUN_005a38b0(ushort param_1)

{
  char cVar1;
  ushort uVar2;
  wchar_t wVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  uint uVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *in_ECX;
  uint uVar10;
  wchar_t *local_c;
  wchar_t *local_8;
  
  if (((((byte)in_ECX[0x40] & 8) != 0) &&
      (pwVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX),
      pwVar4 != (wchar_t *)0x0)) &&
     (pwVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX),
     pwVar4 < *(wchar_t **)(in_ECX + 0x3c))) {
    pwVar5 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::epptr(in_ECX);
    pwVar4 = *(wchar_t **)(in_ECX + 0x3c);
    pwVar6 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pbase(in_ECX);
    std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setp(in_ECX,pwVar6,pwVar4,pwVar5);
  }
  uVar2 = FUN_005a3310();
  local_c = (wchar_t *)(uint)uVar2;
  cVar1 = FUN_005a32f0(&local_c,&param_1);
  if (cVar1 != '\0') {
    uVar2 = FUN_005a33d0(&param_1);
    return uVar2;
  }
  pwVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX);
  if (pwVar4 != (wchar_t *)0x0) {
    pwVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::epptr(in_ECX);
    pwVar5 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX);
    if (pwVar5 < pwVar4) {
      pwVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::_Pninc(in_ECX);
      goto LAB_005a3aaa;
    }
  }
  if (((byte)in_ECX[0x40] & 2) != 0) {
    return uVar2;
  }
  pwVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX);
  if (pwVar4 == (wchar_t *)0x0) {
    uVar10 = 0;
  }
  else {
    local_c = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::eback(in_ECX);
    pwVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::epptr(in_ECX);
    uVar10 = (int)pwVar4 - (int)local_c >> 1;
  }
  uVar7 = uVar10 >> 1;
  if (uVar7 < 0x20) {
    uVar7 = 0x20;
  }
  else if (uVar7 == 0) {
    return uVar2;
  }
  do {
    if (uVar10 <= 0x7fffffff - uVar7) break;
    uVar7 = uVar7 >> 1;
  } while (uVar7 != 0);
  if (uVar7 == 0) {
    return uVar2;
  }
  local_c = (wchar_t *)(uVar7 + uVar10);
  pwVar5 = (wchar_t *)FUN_00543d20(local_c);
  local_8 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::eback(in_ECX);
  pwVar4 = pwVar5;
  if ((uVar10 == 0) || (FUN_00542f20(pwVar5,local_8,uVar10), uVar10 == 0)) {
    *(wchar_t **)(in_ECX + 0x3c) = pwVar5;
    std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setp
              (in_ECX,pwVar5,pwVar5 + (int)local_c);
    if (((byte)in_ECX[0x40] & 4) == 0) {
      pwVar4 = pwVar5 + 1;
      pwVar6 = pwVar5;
    }
    else {
      pwVar6 = (wchar_t *)0x0;
    }
LAB_005a3a7e:
  }
  else {
    pwVar6 = pwVar5 + (int)local_c;
    *(wchar_t **)(in_ECX + 0x3c) = pwVar5 + (*(int *)(in_ECX + 0x3c) - (int)local_8 >> 1);
    pwVar8 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX);
    pwVar8 = pwVar5 + ((int)pwVar8 - (int)local_8 >> 1);
    pwVar9 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pbase(in_ECX);
    std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setp
              (in_ECX,pwVar5 + ((int)pwVar9 - (int)local_8 >> 1),pwVar8,pwVar6);
    if (((byte)in_ECX[0x40] & 4) == 0) {
      pwVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX);
      pwVar4 = pwVar4 + 1;
      pwVar6 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gptr(in_ECX);
      pwVar6 = pwVar5 + ((int)pwVar6 - (int)local_8 >> 1);
      goto LAB_005a3a7e;
    }
    pwVar6 = (wchar_t *)0x0;
  }
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setg(in_ECX,pwVar5,pwVar6,pwVar4);
  if (((byte)in_ECX[0x40] & 1) != 0) {
    FUN_005431c0(local_8,uVar10);
  }
  *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 1;
  pwVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::_Pninc(in_ECX);
LAB_005a3aaa:
  wVar3 = FUN_005a32d0(&param_1);
  *pwVar4 = wVar3;
  return param_1;
}

