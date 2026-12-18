// rea decompile_all
// name: FUN_005b9740
// address: 0x5b9740
// body: available
// range: 0x5b9740-0x5b9943 inclusive
// range: 0x5b9968-0x5b99ad inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_005b9740(int *param_1,char param_2)

{
  undefined1 uVar1;
  char cVar2;
  wchar_t wVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *pbVar7;
  bool bVar8;
  __int64 _Var9;
  undefined1 auStackY_cc [128];
  int local_2c;
  ctype<wchar_t> *local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  ushort local_16;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0ca70;
  local_10 = ExceptionList;
  local_14 = auStackY_cc + 0x88;
  local_1c = 0;
  ExceptionList = &local_10;
  FUN_005b9650((char)param_1);
  local_8 = 0;
  iVar5 = FUN_005b8460();
  if (iVar5 != -1) {
    uVar1 = std::ios_base::getloc((ios_base *)(*(int *)(*param_1 + 4) + (int)param_1));
    local_8._0_1_ = 1;
    local_28 = (ctype<wchar_t> *)FUN_005b84f0(uVar1);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_005b8400();
    _Var9 = std::ios_base::width((ios_base *)(*(int *)(*param_1 + 4) + (int)param_1));
    if (((int)((ulonglong)_Var9 >> 0x20) != 0 && -1 < _Var9) || ((-1 < _Var9 && (1 < (uint)_Var9))))
    {
      _Var9 = std::ios_base::width((ios_base *)(*(int *)(*param_1 + 4) + (int)param_1));
      iVar5 = (int)_Var9 + -1;
      local_2c = (int)((ulonglong)_Var9 >> 0x20) - (uint)((int)_Var9 == 0);
    }
    else {
      iVar5 = 0;
      local_2c = 0;
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    uVar6 = std::ios_base::flags((ios_base *)(*(int *)(*param_1 + 4) + (int)param_1));
    if ((uVar6 & 0x1c0) == 0x40) {
LAB_005b9877:
      wVar3 = std::ctype<wchar_t>::widen(local_28,param_2);
      pbVar7 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::rdbuf
                         ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                          (*(int *)(*param_1 + 4) + (int)param_1));
      uVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc(pbVar7,wVar3);
      local_28 = (ctype<wchar_t> *)(uint)uVar4;
      local_16 = FUN_005a3310();
      local_24 = (uint)local_16;
      cVar2 = FUN_005a32f0(&local_24,(char)&local_28);
      if (cVar2 != '\0') {
        local_1c = 4;
      }
      for (; ((local_1c == 0 && (-1 < local_2c)) && ((0 < local_2c || (iVar5 != 0))));
          iVar5 = iVar5 + -1) {
        wVar3 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::fill
                          ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                           (*(int *)(*param_1 + 4) + (int)param_1));
        pbVar7 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::rdbuf
                           ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                            (*(int *)(*param_1 + 4) + (int)param_1));
        uVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc(pbVar7,wVar3);
        local_24 = (uint)local_16;
        local_28 = (ctype<wchar_t> *)(uint)uVar4;
        cVar2 = FUN_005a32f0(&local_24,(char)&local_28);
        if (cVar2 != '\0') {
          local_1c = 4;
        }
        local_2c = local_2c + -1 + (uint)(iVar5 != 0);
      }
    }
    else {
      while (local_1c == 0) {
        if ((local_2c < 0) || ((local_2c < 1 && (iVar5 == 0)))) goto LAB_005b9877;
        wVar3 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::fill
                          ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                           (*(int *)(*param_1 + 4) + (int)param_1));
        pbVar7 = std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::rdbuf
                           ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
                            (*(int *)(*param_1 + 4) + (int)param_1));
        uVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc(pbVar7,wVar3);
        local_20 = (uint)uVar4;
        local_24 = FUN_005a3310();
        local_24 = local_24 & 0xffff;
        cVar2 = FUN_005a32f0(&local_24,(char)&local_20);
        if (cVar2 != '\0') {
          local_1c = 4;
        }
        bVar8 = iVar5 != 0;
        iVar5 = iVar5 + -1;
        local_2c = local_2c + -1 + (uint)bVar8;
      }
    }
    local_8 = 0;
  }
  std::ios_base::width((ios_base *)(*(int *)(*param_1 + 4) + (int)param_1),0);
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             (*(int *)(*param_1 + 4) + (int)param_1),local_1c,false);
  local_8 = 0xffffffff;
  FUN_005b96e0();
  ExceptionList = local_10;
  return param_1;
}

