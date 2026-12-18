// rea decompile_all
// name: FUN_004689d0
// address: 0x4689d0
// body: available
// range: 0x4689d0-0x468b30 inclusive
// range: 0x468b57-0x468bc9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


basic_ostream<char,std::char_traits<char>_> *
FUN_004689d0(basic_ostream<char,std::char_traits<char>_> *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1e208;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = 0;
  local_18 = 0;
  if (*(int **)(param_1 + *(int *)(*(int *)param_1 + 4) + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + *(int *)(*(int *)param_1 + 4) + 0x38) + 4))();
  }
  local_8 = 0;
  if ((*(int *)(param_1 + *(int *)(*(int *)param_1 + 4) + 0xc) == 0) &&
     (*(basic_ostream<char,std::char_traits<char>_> **)
       (param_1 + *(int *)(*(int *)param_1 + 4) + 0x3c) !=
      (basic_ostream<char,std::char_traits<char>_> *)0x0)) {
    std::basic_ostream<char,std::char_traits<char>_>::flush
              (*(basic_ostream<char,std::char_traits<char>_> **)
                (param_1 + *(int *)(*(int *)param_1 + 4) + 0x3c));
  }
  iVar3 = *(int *)(*(int *)param_1 + 4);
  if (*(int *)(param_1 + iVar3 + 0xc) == 0) {
    iVar1 = *(int *)(param_1 + iVar3 + 0x24);
    uVar2 = *(uint *)(param_1 + iVar3 + 0x20);
    if ((iVar1 < 1) && ((iVar1 < 0 || (uVar2 < 2)))) {
      iVar5 = 0;
    }
    else {
      iVar5 = uVar2 - 1;
      iVar4 = iVar1 - (uint)(uVar2 == 0);
    }
    local_8 = 2;
    if ((*(uint *)(param_1 + iVar3 + 0x14) & 0x1c0) == 0x40) {
LAB_00468ad2:
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + *(int *)(*(int *)param_1 + 4) + 0x38),param_2);
      if (iVar3 == -1) {
        local_18 = 4;
      }
      for (; ((local_18 == 0 && (-1 < iVar4)) && ((0 < iVar4 || (iVar5 != 0)))); iVar5 = iVar5 + -1)
      {
        iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            (param_1 + *(int *)(*(int *)param_1 + 4) + 0x38),
                           (char)param_1[*(int *)(*(int *)param_1 + 4) + 0x40]);
        if (iVar3 == -1) {
          local_18 = 4;
        }
        iVar4 = iVar4 + -1 + (uint)(iVar5 != 0);
      }
    }
    else {
      while (local_18 == 0) {
        if ((iVar4 < 0) || ((iVar4 < 1 && (iVar5 == 0)))) goto LAB_00468ad2;
        iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            (param_1 + *(int *)(*(int *)param_1 + 4) + 0x38),
                           (char)param_1[*(int *)(*(int *)param_1 + 4) + 0x40]);
        if (iVar3 == -1) {
          local_18 = 4;
        }
        bVar6 = iVar5 != 0;
        iVar5 = iVar5 + -1;
        iVar4 = iVar4 + -1 + (uint)bVar6;
      }
    }
  }
  local_8 = 1;
  iVar4 = *(int *)(*(int *)param_1 + 4);
  *(undefined4 *)(param_1 + iVar4 + 0x20) = 0;
  *(undefined4 *)(param_1 + iVar4 + 0x24) = 0;
  std::basic_ios<char,std::char_traits<char>_>::setstate
            ((basic_ios<char,std::char_traits<char>_> *)(param_1 + *(int *)(*(int *)param_1 + 4)),
             local_18,false);
  local_8 = 4;
  bVar6 = std::uncaught_exception();
  if (!bVar6) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(param_1);
  }
  local_8 = 0xffffffff;
  if (*(int **)(param_1 + *(int *)(*(int *)param_1 + 4) + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + *(int *)(*(int *)param_1 + 4) + 0x38) + 8))();
  }
  ExceptionList = local_10;
  return param_1;
}

