// rea decompile_all
// name: FUN_005bf070
// address: 0x5bf070
// body: available
// range: 0x5bf070-0x5bf3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005bf070(void)

{
  int in_ECX;
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_198 [4];
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> local_188 [152];
  undefined1 local_f0 [28];
  int local_d4 [4];
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> local_c4 [152];
  undefined1 local_2c [4];
  void *local_28 [7];
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0d00f;
  local_28[6] = ExceptionList;
  local_28[0] = (void *)0x2;
  local_28[1] = (void *)0x3;
  local_28[2] = (void *)0x4;
  local_28[3] = (void *)0x5;
  local_28[4] = (void *)0x6;
  local_28[5] = (void *)0x21;
  ExceptionList = local_28 + 6;
  if (*(int *)(in_ECX + 0x1c8) < 6) {
    pvVar1 = local_28[*(int *)(in_ECX + 0x1c8)];
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = 1;
    uVar3 = 0;
    uVar2 = 0xffffffff;
    ExceptionList = local_28 + 6;
    FUN_00547b90(pvVar1,0xffffffff,0,1,0,0);
    uVar2 = FUN_007dedb0(pvVar1,uVar2);
    FUN_00544e70(uVar2,uVar3,uVar4,uVar5,uVar6);
  }
  FUN_005a3d10(3,1);
  local_8 = 0;
  std::ios_base::setf((ios_base *)((int)local_d4 + *(int *)(local_d4[0] + 4)),0x80);
  std::ios_base::width((ios_base *)((int)local_d4 + *(int *)(local_d4[0] + 4)),6);
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
            (local_c4,*(int *)(in_ECX + 0x1cc));
  uVar2 = FUN_005a4190(local_2c);
  local_8._0_1_ = 1;
  FUN_005a3f20(uVar2);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00544470();
  FUN_00543b60(0);
  FUN_00544e70(&DAT_01ae69dc,0,1,0,0);
  local_8 = 0xffffffff;
  FUN_005a3cf0();
  FUN_005a3d10(3,1);
  local_8 = 2;
  std::ios_base::setf((ios_base *)((int)local_d4 + *(int *)(local_d4[0] + 4)),0x80);
  std::ios_base::width((ios_base *)((int)local_d4 + *(int *)(local_d4[0] + 4)),6);
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
            (local_c4,*(int *)(in_ECX + 0x1d0));
  uVar2 = FUN_005a4190(local_2c);
  local_8._0_1_ = 3;
  FUN_005a3f20(uVar2);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00544470();
  FUN_00543b60(0);
  FUN_00544e70(&DAT_01ae6a10,0,1,0,0);
  local_8 = 0xffffffff;
  FUN_005a3cf0();
  FUN_005a3d10(3,1);
  local_8 = 4;
  std::ios_base::setf((ios_base *)((int)local_d4 + *(int *)(local_d4[0] + 4)),0x80);
  std::ios_base::width((ios_base *)((int)local_d4 + *(int *)(local_d4[0] + 4)),7);
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
            (local_c4,*(int *)(in_ECX + 0x1d4));
  uVar2 = FUN_005a4190(local_2c);
  local_8._0_1_ = 5;
  FUN_005a3f20(uVar2);
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_00544470();
  FUN_00543b60(0);
  FUN_00544e70(&DAT_01ae6a44,0,1,0,0);
  local_8 = 0xffffffff;
  FUN_005a3cf0();
  FUN_005a3d10(3,1);
  local_8 = 6;
  std::ios_base::setf((ios_base *)((int)local_198 + *(int *)(local_198[0] + 4)),0x80);
  std::ios_base::width((ios_base *)((int)local_198 + *(int *)(local_198[0] + 4)),7);
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
            (local_188,*(int *)(in_ECX + 0x1d8));
  uVar2 = FUN_005a4190(local_f0);
  local_8._0_1_ = 7;
  FUN_005a3f20(uVar2);
  local_8 = CONCAT31(local_8._1_3_,6);
  FUN_00544470();
  FUN_00543b60(0);
  FUN_00544e70(&DAT_01ae6a78,0,1,0,0);
  local_8 = 0xffffffff;
  FUN_005a3cf0();
  ExceptionList = local_28[6];
  return;
}

