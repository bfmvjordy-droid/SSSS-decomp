// rea decompile_all
// name: FUN_005b9f10
// address: 0x5b9f10
// body: available
// range: 0x5b9f10-0x5ba461 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005b9f10(uint param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  int local_1d0 [4];
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> local_1c0 [152];
  int local_128 [4];
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> local_118 [152];
  undefined1 local_80 [28];
  undefined1 local_64 [28];
  undefined1 local_48 [28];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0cb26;
  local_10 = ExceptionList;
  if (param_1 < 4) {
    if (param_2 == 0) {
      if (*(int *)(in_ECX + 0x348 + param_1 * 4) != 0) {
        ExceptionList = &local_10;
        FUN_00508100();
        FUN_00540c90(0x42c80000,0x42de0000,0);
        FUN_00508100();
        FUN_00540c90(0x42c80000,0x42de0000,0);
        FUN_00508100();
        FUN_00540c90(0x42c80000,0x42cc0000,0);
        FUN_00508100();
        FUN_00540c90(0x42c80000,0x42de0000,0);
        FUN_00508100();
        FUN_00540c90(0x42c80000,0x42de0000,0);
        *(undefined4 *)(in_ECX + 0x348 + uVar1 * 4) = 0;
      }
    }
    else if (*(int *)(in_ECX + 0x348 + param_1 * 4) == 0) {
      ExceptionList = &local_10;
      (**(code **)(**(int **)(in_ECX + 0x1e4 + param_1 * 4) + 0x1c))(0);
      FUN_00508100();
      FUN_00540c90(0,0x40a00000,0);
      (**(code **)(**(int **)(in_ECX + 500 + uVar1 * 4) + 0x1c))(1);
      FUN_00508100();
      FUN_00540c90(0,0x40a00000,0);
      (**(code **)(**(int **)(in_ECX + 0x204 + uVar1 * 4) + 0x1c))(0);
      FUN_00508100();
      FUN_00540c90(0,0x40c00000,0);
      (**(code **)(**(int **)(in_ECX + 0x214 + uVar1 * 4) + 0x1c))(0);
      FUN_00508100();
      FUN_00540c90(0,0x40a00000,0);
      (**(code **)(**(int **)(in_ECX + 0x224 + uVar1 * 4) + 0x1c))(0);
      FUN_00508100();
      FUN_00540c90(0,0x40a00000,0);
      FUN_00569590();
      local_8 = 0;
      FUN_005a3d10(3,1);
      local_8._0_1_ = 1;
      std::ios_base::setf((ios_base *)((int)local_1d0 + *(int *)(local_1d0[0] + 4)),0x80);
      std::ios_base::width((ios_base *)((int)local_1d0 + *(int *)(local_1d0[0] + 4)),2);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                (local_1c0,(uint)*(byte *)(uVar1 * 0x2c + 0x2ac + in_ECX));
      param_1 = FUN_005a4190(local_48);
      local_8._0_1_ = 2;
      uVar2 = FUN_007dedb0(0x4e,0xffffffff);
      uVar2 = FUN_005a4150(local_2c,param_1,uVar2);
      local_8._0_1_ = 3;
      FUN_005a3f20(uVar2);
      FUN_00544470();
      local_8._0_1_ = 1;
      FUN_00544470();
      (**(code **)(**(int **)(in_ECX + 0x25c + uVar1 * 4) + 0x1c))(1);
      FUN_00542d50(2);
      FUN_00544e70(local_64,0,1,0,0);
      uVar2 = FUN_0053f7f0(&param_1);
      FUN_00543450(uVar2);
      uVar2 = FUN_0041c330(0x95,0xd8,0xff,0xff);
      FUN_00543590(0x40000000,uVar2);
      FUN_00569590();
      local_8._0_1_ = 4;
      FUN_005a3d10(3,1);
      local_8._0_1_ = 5;
      std::ios_base::setf((ios_base *)((int)local_128 + *(int *)(local_128[0] + 4)),0x80);
      std::ios_base::width((ios_base *)((int)local_128 + *(int *)(local_128[0] + 4)),2);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                (local_118,(uint)*(byte *)(uVar1 * 0x2c + 0x2ad + in_ECX));
      uVar2 = FUN_005a4190(local_2c);
      local_8._0_1_ = 6;
      uVar3 = FUN_007dedb0(0x4f,0xffffffff);
      uVar2 = FUN_005a4150(local_48,uVar2,uVar3);
      local_8._0_1_ = 7;
      FUN_005a3f20(uVar2);
      FUN_00544470();
      local_8._0_1_ = 5;
      FUN_00544470();
      (**(code **)(**(int **)(in_ECX + 0x26c + uVar1 * 4) + 0x1c))(1);
      FUN_00542d50(2);
      FUN_00544e70(local_80,0,1,0,0);
      uVar2 = FUN_0053f7f0(&param_1);
      FUN_00543450(uVar2);
      uVar2 = FUN_0041c330(0x95,0xd8,0xff,0xff);
      FUN_00543590(0x40000000,uVar2);
      *(int *)(in_ECX + 0x348 + uVar1 * 4) = param_2;
      local_8._0_1_ = 4;
      FUN_005a3cf0();
      FUN_00544470();
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_005a3cf0();
      FUN_00544470();
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}

