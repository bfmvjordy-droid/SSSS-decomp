// rea decompile_all
// name: FUN_00685700
// address: 0x685700
// body: available
// range: 0x685700-0x6857bc inclusive
// range: 0x6857c0-0x685aef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00685700(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  int *in_ECX;
  uint uVar10;
  undefined1 local_30 [12];
  undefined1 local_24 [8];
  int *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f12f58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*in_ECX + 8))();
  if (iVar3 == 0) {
    local_1c = in_ECX + 2;
    iVar3 = FUN_0067e480();
    if (iVar3 == 5) {
      iVar3 = FUN_0067e460();
      if (iVar3 == 0) {
        pcVar1 = *(code **)(*in_ECX + 0x38);
        uVar10 = 0;
        in_ECX[0x4c] = 0;
        iVar3 = (*pcVar1)();
        if (iVar3 != 0) {
          do {
            bVar9 = (byte)uVar10;
            uVar10 = uVar10 + 1;
            in_ECX[0x4c] = in_ECX[0x4c] | 1 << (bVar9 & 0x1f);
            uVar4 = (**(code **)(*in_ECX + 0x38))();
          } while (uVar10 < uVar4);
        }
      }
      uVar10 = 0;
      iVar3 = (**(code **)(*in_ECX + 0x38))();
      if (iVar3 != 0) {
        do {
          uVar4 = (**(code **)(*in_ECX + 0x40))();
          if (uVar10 != uVar4) {
            uVar4 = 0;
            local_14 = 0;
            iVar3 = FUN_00684640(uVar10);
            if (iVar3 != 0) {
              do {
                FUN_00689080();
                local_8 = 0;
                uVar5 = FUN_00684690(uVar10,uVar4);
                uVar6 = FUN_006846e0(uVar10,uVar4);
                iVar3 = FUN_006890d0(uVar6,uVar5);
                if (iVar3 != 0) {
                  iVar3 = (**(code **)(*in_ECX + 0x38))();
                  if (iVar3 != 0) {
                    uVar4 = 0;
                    do {
                      uVar7 = FUN_006889c0();
                      if ((1 << ((byte)uVar4 & 0x1f) & uVar7) == 0) {
                        FUN_00684160(uVar4);
                        FUN_00689230();
                      }
                      uVar4 = uVar4 + 1;
                      uVar7 = (**(code **)(*in_ECX + 0x38))();
                    } while (uVar4 < uVar7);
                  }
                  uVar4 = local_14;
                }
                local_8 = 0xffffffff;
                FUN_006889a0();
                uVar4 = uVar4 + 1;
                local_14 = uVar4;
                uVar7 = FUN_00684640(uVar10);
              } while (uVar4 < uVar7);
            }
          }
          uVar10 = uVar10 + 1;
          uVar4 = (**(code **)(*in_ECX + 0x38))();
        } while (uVar10 < uVar4);
      }
      local_14 = in_ECX[0x4c];
      iVar3 = (**(code **)(*in_ECX + 0x38))();
      iVar3 = iVar3 + -1;
      bVar9 = (byte)iVar3 & 0x1f;
      uVar10 = 1 << bVar9 | 1U >> 0x20 - bVar9;
      for (; -1 < iVar3; iVar3 = iVar3 + -1) {
        iVar8 = (**(code **)(*in_ECX + 0x40))();
        if (iVar3 != iVar8) {
          local_18 = FUN_00684160(iVar3);
          iVar8 = FUN_00689200();
          if ((iVar8 != 0) || (iVar8 = FUN_00689390(), iVar8 == 0)) {
            local_14 = local_14 & ~uVar10;
          }
        }
        uVar10 = uVar10 >> 1 | (uint)((uVar10 & 1) != 0) << 0x1f;
      }
      if (local_14 != in_ECX[0x4c]) {
        in_ECX[0x4c] = local_14;
        FUN_00689080();
        local_8 = 1;
        FUN_006889b0(in_ECX[0x4c]);
        uVar10 = 0;
        iVar3 = (**(code **)(*in_ECX + 0x38))();
        if (iVar3 != 0) {
          do {
            FUN_006845e0(uVar10,local_30,1);
            uVar10 = uVar10 + 1;
            uVar4 = (**(code **)(*in_ECX + 0x38))();
          } while (uVar10 < uVar4);
        }
        local_8 = 0xffffffff;
        FUN_006889a0();
      }
      FUN_00680140();
      if (in_ECX[0x3a] == 0) {
        ExceptionList = local_10;
        return;
      }
      FUN_00689030();
      local_8 = 2;
      uVar10 = 0;
      iVar3 = (**(code **)(*in_ECX + 0x38))();
      if (iVar3 != 0) {
        do {
          FUN_006845e0(uVar10,local_24,1);
          uVar10 = uVar10 + 1;
          uVar4 = (**(code **)(*in_ECX + 0x38))();
        } while (uVar10 < uVar4);
      }
      if (in_ECX[0x3b] != 0) {
        FUN_00683750();
        uVar10 = FUN_00681b40();
        uVar10 = uVar10 & 0xffff;
        uVar5 = FUN_0067f740(uVar10);
        FUN_006839f0(uVar5,uVar10);
        FUN_00682fc0();
        uVar2 = FUN_006815f0();
        FUN_00682e70(uVar2);
        uVar5 = FUN_00681140();
        FUN_00682e90(uVar5);
        uVar2 = FUN_00681b40();
        FUN_00682ed0(uVar2);
        uVar2 = FUN_006818c0();
        FUN_00682ef0(uVar2);
        FUN_00682f10((short)in_ECX[0x41]);
        uVar5 = FUN_0067f910();
        FUN_00682f70(uVar5);
        FUN_00683040();
      }
      in_ECX[0x38] = 0;
      in_ECX[0x39] = 0;
      in_ECX[0x3a] = 0;
      in_ECX[0x3b] = 0;
      FUN_0067e490(3);
      FUN_00684260(FUN_00686eb0,0,0,0);
      local_8 = 0xffffffff;
      FUN_00688990();
      ExceptionList = local_10;
      return;
    }
  }
  FUN_00684ad0(3);
  ExceptionList = local_10;
  return;
}

