// rea decompile_all
// name: FUN_00467df0
// address: 0x467df0
// body: available
// range: 0x467df0-0x467fba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00467df0(int param_1)

{
  void *_Src;
  char *pcVar1;
  uint uVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  basic_streambuf<char,std::char_traits<char>_> *in_ECX;
  uint uVar5;
  
  if (((byte)in_ECX[0x40] & 8) != 0) {
    uVar5 = **(uint **)(in_ECX + 0x24);
    if ((uVar5 != 0) && (uVar2 = *(uint *)(in_ECX + 0x3c), uVar5 < uVar2)) {
      iVar3 = **(int **)(in_ECX + 0x34);
      **(uint **)(in_ECX + 0x24) = uVar2;
      **(int **)(in_ECX + 0x34) = (iVar3 + uVar5) - uVar2;
    }
  }
  if (param_1 == -1) {
    return 0;
  }
  uVar5 = **(uint **)(in_ECX + 0x24);
  if ((uVar5 != 0) && (uVar5 < **(int **)(in_ECX + 0x34) + uVar5)) {
    pcVar1 = std::basic_streambuf<char,std::char_traits<char>_>::_Pninc(in_ECX);
    *pcVar1 = (char)param_1;
    return param_1;
  }
  if (((byte)in_ECX[0x40] & 2) == 0) {
    if (uVar5 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(int **)(in_ECX + 0x34) - **(int **)(in_ECX + 0x10)) + uVar5;
    }
    uVar2 = uVar5 >> 1;
    if (uVar2 < 0x20) {
      uVar2 = 0x20;
    }
    else if (uVar2 == 0) {
      return -1;
    }
    do {
      if (uVar5 <= 0x7fffffff - uVar2) break;
      uVar2 = uVar2 >> 1;
    } while (uVar2 != 0);
    if (uVar2 != 0) {
      iVar3 = uVar2 + uVar5;
      _Dst = (void *)FUN_0040eac0(iVar3);
      _Src = (void *)**(undefined4 **)(in_ECX + 0x10);
      if ((uVar5 == 0) || (memcpy(_Dst,_Src,uVar5), uVar5 == 0)) {
        *(void **)(in_ECX + 0x3c) = _Dst;
        **(undefined4 **)(in_ECX + 0x14) = _Dst;
        **(undefined4 **)(in_ECX + 0x24) = _Dst;
        **(int **)(in_ECX + 0x34) = iVar3;
        if (((byte)in_ECX[0x40] & 4) == 0) {
          **(undefined4 **)(in_ECX + 0x10) = _Dst;
          **(undefined4 **)(in_ECX + 0x20) = _Dst;
          **(undefined4 **)(in_ECX + 0x30) = 1;
        }
        else {
          **(undefined4 **)(in_ECX + 0x10) = _Dst;
          **(undefined4 **)(in_ECX + 0x20) = 0;
          **(undefined4 **)(in_ECX + 0x30) = _Dst;
        }
      }
      else {
        *(int *)(in_ECX + 0x3c) = (int)_Dst + (*(int *)(in_ECX + 0x3c) - (int)_Src);
        iVar4 = **(int **)(in_ECX + 0x24);
        **(int **)(in_ECX + 0x14) = (int)_Dst + (**(int **)(in_ECX + 0x14) - (int)_Src);
        iVar4 = (iVar4 - (int)_Src) + (int)_Dst;
        **(int **)(in_ECX + 0x24) = iVar4;
        **(int **)(in_ECX + 0x34) = (int)_Dst + (iVar3 - iVar4);
        if (((byte)in_ECX[0x40] & 4) == 0) {
          iVar3 = **(int **)(in_ECX + 0x24);
          iVar4 = (**(int **)(in_ECX + 0x20) - (int)_Src) + (int)_Dst;
          **(undefined4 **)(in_ECX + 0x10) = _Dst;
          **(int **)(in_ECX + 0x20) = iVar4;
          **(int **)(in_ECX + 0x30) = (iVar3 - iVar4) + 1;
        }
        else {
          **(undefined4 **)(in_ECX + 0x10) = _Dst;
          **(undefined4 **)(in_ECX + 0x20) = 0;
          **(undefined4 **)(in_ECX + 0x30) = _Dst;
        }
      }
      if (((byte)in_ECX[0x40] & 1) != 0) {
        FUN_0040ecc0(_Src,uVar5);
      }
      *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 1;
      pcVar1 = std::basic_streambuf<char,std::char_traits<char>_>::_Pninc(in_ECX);
      *pcVar1 = (char)param_1;
      return param_1;
    }
  }
  return -1;
}

