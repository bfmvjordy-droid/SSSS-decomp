// rea decompile_all
// name: FUN_00601250
// address: 0x601250
// body: available
// range: 0x601250-0x6015d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00601250(undefined4 param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  undefined1 local_6c [28];
  undefined1 local_50 [56];
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0f5b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = in_ECX;
  local_14 = FUN_00607c90();
  FUN_005fe9c0();
  iVar2 = FUN_007c1110();
  if (iVar2 != 0) {
    iVar2 = FUN_007c1070(param_1,param_2);
    if (iVar2 != 0) {
      FUN_0040ef70("resource/");
      local_8 = 0;
      FUN_0040e660();
      local_8._0_1_ = 1;
      FUN_005f5270();
      cVar1 = FUN_00503180();
      if (cVar1 != '\0') {
        FUN_005f5270();
        uVar3 = FUN_00504930();
        uVar3 = FUN_0040bc50(local_6c,local_50,uVar3);
        local_8._0_1_ = 2;
        FUN_0040e620(uVar3);
        local_8._0_1_ = 1;
        FUN_0040e6c0();
        uVar3 = FUN_0040e6b0();
        iVar2 = FUN_005031e0(uVar3);
        in_ECX[0x19] = iVar2;
      }
      FUN_005f5270();
      cVar1 = FUN_00503180();
      if (cVar1 != '\0') {
        FUN_005f5270();
        uVar3 = FUN_00504930();
        uVar3 = FUN_0040bc50(local_6c,local_50,uVar3);
        local_8._0_1_ = 3;
        FUN_0040e620(uVar3);
        local_8._0_1_ = 1;
        FUN_0040e6c0();
        uVar3 = FUN_0040e6b0();
        iVar2 = FUN_005031e0(uVar3);
        in_ECX[0x1a] = iVar2;
      }
      FUN_005f5270();
      cVar1 = FUN_00503180();
      if (cVar1 != '\0') {
        FUN_005f5270();
        uVar3 = FUN_00504930();
        uVar3 = FUN_0040bc50(local_6c,local_50,uVar3);
        local_8._0_1_ = 4;
        FUN_0040e620(uVar3);
        local_8._0_1_ = 1;
        FUN_0040e6c0();
        uVar3 = FUN_0040e6b0();
        iVar2 = FUN_005031e0(uVar3);
        in_ECX[0x1b] = iVar2;
      }
      param_2 = 4;
      do {
        iVar2 = 0;
        do {
          if ((iVar2 == 3) || (iVar2 - 5U < 3)) {
            FUN_005f5270();
            cVar1 = FUN_00503180();
            if (cVar1 == '\0') {
              in_ECX = local_18;
            }
            else {
              FUN_005f5270();
              uVar3 = FUN_00504930();
              uVar3 = FUN_0040bc50(local_6c,local_50,uVar3);
              local_8._0_1_ = 5;
              FUN_0040e620(uVar3);
              local_8._0_1_ = 1;
              FUN_0040e6c0();
              uVar3 = FUN_0040e6b0();
              iVar4 = FUN_005031e0(uVar3);
              local_18[param_2 + iVar2 + 0x1b] = iVar4;
              in_ECX = local_18;
            }
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < 8);
        param_2 = param_2 + 8;
      } while (param_2 < 0x9c);
      FUN_005f5270();
      cVar1 = FUN_00503180();
      if (cVar1 != '\0') {
        FUN_005f5270();
        uVar3 = FUN_00504930();
        uVar3 = FUN_0040bc50(local_6c,local_50,uVar3);
        local_8._0_1_ = 6;
        FUN_0040e620(uVar3);
        local_8._0_1_ = 1;
        FUN_0040e6c0();
        uVar3 = FUN_0040e6b0();
        iVar2 = FUN_005031e0(uVar3);
        in_ECX[0x1e] = iVar2;
      }
      FUN_005f5270();
      cVar1 = FUN_00503180();
      if (cVar1 != '\0') {
        iVar2 = (**(code **)(*in_ECX + 4))();
        iVar2 = (iVar2 != 0) + 0x1b;
        FUN_005f5270(0);
        uVar3 = FUN_00503170();
        FUN_00503200(iVar2,uVar3);
        in_ECX[0xb7] = iVar2;
      }
      FUN_005f5270();
      cVar1 = FUN_00503180();
      if (cVar1 != '\0') {
        iVar2 = (**(code **)(*in_ECX + 4))();
        iVar2 = (iVar2 != 0) + 0x1d;
        FUN_005f5270(1);
        uVar3 = FUN_00503170();
        FUN_00503200(iVar2,uVar3);
        in_ECX[0xb8] = iVar2;
      }
      FUN_0040e6c0();
      FUN_0040e6c0();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}

