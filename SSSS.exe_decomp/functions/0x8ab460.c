// rea decompile_all
// name: FUN_008ab460
// address: 0x8ab460
// body: available
// range: 0x8ab460-0x8ab583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008ab460(undefined4 *param_1,uint param_2)

{
  char *_Str1;
  void *_Dst;
  int in_ECX;
  int iVar1;
  size_t _Size;
  int *piVar2;
  undefined8 uVar3;
  int local_14;
  undefined4 local_10;
  uint local_c;
  char *local_8;
  
  local_10 = param_1[1];
  if (5 < param_2) {
    return 0;
  }
  local_c = 0;
  if (param_2 != 0) {
    piVar2 = (int *)(in_ECX + 4);
    do {
      if (piVar2[-1] == 0) {
        uVar3 = FUN_008a95a0();
      }
      else {
        uVar3 = FUN_008a9530();
      }
      _Str1 = (char *)uVar3;
      if (_Str1 == (char *)0x0) {
        return local_c;
      }
      iVar1 = *(int *)((ulonglong)uVar3 >> 0x20) - (int)_Str1;
      _Size = iVar1 - 1;
      local_8 = _Str1;
      switch(piVar2[-1]) {
      case 0:
      case 1:
        _Dst = (void *)FUN_00891f90(*param_1,iVar1,&local_14);
        *piVar2 = (int)_Dst;
        if (local_14 == 0) {
          memcpy(_Dst,_Str1,_Size);
          *(undefined1 *)(_Size + *piVar2) = 0;
        }
        break;
      case 2:
        iVar1 = FUN_008a98e0(&local_8,_Str1 + _Size,0);
        *piVar2 = iVar1;
        break;
      case 3:
        iVar1 = FUN_008a98b0();
        *piVar2 = iVar1;
        break;
      case 4:
        if ((_Size == 4) && (iVar1 = strncmp(_Str1,"true",4), iVar1 == 0)) {
          *(undefined1 *)piVar2 = 1;
        }
        else {
          *(undefined1 *)piVar2 = 0;
        }
        break;
      case 5:
        if ((code *)param_1[3] == (code *)0x0) {
          *piVar2 = 0;
        }
        else {
          iVar1 = (*(code *)param_1[3])(_Str1,_Size,param_1[4]);
          *piVar2 = iVar1;
        }
      }
      local_c = local_c + 1;
      piVar2 = piVar2 + 2;
    } while (local_c < param_2);
  }
  return local_c;
}

