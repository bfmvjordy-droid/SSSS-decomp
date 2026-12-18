// rea decompile_all
// name: FUN_00468780
// address: 0x468780
// body: available
// range: 0x468780-0x46899a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


basic_ostream<char,std::char_traits<char>_> *
FUN_00468780(basic_ostream<char,std::char_traits<char>_> *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  __int64 _Var9;
  int local_28;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1e248;
  local_10 = ExceptionList;
  uVar4 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_18 = 0;
  pcVar5 = param_2;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar6 = (int)pcVar5 - (int)(param_2 + 1);
  iVar8 = *(int *)(*(int *)param_1 + 4);
  local_28 = *(int *)(param_1 + iVar8 + 0x24);
  uVar2 = *(uint *)(param_1 + iVar8 + 0x20);
  if ((local_28 < 0) ||
     ((((local_28 < 1 && (uVar2 == 0)) || (local_28 < 0)) || ((local_28 < 1 && (uVar2 <= uVar6))))))
  {
    iVar7 = 0;
    local_28 = 0;
  }
  else {
    iVar7 = uVar2 - uVar6;
    local_28 = local_28 - (uint)(uVar2 < uVar6);
  }
  if (*(int **)(param_1 + iVar8 + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + iVar8 + 0x38) + 4))();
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
  if (*(int *)(param_1 + *(int *)(*(int *)param_1 + 4) + 0xc) != 0) {
    local_18 = 4;
    goto LAB_004688eb;
  }
  local_8 = 2;
  if ((*(uint *)(param_1 + *(int *)(*(int *)param_1 + 4) + 0x14) & 0x1c0) == 0x40) {
LAB_004688a7:
    _Var9 = std::basic_streambuf<char,std::char_traits<char>_>::sputn
                      (*(basic_streambuf<char,std::char_traits<char>_> **)
                        (param_1 + *(int *)(*(int *)param_1 + 4) + 0x38),param_2,
                       (ulonglong)uVar4 << 0x20);
    if (((uint)_Var9 == uVar6) && ((int)((ulonglong)_Var9 >> 0x20) == 0)) {
      while( true ) {
        if ((local_28 < 0) || ((local_28 < 1 && (iVar7 == 0)))) goto LAB_004688d5;
        iVar8 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            (param_1 + *(int *)(*(int *)param_1 + 4) + 0x38),
                           (char)param_1[*(int *)(*(int *)param_1 + 4) + 0x40]);
        if (iVar8 == -1) break;
        bVar3 = iVar7 != 0;
        iVar7 = iVar7 + -1;
        local_28 = local_28 + -1 + (uint)bVar3;
      }
      local_18 = 4;
    }
    else {
      local_18 = 4;
    }
  }
  else {
    while( true ) {
      if ((local_28 < 0) || ((local_28 < 1 && (iVar7 == 0)))) goto LAB_004688a1;
      iVar8 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + *(int *)(*(int *)param_1 + 4) + 0x38),
                         (char)param_1[*(int *)(*(int *)param_1 + 4) + 0x40]);
      if (iVar8 == -1) break;
      bVar3 = iVar7 != 0;
      iVar7 = iVar7 + -1;
      local_28 = local_28 + -1 + (uint)bVar3;
    }
    local_18 = 4;
LAB_004688a1:
    if (local_18 == 0) goto LAB_004688a7;
  }
LAB_004688d5:
  iVar8 = *(int *)(*(int *)param_1 + 4);
  *(undefined4 *)(param_1 + iVar8 + 0x20) = 0;
  *(undefined4 *)(param_1 + iVar8 + 0x24) = 0;
LAB_004688eb:
  local_8 = 1;
  std::basic_ios<char,std::char_traits<char>_>::setstate
            ((basic_ios<char,std::char_traits<char>_> *)(param_1 + *(int *)(*(int *)param_1 + 4)),
             local_18,false);
  local_8 = 4;
  bVar3 = std::uncaught_exception();
  if (!bVar3) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(param_1);
  }
  local_8 = 0xffffffff;
  if (*(int **)(param_1 + *(int *)(*(int *)param_1 + 4) + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + *(int *)(*(int *)param_1 + 4) + 0x38) + 8))();
  }
  ExceptionList = local_10;
  return param_1;
}

