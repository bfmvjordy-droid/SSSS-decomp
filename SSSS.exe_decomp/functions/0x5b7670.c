// rea decompile_all
// name: FUN_005b7670
// address: 0x5b7670
// body: available
// range: 0x5b7670-0x5b7a8a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005b7670(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  void *pvVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_210 [4];
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> local_200 [152];
  int local_168 [4];
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> local_158 [152];
  undefined1 local_c0 [28];
  undefined1 local_a4 [28];
  undefined1 local_88 [28];
  undefined1 local_6c [28];
  undefined1 local_50 [28];
  undefined1 local_34 [8];
  void *local_2c [8];
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0c7c7;
  local_2c[7] = ExceptionList;
  iVar6 = param_1 * 0x34 + in_ECX;
  if ((*(int *)(iVar6 + 0x308) != 0) && (*(int *)(in_ECX + 0x4e8) != 0)) {
    ExceptionList = local_2c + 7;
    FUN_005a3d10(3,1);
    local_8 = 0;
    std::ios_base::setf((ios_base *)((int)local_210 + *(int *)(local_210[0] + 4)),0x80);
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
              (local_200,(uint)*(byte *)(iVar6 + 0x339));
    (**(code **)(**(int **)(in_ECX + 0x2e0) + 0x1c))(1);
    FUN_00542d50(2);
    uVar3 = FUN_005a4190(local_34);
    local_8._0_1_ = 1;
    FUN_00544e70(uVar3,0,1,0,0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00544470();
    local_2c[0] = (void *)0x27;
    local_2c[1] = (void *)0x36;
    local_2c[2] = (void *)0x39;
    local_2c[3] = (void *)0x37;
    local_2c[4] = (void *)0x38;
    (**(code **)(**(int **)(in_ECX + 0x2e8) + 0x1c))(1);
    FUN_00542d50(2);
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 1;
    uVar3 = 0;
    if (*(byte *)(iVar6 + 0x33a) == 4) {
      pvVar7 = (void *)0xc;
    }
    else {
      pvVar7 = local_2c[*(byte *)(iVar6 + 0x33a)];
    }
    uVar4 = FUN_007dedb0(pvVar7,0xffffffff);
    FUN_00544e70(uVar4,uVar3,uVar8,uVar9,uVar10);
    local_2c[5] = (void *)0xe8;
    local_2c[6] = (void *)0xe9;
    (**(code **)(**(int **)(in_ECX + 0x2f0) + 0x1c))(1);
    FUN_00542d50(2);
    uVar4 = 0;
    uVar10 = 0;
    uVar9 = 1;
    uVar8 = 0;
    uVar3 = FUN_007dedb0(local_2c[*(byte *)(iVar6 + 0x33b) + 5],0xffffffff);
    FUN_00544e70(uVar3,uVar8,uVar9,uVar10,uVar4);
    iVar2 = *(int *)(in_ECX + 0x4ec);
    local_2c[5] = (void *)0x1e;
    local_2c[6] = (void *)0x1f;
    FUN_005a3d10(3,1);
    local_8._0_1_ = 2;
    std::ios_base::setf((ios_base *)((int)local_168 + *(int *)(local_168[0] + 4)),0x80);
    std::ios_base::width((ios_base *)((int)local_168 + *(int *)(local_168[0] + 4)),9);
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
              (local_158,*(uint *)(iVar6 + 0x330));
    (**(code **)(**(int **)(in_ECX + 0x2f8) + 0x1c))(1);
    FUN_00542d50(2);
    if (*(int *)(in_ECX + 0x168) != 0) {
      FUN_00607c90();
      iVar5 = FUN_00601ad0();
      if (iVar5 == 9) {
        uVar3 = FUN_005a4190(local_88);
        local_8._0_1_ = 3;
        uVar8 = FUN_007dedb0(0x52,0xffffffff);
        uVar3 = FUN_005a4150(local_6c,uVar3,uVar8);
        local_8 = CONCAT31(local_8._1_3_,4);
        FUN_00544e70(uVar3,0,1,0,0);
        FUN_00544470();
      }
      else if (iVar5 == 10) {
        uVar3 = FUN_005a4190(local_50);
        local_8._0_1_ = 5;
        uVar8 = FUN_007dedb0(0x53,0xffffffff);
        uVar3 = FUN_005a4150(local_c0,uVar3,uVar8);
        local_8 = CONCAT31(local_8._1_3_,6);
        FUN_00544e70(uVar3,0,1,0,0);
        FUN_00544470();
      }
      else {
        uVar3 = FUN_005a4190(local_a4);
        pvVar7 = local_2c[(iVar2 != 0) + 5];
        uVar8 = 0xffffffff;
        local_8._0_1_ = 7;
        FUN_00547b90(pvVar7,0xffffffff);
        uVar8 = FUN_007dedb0(pvVar7,uVar8);
        uVar3 = FUN_005a4150(local_34,uVar3,uVar8);
        local_8 = CONCAT31(local_8._1_3_,8);
        FUN_00544e70(uVar3,0,1,0,0);
        FUN_00544470();
      }
      local_8._0_1_ = 2;
      FUN_00544470();
    }
    uVar1 = *(ushort *)(iVar6 + 0x334);
    local_2c[5] = (void *)0x2a;
    local_2c[6] = (void *)0xe2;
    (**(code **)(**(int **)(in_ECX + 0x300) + 0x1c))(1);
    FUN_00542d50(2);
    uVar4 = 0;
    uVar10 = 0;
    uVar9 = 1;
    uVar8 = 0;
    uVar3 = FUN_007dedb0(local_2c[uVar1 + 5],0xffffffff);
    FUN_00544e70(uVar3,uVar8,uVar9,uVar10,uVar4);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_005a3cf0();
    local_8 = 0xffffffff;
    FUN_005a3cf0();
  }
  ExceptionList = local_2c[7];
  return;
}

