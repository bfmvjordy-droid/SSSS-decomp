// rea decompile_all
// name: FUN_00686610
// address: 0x686610
// body: available
// range: 0x686610-0x6869ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00686610(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *in_ECX;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 local_68 [56];
  undefined1 local_30 [20];
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f13018;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar2 = (**(code **)(*in_ECX + 0x3c))();
  FUN_00684160(uVar2);
  iVar3 = FUN_00689200();
  if ((iVar3 != 0) || (iVar3 = FUN_00689390(), iVar3 == 0)) {
    FUN_006841f0(3);
  }
  iVar3 = (**(code **)(*in_ECX + 8))();
  if (iVar3 == 0) {
    local_1c = in_ECX + 2;
    iVar3 = FUN_0067e480();
    if (iVar3 == 3) {
      uVar2 = (**(code **)(*in_ECX + 0x3c))();
      iVar3 = FUN_00684640(uVar2);
      if (iVar3 != 0) {
        uVar8 = 0;
        do {
          FUN_00688cc0();
          local_8 = 0;
          uVar5 = uVar8;
          uVar2 = (**(code **)(*in_ECX + 0x3c))(uVar8);
          uVar2 = FUN_00684690(uVar2,uVar5);
          uVar5 = uVar8;
          uVar4 = (**(code **)(*in_ECX + 0x3c))(uVar8,uVar2);
          uVar4 = FUN_006846e0(uVar4,uVar5);
          iVar3 = FUN_00688db0(uVar4,uVar2);
          if (iVar3 != 0) {
            iVar3 = FUN_00685e40(local_68);
            if (iVar3 == 0) {
              FUN_00684ad0(3);
              local_8 = 0xffffffff;
              FUN_00688d10();
              ExceptionList = local_10;
              return;
            }
            uVar2 = (**(code **)(*in_ECX + 0x3c))(uVar8);
            FUN_00684730(uVar2,uVar8);
            local_8 = 0xffffffff;
            FUN_00688d10();
            pcVar1 = *(code **)(*in_ECX + 0x38);
            in_ECX[0xf9] = -1;
            uVar8 = 0;
            in_ECX[0xfa] = 0;
            iVar3 = (*pcVar1)();
            if (iVar3 != 0) {
              iVar3 = 0;
              local_14 = 0;
              local_18 = 0;
              do {
                uVar5 = (**(code **)(*in_ECX + 0x3c))();
                if ((uVar8 != uVar5) && (uVar5 = (**(code **)(*in_ECX + 0x40))(), uVar8 != uVar5)) {
                  FUN_00684160(uVar8);
                  iVar6 = FUN_00689380();
                  if (iVar6 == 0) {
                    uVar5 = (**(code **)(*in_ECX + 0x40))();
                    if (uVar8 < uVar5) {
                      iVar6 = in_ECX[0x42];
                      uVar5 = (**(code **)(*(int *)(iVar3 + iVar6) + 0x18))();
                      uVar5 = uVar5 & 0xffff;
                      uVar2 = (**(code **)(*(int *)(iVar3 + iVar6) + 0x14))(uVar5);
                      uVar7 = FUN_00681b40(uVar2);
                      uVar7 = uVar7 & 0xffff;
                      uVar4 = FUN_00684160(uVar8);
                      FUN_00683cd0(uVar4,uVar7,uVar2,uVar5);
                      in_ECX[0xfa] = in_ECX[0xfa] | 1 << ((byte)uVar8 & 0x1f);
                      iVar3 = local_18;
                    }
                    else {
                      in_ECX[0xf9] = uVar8;
                    }
                  }
                }
                local_14 = local_14 + 0x44;
                iVar3 = iVar3 + 0x40;
                uVar8 = uVar8 + 1;
                local_18 = iVar3;
                uVar5 = (**(code **)(*in_ECX + 0x38))();
              } while (uVar8 < uVar5);
            }
            FUN_00683750();
            uVar8 = FUN_00681b40();
            uVar8 = uVar8 & 0xffff;
            uVar2 = FUN_0067f740(uVar8);
            FUN_006839f0(uVar2,uVar8);
            FUN_00680140();
            FUN_00688e60();
            uVar4 = 1;
            puVar9 = local_30;
            local_8 = 1;
            uVar2 = (**(code **)(*in_ECX + 0x3c))(puVar9,1);
            FUN_006845e0(uVar2,puVar9,uVar4);
            FUN_00684260(FUN_00686c00,0,0,0);
            local_8 = 0xffffffff;
            FUN_00688830();
            ExceptionList = local_10;
            return;
          }
          local_8 = 0xffffffff;
          FUN_00688d10();
          uVar8 = uVar8 + 1;
          uVar2 = (**(code **)(*in_ECX + 0x3c))();
          uVar5 = FUN_00684640(uVar2);
        } while (uVar8 < uVar5);
      }
      uVar8 = 0;
      uVar2 = (**(code **)(*in_ECX + 0x3c))();
      iVar3 = FUN_00684640(uVar2);
      if (iVar3 == 0) {
        ExceptionList = local_10;
        return;
      }
      do {
        FUN_00688fe0();
        local_8 = 2;
        uVar5 = uVar8;
        uVar2 = (**(code **)(*in_ECX + 0x3c))(uVar8);
        uVar2 = FUN_00684690(uVar2,uVar5);
        uVar5 = uVar8;
        uVar4 = (**(code **)(*in_ECX + 0x3c))(uVar8,uVar2);
        uVar4 = FUN_006846e0(uVar4,uVar5);
        iVar3 = FUN_00688aa0(uVar4,uVar2);
        local_8 = 0xffffffff;
        if (iVar3 != 0) {
          FUN_00688980();
          in_ECX[0x39] = 1;
          in_ECX[0x3a] = 0;
          in_ECX[0x3b] = 0;
          FUN_0067e490(5);
          FUN_00684260(FUN_00685af0,0,0,0);
          ExceptionList = local_10;
          return;
        }
        FUN_00688980();
        uVar8 = uVar8 + 1;
        uVar2 = (**(code **)(*in_ECX + 0x3c))();
        uVar5 = FUN_00684640(uVar2);
      } while (uVar8 < uVar5);
      ExceptionList = local_10;
      return;
    }
  }
  FUN_00684ad0(3);
  ExceptionList = local_10;
  return;
}

