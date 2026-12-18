// rea decompile_all
// name: FUN_005a41c0
// address: 0x5a41c0
// body: available
// range: 0x5a41c0-0x5a4a35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005a41c0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 in_stack_00000010;
  undefined1 local_37c [28];
  undefined1 local_360 [28];
  undefined1 local_344 [28];
  undefined1 local_328 [28];
  undefined1 local_30c [28];
  undefined1 local_2f0 [28];
  undefined1 local_2d4 [28];
  undefined1 local_2b8 [28];
  undefined1 local_29c [28];
  undefined1 local_280 [28];
  undefined1 local_264 [28];
  undefined1 local_248 [28];
  undefined1 local_22c [28];
  undefined1 local_210 [28];
  undefined1 local_1f4 [28];
  undefined1 local_1d8 [28];
  undefined1 local_1bc [28];
  undefined1 local_1a0 [28];
  undefined1 local_184 [28];
  undefined1 local_168 [28];
  undefined1 local_14c [28];
  undefined1 local_130 [28];
  undefined1 local_114 [28];
  undefined1 local_f8 [28];
  int local_dc [4];
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> local_cc [152];
  undefined1 local_34 [28];
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0b7ab;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  local_18 = in_ECX;
LAB_005a41f2:
  if (*(int *)(local_18 + 0x184 + local_14 * 4) == 0) goto LAB_005a4a15;
  FUN_00544b60(&DAT_01179c48);
  local_8 = 0;
  FUN_005a3d10(3,1);
  local_8._0_1_ = 1;
  std::ios_base::setf((ios_base *)((int)local_dc + *(int *)(local_dc[0] + 4)),0x80);
  switch(in_stack_00000010) {
  case 0:
    switch(local_14) {
    case 0:
switchD_005a47a9_caseD_0:
      uVar3 = 0x15;
      goto LAB_005a47b4;
    case 1:
switchD_005a441a_caseD_1:
      uVar3 = 0x18;
LAB_005a47b4:
      uVar3 = FUN_007dedb0(uVar3,0xffffffff);
      FUN_00552030(uVar3);
    default:
      goto switchD_005a424f_default;
    case 3:
      std::ios_base::width((ios_base *)((int)local_dc + *(int *)(local_dc[0] + 4)),4);
      uVar1 = FUN_0066a010();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_cc,uVar1);
      uVar3 = FUN_005a4190(local_37c);
      local_8._0_1_ = 2;
      uVar4 = FUN_007dedb0(0x16,0xffffffff);
      uVar3 = FUN_005a4150(local_210,uVar3,uVar4);
      local_8 = CONCAT31(local_8._1_3_,3);
      FUN_005a3f20(uVar3);
      FUN_00544470();
      break;
    case 4:
      std::ios_base::width((ios_base *)((int)local_dc + *(int *)(local_dc[0] + 4)),4);
      uVar1 = FUN_0066a020();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_cc,uVar1);
      uVar3 = FUN_005a4190(local_2f0);
      local_8._0_1_ = 4;
      uVar4 = FUN_007dedb0(0x17,0xffffffff);
      uVar3 = FUN_005a4150(local_130,uVar3,uVar4);
      local_8 = CONCAT31(local_8._1_3_,5);
      FUN_005a3f20(uVar3);
      FUN_00544470();
      break;
    case 5:
      std::ios_base::width((ios_base *)((int)local_dc + *(int *)(local_dc[0] + 4)),2);
      uVar1 = FUN_0066a030();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_cc,uVar1);
      uVar3 = FUN_005a4190(local_280);
      local_8._0_1_ = 6;
      uVar4 = FUN_007dedb0(0x1a,0xffffffff);
      uVar3 = FUN_005a4150(local_168,uVar3,uVar4);
      local_8 = CONCAT31(local_8._1_3_,7);
      FUN_005a3f20(uVar3);
      FUN_00544470();
    }
    goto LAB_005a498d;
  case 1:
    switch(local_14) {
    case 0:
      goto switchD_005a47a9_caseD_0;
    case 1:
      goto switchD_005a441a_caseD_1;
    default:
      goto switchD_005a424f_default;
    case 3:
      std::ios_base::width((ios_base *)((int)local_dc + *(int *)(local_dc[0] + 4)),4);
      uVar1 = FUN_0066a040();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_cc,uVar1);
      uVar3 = FUN_005a4190(local_360);
      local_8._0_1_ = 8;
      uVar4 = FUN_007dedb0(0x16,0xffffffff);
      uVar3 = FUN_005a4150(local_1a0,uVar3,uVar4);
      local_8 = CONCAT31(local_8._1_3_,9);
      FUN_005a3f20(uVar3);
      FUN_00544470();
      break;
    case 4:
      std::ios_base::width((ios_base *)((int)local_dc + *(int *)(local_dc[0] + 4)),4);
      uVar1 = FUN_0066a050();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_cc,uVar1);
      uVar3 = FUN_005a4190(local_2b8);
      local_8._0_1_ = 10;
      uVar4 = FUN_007dedb0(0x17,0xffffffff);
      uVar3 = FUN_005a4150(local_1d8,uVar3,uVar4);
      local_8 = CONCAT31(local_8._1_3_,0xb);
      FUN_005a3f20(uVar3);
      FUN_00544470();
      break;
    case 5:
      std::ios_base::width((ios_base *)((int)local_dc + *(int *)(local_dc[0] + 4)),2);
      uVar1 = FUN_0066a060();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_cc,uVar1);
      uVar3 = FUN_005a4190(local_328);
      local_8._0_1_ = 0xc;
      uVar4 = FUN_007dedb0(0x1a,0xffffffff);
      uVar3 = FUN_005a4150(local_f8,uVar3,uVar4);
      local_8 = CONCAT31(local_8._1_3_,0xd);
      FUN_005a3f20(uVar3);
      FUN_00544470();
    }
    goto LAB_005a498d;
  case 2:
    break;
  case 3:
    switch(local_14) {
    case 0:
      goto switchD_005a47a9_caseD_0;
    case 1:
      goto switchD_005a47a9_caseD_1;
    case 2:
      goto switchD_005a47a9_caseD_2;
    case 3:
      std::ios_base::width((ios_base *)((int)local_dc + *(int *)(local_dc[0] + 4)),4);
      uVar1 = FUN_0066a0b0();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_cc,uVar1);
      uVar3 = FUN_005a4190(local_264);
      local_8._0_1_ = 0x14;
      uVar4 = FUN_007dedb0(0x16,0xffffffff);
      uVar3 = FUN_005a4150(local_22c,uVar3,uVar4);
      local_8 = CONCAT31(local_8._1_3_,0x15);
      FUN_005a3f20(uVar3);
      FUN_00544470();
      break;
    case 4:
      std::ios_base::width((ios_base *)((int)local_dc + *(int *)(local_dc[0] + 4)),4);
      uVar1 = FUN_0066a0c0();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_cc,uVar1);
      uVar3 = FUN_005a4190(local_2d4);
      local_8._0_1_ = 0x16;
      uVar4 = FUN_007dedb0(0x17,0xffffffff);
      uVar3 = FUN_005a4150(local_29c,uVar3,uVar4);
      local_8 = CONCAT31(local_8._1_3_,0x17);
      FUN_005a3f20(uVar3);
      FUN_00544470();
      break;
    case 5:
      uVar3 = 0xffffffff;
      iVar2 = FUN_0066a0d0(0xffffffff);
      uVar3 = FUN_007dedb0(*(undefined4 *)(&DAT_011796e0 + iVar2 * 4),uVar3);
      FUN_00552030(uVar3);
      goto switchD_005a424f_default;
    case 6:
      std::ios_base::width((ios_base *)((int)local_dc + *(int *)(local_dc[0] + 4)),8);
      iVar2 = FUN_0066a0e0();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_cc,iVar2);
      uVar3 = FUN_005a4190(local_344);
      local_8._0_1_ = 0x18;
      uVar4 = FUN_007dedb0(0x53,0xffffffff);
      uVar3 = FUN_005a4150(local_30c,uVar3,uVar4);
      local_8 = CONCAT31(local_8._1_3_,0x19);
      FUN_005a3f20(uVar3);
      FUN_00544470();
      break;
    default:
      goto switchD_005a424f_default;
    }
    goto LAB_005a498d;
  default:
    goto switchD_005a424f_default;
  }
  switch(local_14) {
  case 0:
    goto switchD_005a47a9_caseD_0;
  case 1:
switchD_005a47a9_caseD_1:
    uVar3 = 0x1c;
    goto LAB_005a47b4;
  case 2:
switchD_005a47a9_caseD_2:
    uVar3 = 0x1d;
    goto LAB_005a47b4;
  case 3:
    std::ios_base::width((ios_base *)((int)local_dc + *(int *)(local_dc[0] + 4)),4);
    uVar1 = FUN_0066a070();
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_cc,uVar1);
    uVar3 = FUN_005a4190(local_114);
    local_8._0_1_ = 0xe;
    uVar4 = FUN_007dedb0(0x16,0xffffffff);
    uVar3 = FUN_005a4150(local_248,uVar3,uVar4);
    local_8 = CONCAT31(local_8._1_3_,0xf);
    FUN_005a3f20(uVar3);
    FUN_00544470();
    break;
  case 4:
    std::ios_base::width((ios_base *)((int)local_dc + *(int *)(local_dc[0] + 4)),4);
    uVar1 = FUN_0066a080();
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_cc,uVar1);
    uVar3 = FUN_005a4190(local_184);
    local_8._0_1_ = 0x10;
    uVar4 = FUN_007dedb0(0x17,0xffffffff);
    uVar3 = FUN_005a4150(local_14c,uVar3,uVar4);
    local_8 = CONCAT31(local_8._1_3_,0x11);
    FUN_005a3f20(uVar3);
    FUN_00544470();
    break;
  case 5:
    uVar3 = 0xffffffff;
    iVar2 = FUN_0066a090(0xffffffff);
    uVar3 = FUN_007dedb0(*(undefined4 *)(&DAT_011796e0 + iVar2 * 4),uVar3);
    FUN_00552030(uVar3);
    goto switchD_005a424f_default;
  case 6:
    std::ios_base::width((ios_base *)((int)local_dc + *(int *)(local_dc[0] + 4)),8);
    iVar2 = FUN_0066a0a0();
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_cc,iVar2);
    uVar3 = FUN_005a4190(local_1f4);
    local_8._0_1_ = 0x12;
    uVar4 = FUN_007dedb0(0x52,0xffffffff);
    uVar3 = FUN_005a4150(local_1bc,uVar3,uVar4);
    local_8 = CONCAT31(local_8._1_3_,0x13);
    FUN_005a3f20(uVar3);
    FUN_00544470();
    break;
  default:
    goto switchD_005a424f_default;
  }
LAB_005a498d:
  local_8._0_1_ = 1;
  FUN_00544470();
switchD_005a424f_default:
  FUN_00542d50(0);
  FUN_00544e70(local_34,0,3,0,0);
  FUN_00541ae0(0);
  (**(code **)(**(int **)(local_18 + 0x184 + local_14 * 4) + 0x1c))(1);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_005a3cf0();
  local_8 = 0xffffffff;
  FUN_00544470();
LAB_005a4a15:
  local_14 = local_14 + 1;
  if (6 < local_14) {
    ExceptionList = local_10;
    return;
  }
  goto LAB_005a41f2;
}

