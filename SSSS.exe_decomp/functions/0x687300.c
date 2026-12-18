// rea decompile_all
// name: FUN_00687300
// address: 0x687300
// body: available
// range: 0x687300-0x68766f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00687300(void)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *in_ECX;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined1 local_60 [12];
  undefined1 local_54 [44];
  undefined1 local_28 [12];
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f130a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = (**(code **)(*in_ECX + 0x3c))();
  FUN_00684160(uVar4);
  iVar5 = FUN_00689200();
  if ((iVar5 != 0) || (iVar5 = FUN_00689390(), iVar5 == 0)) {
    FUN_006841f0(3);
  }
  local_1c = in_ECX + 2;
  uVar6 = FUN_0067e460();
  if (299 < uVar6) {
    FUN_006841f0(3);
  }
  iVar5 = (**(code **)(*in_ECX + 8))();
  if ((iVar5 == 0) && (iVar5 = FUN_0067e480(), iVar5 == 2)) {
    iVar5 = FUN_0067e460();
    if (iVar5 == 0) {
      FUN_00688c20();
      local_8 = 0;
      uVar4 = FUN_00681140();
      FUN_00688500(uVar4);
      uVar3 = FUN_00681b40();
      FUN_00688540(uVar3);
      uVar3 = FUN_006818c0();
      FUN_00688560(uVar3);
      uVar10 = 1;
      puVar9 = local_54;
      uVar4 = (**(code **)(*in_ECX + 0x3c))(puVar9,1);
      FUN_006845e0(uVar4,puVar9,uVar10);
      local_8 = 0xffffffff;
      FUN_006884f0();
    }
    uVar6 = 0;
    local_14 = 0;
    uVar4 = (**(code **)(*in_ECX + 0x3c))();
    iVar5 = FUN_00684640(uVar4);
    if (iVar5 != 0) {
      do {
        FUN_00688cc0();
        local_8 = 1;
        uVar7 = uVar6;
        uVar4 = (**(code **)(*in_ECX + 0x3c))(uVar6);
        uVar4 = FUN_00684690(uVar4,uVar7);
        uVar7 = uVar6;
        uVar10 = (**(code **)(*in_ECX + 0x3c))(uVar6,uVar4);
        uVar10 = FUN_006846e0(uVar10,uVar7);
        iVar5 = FUN_00688db0(uVar10,uVar4);
        if (iVar5 != 0) {
          iVar5 = FUN_00685e40(local_60);
          if (iVar5 == 0) {
            FUN_00684ad0(3);
            local_8 = 0xffffffff;
            FUN_00688d10();
            ExceptionList = local_10;
            return;
          }
          local_14 = 1;
          local_8 = 0xffffffff;
          FUN_00688d10();
          break;
        }
        local_8 = 0xffffffff;
        FUN_00688d10();
        uVar6 = uVar6 + 1;
        uVar4 = (**(code **)(*in_ECX + 0x3c))();
        uVar7 = FUN_00684640(uVar4);
      } while (uVar6 < uVar7);
    }
    FUN_00680140();
    uVar6 = 0;
    if (local_14 != 0) {
      FUN_00688e60();
      uVar10 = 1;
      puVar9 = local_28;
      local_8 = 2;
      uVar4 = (**(code **)(*in_ECX + 0x3c))(puVar9,1);
      FUN_006845e0(uVar4,puVar9,uVar10);
      pcVar1 = *(code **)(*in_ECX + 0x38);
      in_ECX[0xf9] = -1;
      in_ECX[0xfa] = 0;
      iVar5 = (*pcVar1)();
      if (iVar5 != 0) {
        iVar5 = 0;
        local_14 = 0;
        local_18 = 0;
        do {
          uVar7 = (**(code **)(*in_ECX + 0x3c))();
          if ((uVar6 != uVar7) && (uVar7 = (**(code **)(*in_ECX + 0x40))(), uVar6 != uVar7)) {
            uVar7 = (**(code **)(*in_ECX + 0x40))();
            if (uVar6 < uVar7) {
              iVar2 = in_ECX[0x42];
              uVar7 = (**(code **)(*(int *)(iVar5 + iVar2) + 0x18))();
              uVar7 = uVar7 & 0xffff;
              uVar4 = (**(code **)(*(int *)(iVar5 + iVar2) + 0x14))(uVar7);
              uVar8 = FUN_00681b40(uVar4);
              uVar8 = uVar8 & 0xffff;
              uVar10 = FUN_00684160(uVar6);
              FUN_00683cd0(uVar10,uVar8,uVar4,uVar7);
              in_ECX[0xfa] = in_ECX[0xfa] | 1 << ((byte)uVar6 & 0x1f);
              iVar5 = local_18;
            }
            else {
              in_ECX[0xf9] = uVar6;
            }
          }
          local_14 = local_14 + 0x44;
          iVar5 = iVar5 + 0x40;
          uVar6 = uVar6 + 1;
          local_18 = iVar5;
          uVar7 = (**(code **)(*in_ECX + 0x38))();
        } while (uVar6 < uVar7);
      }
      FUN_00683750();
      uVar6 = FUN_00681b40();
      uVar6 = uVar6 & 0xffff;
      uVar4 = FUN_0067f740(uVar6);
      FUN_006839f0(uVar4,uVar6);
      FUN_00684260(FUN_00686c00,0,0,0);
      local_8 = 0xffffffff;
      FUN_00688830();
      ExceptionList = local_10;
      return;
    }
  }
  else {
    FUN_00684ad0(3);
  }
  ExceptionList = local_10;
  return;
}

