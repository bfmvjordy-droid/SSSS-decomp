// rea decompile_all
// name: FUN_00686eb0
// address: 0x686eb0
// body: available
// range: 0x686eb0-0x68712c inclusive
// range: 0x687130-0x6872f4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00686eb0(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  SOCKET s;
  int *in_ECX;
  uint uVar10;
  undefined1 local_78 [72];
  uint local_30;
  uint local_2c;
  int *local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f13080;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*in_ECX + 8))();
  if (iVar3 == 0) {
    local_28 = in_ECX + 2;
    iVar3 = FUN_0067e480();
    if (iVar3 == 3) {
      if (in_ECX[0x38] != 0) {
        iVar3 = (**(code **)(*in_ECX + 0x40))();
        iVar4 = (**(code **)(*in_ECX + 0x3c))();
        if (iVar3 == iVar4) {
          FUN_00682fa0();
          FUN_00683730();
          FUN_0067e490(4);
          FUN_00684260(FUN_00686510,0,0,0);
          ExceptionList = local_10;
          return;
        }
      }
      FUN_00682f10((short)in_ECX[0x41]);
      local_24 = 0;
      iVar3 = (**(code **)(*in_ECX + 0x38))();
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        iVar4 = (**(code **)(*in_ECX + 0x40))();
        if (iVar3 != iVar4) {
          FUN_00684160(iVar3);
          iVar4 = FUN_00689200();
          if ((iVar4 != 0) || (iVar4 = FUN_00689390(), iVar4 == 0)) {
            FUN_00685320(iVar3);
            local_24 = 1;
          }
        }
      }
      uVar10 = 0;
      local_20 = 0;
      local_1c = 0;
      iVar3 = (**(code **)(*in_ECX + 0x38))();
      if (iVar3 != 0) {
        do {
          uVar5 = (**(code **)(*in_ECX + 0x40))();
          if (uVar10 != uVar5) {
            iVar3 = FUN_00684640(uVar10);
            while (iVar3 = iVar3 + -1, local_18 = iVar3, -1 < iVar3) {
              FUN_00688f40();
              local_8 = 0;
              uVar6 = FUN_00684690(uVar10,iVar3);
              uVar7 = FUN_006846e0(uVar10,iVar3);
              iVar4 = FUN_00688f90(uVar7,uVar6);
              if (iVar4 != 0) {
                FUN_00684730(uVar10,iVar3);
                local_14 = FUN_006888e0();
                local_2c = FUN_00688900();
                local_2c = local_2c & 0xffff;
                local_30 = FUN_00688920();
                local_30 = local_30 & 0xffff;
                uVar5 = 0;
                uVar10 = 1;
                iVar3 = (**(code **)(*in_ECX + 0x38))();
                if (iVar3 != 0) {
                  do {
                    piVar8 = (int *)FUN_00683fe0(uVar5);
                    iVar3 = (**(code **)(*piVar8 + 0x14))();
                    if (iVar3 == local_14) {
                      piVar8 = (int *)FUN_00683fe0(uVar5);
                      sVar2 = (**(code **)(*piVar8 + 0x18))();
                      if (sVar2 == (short)local_2c) {
                        piVar8 = (int *)FUN_00683fe0(uVar5);
                        sVar2 = (**(code **)(*piVar8 + 0x1c))();
                        if (sVar2 == (short)local_30) {
                          local_20 = local_20 | uVar10;
                          break;
                        }
                      }
                    }
                    uVar5 = uVar5 + 1;
                    uVar10 = uVar10 << 1 | (uint)((int)uVar10 < 0);
                    uVar9 = (**(code **)(*in_ECX + 0x38))();
                  } while (uVar5 < uVar9);
                }
                uVar10 = local_1c;
                iVar3 = local_18;
              }
              local_8 = 0xffffffff;
              FUN_006888c0();
            }
          }
          uVar10 = uVar10 + 1;
          local_1c = uVar10;
          uVar5 = (**(code **)(*in_ECX + 0x38))();
        } while (uVar10 < uVar5);
      }
      iVar3 = (**(code **)(*in_ECX + 0x38))();
      iVar3 = iVar3 + -1;
      bVar1 = (byte)iVar3 & 0x1f;
      uVar10 = 1 << bVar1 | 1U >> 0x20 - bVar1;
      for (; -1 < iVar3; iVar3 = iVar3 + -1) {
        if ((local_20 & uVar10) != 0) {
          FUN_00685320(iVar3);
          local_24 = 1;
        }
        uVar10 = uVar10 >> 1 | (uint)((uVar10 & 1) != 0) << 0x1f;
      }
      FUN_00680140();
      if (local_24 != 0) {
        FUN_00688cc0();
        local_8 = 1;
        FUN_00684070(local_78);
        uVar10 = 0;
        iVar3 = (**(code **)(*in_ECX + 0x38))();
        if (iVar3 != 0) {
          do {
            uVar5 = (**(code **)(*in_ECX + 0x40))();
            if (uVar10 != uVar5) {
              FUN_006845e0(uVar10,local_78,1);
            }
            uVar10 = uVar10 + 1;
            uVar5 = (**(code **)(*in_ECX + 0x38))();
          } while (uVar10 < uVar5);
        }
        FUN_00684260(FUN_00685490,0,0,0);
        local_8 = 0xffffffff;
        FUN_00688d10();
        ExceptionList = local_10;
        return;
      }
      uVar10 = FUN_0067f740();
      if (uVar10 <= (uint)in_ECX[0x41]) {
        s = FUN_00683770(&local_2c,&local_14);
        if (s == 0xffffffff) {
          ExceptionList = local_10;
          return;
        }
        do {
          shutdown(s,2);
          closesocket(s);
          s = FUN_00683770(&local_2c,&local_14);
        } while (s != 0xffffffff);
        ExceptionList = local_10;
        return;
      }
      iVar3 = FUN_00683770(&local_30,&local_18);
      if (iVar3 == -1) {
        ExceptionList = local_10;
        return;
      }
      FUN_00685260(0,0,0,local_30,0,0);
      FUN_00684160(in_ECX[0x41] + -1);
      FUN_006897c0(iVar3);
      FUN_00684260(FUN_006869f0,0,0,0);
      ExceptionList = local_10;
      return;
    }
  }
  FUN_00684ad0(3);
  ExceptionList = local_10;
  return;
}

