// rea decompile_all
// name: FUN_005b99b0
// address: 0x5b99b0
// body: available
// range: 0x5b99b0-0x5b9f0c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005b99b0(int param_1)

{
  char cVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  bool bVar7;
  WCHAR local_154 [34];
  int local_110 [4];
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> local_100 [152];
  undefined1 local_68 [28];
  undefined1 local_4c [32];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0cace;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(**(int **)(in_ECX + 0x188 + param_1 * 4) + 0x1c))(1);
  pcVar2 = *(code **)(**(int **)(in_ECX + 0x1a8 + param_1 * 4) + 0x1c);
  iVar6 = param_1 * 0x2c + in_ECX;
  if (*(char *)(iVar6 + 0x2a9) < '\0') {
    (*pcVar2)(0);
  }
  else {
    (*pcVar2)(1);
    FUN_00541ae0((float)(int)*(char *)(iVar6 + 0x2a9));
  }
  cVar1 = *(char *)(iVar6 + 0x2aa);
  piVar3 = *(int **)(in_ECX + 0x1b8 + param_1 * 4);
  if (cVar1 == '\x01') {
    (**(code **)(*piVar3 + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x1b8 + param_1 * 4) + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),(&PTR_s_ICN_id0_1_1_01ae65d4)[param_1]);
    FUN_00509f90(0);
    FUN_00508100();
    uVar4 = 0x3f800000;
  }
  else {
    if (cVar1 == '\x02') {
      (**(code **)(*piVar3 + 0x1c))(1);
      (**(code **)(**(int **)(in_ECX + 0x1b8 + param_1 * 4) + 0x5c))
                (*(undefined4 *)(in_ECX + 0x160),(&PTR_s_ICN_id0_1_2_01ae65e4)[param_1]);
      FUN_00540c90(0,0x41c80000,0);
      FUN_00509f90(1);
      goto LAB_005b9b40;
    }
    if (cVar1 != '\x03') {
      (**(code **)(*piVar3 + 0x1c))(0);
      goto LAB_005b9b40;
    }
    (**(code **)(*piVar3 + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x1b8 + param_1 * 4) + 0x5c))
              (*(undefined4 *)(in_ECX + 0x160),(&PTR_s_ICN_id0_1_1_01ae65d4)[param_1]);
    FUN_00509f90(0);
    FUN_00508100();
    uVar4 = 0x40000000;
  }
  FUN_00541ae0(uVar4);
LAB_005b9b40:
  piVar3 = *(int **)(in_ECX + 0x1c8 + param_1 * 4);
  if (param_1 < 2) {
    (**(code **)(*piVar3 + 0x1c))(1);
    FUN_00541ae0((float)*(byte *)(iVar6 + 0x2ab));
  }
  else {
    (**(code **)(*piVar3 + 0x1c))(0);
  }
  if ((LPCSTR)(iVar6 + 0x288) != (LPCSTR)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x248 + param_1 * 4) + 0x1c))(1);
    FUN_00542d50(0);
    MultiByteToWideChar(0xfde9,0,(LPCSTR)(iVar6 + 0x288),-1,local_154,0x21);
    iVar6 = FUN_007d65b0();
    bVar7 = iVar6 != 0;
    if (bVar7) {
      FUN_00544b60(local_154);
    }
    else {
      FUN_00542c00(0x41900000,0x41c00000);
      FUN_00544b60(local_154);
    }
    local_8 = (uint)bVar7;
    FUN_00544e70(local_2c,0,bVar7,0,0);
    local_8 = 0xffffffff;
    FUN_00544470();
  }
  if (((param_1 == 0) && (*(int *)(in_ECX + 0x284) != 0)) && (*(int *)(in_ECX + 0x344) == 0)) {
    if ((*(byte *)(in_ECX + 0x2ae) < 2) || (*(int *)(in_ECX + 0x164) == 0)) {
      (**(code **)(**(int **)(in_ECX + 0x27c) + 0x1c))(0);
    }
    else {
      FUN_00569590();
      local_8 = 2;
      FUN_005a3d10(3,1);
      local_8._0_1_ = 3;
      std::ios_base::setf((ios_base *)((int)local_110 + *(int *)(local_110[0] + 4)),0x80);
      std::ios_base::width((ios_base *)((int)local_110 + *(int *)(local_110[0] + 4)),2);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                (local_100,(uint)*(byte *)(in_ECX + 0x2ae));
      uVar4 = FUN_005a4190(local_68);
      local_8._0_1_ = 4;
      uVar5 = FUN_007dedb0(0x45,0xffffffff);
      uVar4 = FUN_005a4150(local_4c,uVar4,uVar5);
      local_8._0_1_ = 5;
      FUN_005a3f20(uVar4);
      FUN_00544470();
      local_8._0_1_ = 3;
      FUN_00544470();
      (**(code **)(**(int **)(in_ECX + 0x27c) + 0x1c))(1);
      FUN_00542d50(0);
      FUN_00544e70(local_2c,0,1,0,0);
      uVar4 = FUN_0041c330(0x1d,0x1d,0x1d,0xff);
      FUN_00543590(0x40000000,uVar4);
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_005a3cf0();
      local_8 = 0xffffffff;
      FUN_00544470();
    }
    if (-1 < *(char *)(in_ECX + 0x2af)) {
      FUN_00569590();
      local_8 = 6;
      FUN_005a3d10(3,1);
      local_8._0_1_ = 7;
      std::ios_base::setf((ios_base *)((int)local_110 + *(int *)(local_110[0] + 4)),0x80);
      std::ios_base::width((ios_base *)((int)local_110 + *(int *)(local_110[0] + 4)),2);
      FUN_005b9740(local_100,*(undefined1 *)(in_ECX + 0x2af));
      (**(code **)(**(int **)(in_ECX + 0x280) + 0x1c))(1);
      FUN_00542d50(2);
      uVar4 = FUN_005a4190(local_68);
      local_8._0_1_ = 8;
      FUN_00544e70(uVar4,0,1,0,0);
      local_8._0_1_ = 7;
      FUN_00544470();
      uVar4 = FUN_0041c330(0x1d,0x1d,0x1d,0xff);
      FUN_00543590(0x40000000,uVar4);
      local_8 = CONCAT31(local_8._1_3_,6);
      FUN_005a3cf0();
      FUN_00544470();
      ExceptionList = local_10;
      return;
    }
    (**(code **)(**(int **)(in_ECX + 0x280) + 0x1c))(0);
  }
  ExceptionList = local_10;
  return;
}

