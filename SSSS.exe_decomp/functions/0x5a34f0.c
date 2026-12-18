// rea decompile_all
// name: FUN_005a34f0
// address: 0x5a34f0
// body: available
// range: 0x5a34f0-0x5a3728 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005a34f0(undefined4 param_1,uint param_2,int param_3,int param_4,byte param_5)

{
  wchar_t *pwVar1;
  uint uVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *in_ECX;
  int iVar5;
  bool bVar6;
  
  pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX);
  if ((pwVar1 != (wchar_t *)0x0) &&
     (pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX),
     *(wchar_t **)(in_ECX + 0x3c) < pwVar1)) {
    pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX);
    *(wchar_t **)(in_ECX + 0x3c) = pwVar1;
  }
  if (((param_5 & 1) == 0) ||
     (pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gptr(in_ECX),
     pwVar1 == (wchar_t *)0x0)) {
    if (((param_5 & 2) == 0) ||
       (pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX),
       pwVar1 == (wchar_t *)0x0)) {
      if (param_2 == 0 && param_3 == 0) goto LAB_005a362d;
    }
    else {
      if (param_4 == 2) {
        pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::eback(in_ECX);
        uVar2 = *(int *)(in_ECX + 0x3c) - (int)pwVar1 >> 1;
        bVar6 = CARRY4(param_2,uVar2);
        param_2 = param_2 + uVar2;
        param_3 = param_3 + (*(int *)(in_ECX + 0x3c) - (int)pwVar1 >> 0x1f) + (uint)bVar6;
      }
      else if (param_4 == 1) {
        pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::eback(in_ECX);
        pwVar3 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX);
        uVar2 = (int)pwVar3 - (int)pwVar1 >> 1;
        bVar6 = CARRY4(param_2,uVar2);
        param_2 = param_2 + uVar2;
        param_3 = param_3 + ((int)pwVar3 - (int)pwVar1 >> 0x1f) + (uint)bVar6;
      }
      else if (param_4 != 0) {
        param_2 = *(uint *)_BADOFF_exref;
        param_3 = *(int *)(_BADOFF_exref + 4);
      }
      if (-1 < param_3) {
        pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::eback(in_ECX);
        iVar5 = *(int *)(in_ECX + 0x3c) - (int)pwVar1 >> 0x1f;
        if ((param_3 <= iVar5) &&
           ((param_3 < iVar5 || (param_2 <= (uint)(*(int *)(in_ECX + 0x3c) - (int)pwVar1 >> 1))))) {
          pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::eback(in_ECX);
          pwVar3 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX);
          std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pbump
                    (in_ECX,((int)pwVar1 - (int)pwVar3 >> 1) + param_2);
          goto LAB_005a362d;
        }
      }
    }
  }
  else {
    if (param_4 == 2) {
      pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::eback(in_ECX);
      uVar2 = *(int *)(in_ECX + 0x3c) - (int)pwVar1 >> 1;
      bVar6 = CARRY4(param_2,uVar2);
      param_2 = param_2 + uVar2;
      param_3 = param_3 + (*(int *)(in_ECX + 0x3c) - (int)pwVar1 >> 0x1f) + (uint)bVar6;
    }
    else if (param_4 == 1) {
      if ((param_5 & 2) != 0) goto LAB_005a3589;
      pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::eback(in_ECX);
      pwVar3 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gptr(in_ECX);
      uVar2 = (int)pwVar3 - (int)pwVar1 >> 1;
      bVar6 = CARRY4(param_2,uVar2);
      param_2 = param_2 + uVar2;
      param_3 = param_3 + ((int)pwVar3 - (int)pwVar1 >> 0x1f) + (uint)bVar6;
    }
    else if (param_4 != 0) {
LAB_005a3589:
      param_3 = *(int *)(_BADOFF_exref + 4);
      param_2 = *(uint *)_BADOFF_exref;
    }
    if (-1 < param_3) {
      pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::eback(in_ECX);
      iVar5 = *(int *)(in_ECX + 0x3c) - (int)pwVar1 >> 0x1f;
      if ((param_3 <= iVar5) &&
         ((param_3 < iVar5 || (param_2 <= (uint)(*(int *)(in_ECX + 0x3c) - (int)pwVar1 >> 1))))) {
        pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::eback(in_ECX);
        pwVar3 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gptr(in_ECX);
        std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gbump
                  (in_ECX,((int)pwVar1 - (int)pwVar3 >> 1) + param_2);
        if (((param_5 & 2) != 0) &&
           (pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pptr(in_ECX),
           pwVar1 != (wchar_t *)0x0)) {
          pwVar1 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::epptr(in_ECX);
          pwVar3 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::gptr(in_ECX);
          pwVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pbase(in_ECX);
          std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setp
                    (in_ECX,pwVar4,pwVar3,pwVar1);
        }
        goto LAB_005a362d;
      }
    }
  }
  param_2 = *(uint *)_BADOFF_exref;
  param_3 = *(int *)(_BADOFF_exref + 4);
LAB_005a362d:
  FUN_00468d70(param_2,param_3);
  return param_1;
}

