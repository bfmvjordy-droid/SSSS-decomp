// rea decompile_all
// name: FUN_0063bdf0
// address: 0x63bdf0
// body: available
// range: 0x63bdf0-0x63bf86 inclusive
// range: 0x63bf90-0x63c208 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0063bdf0(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  short *psVar7;
  undefined4 *puVar8;
  int *in_ECX;
  int iVar9;
  undefined4 uVar10;
  undefined1 local_120 [64];
  undefined4 local_e0 [16];
  undefined4 local_a0 [8];
  undefined1 local_80 [36];
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  int local_44;
  undefined4 *local_40;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30;
  uint *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_48 + 0x44;
  puStack_18 = &LAB_00f1155b;
  local_1c = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_1c;
  local_38 = in_ECX;
  iVar3 = FUN_006208b0();
  if (iVar3 == 1) {
    uVar4 = FUN_00620830(0);
    puVar5 = (undefined4 *)FUN_006208c0(0);
    uVar4 = FUN_0063bbe0(*puVar5,uVar4);
    local_14 = 0xffffffff;
    thunk_FUN_00627700();
    ExceptionList = local_1c;
    return uVar4;
  }
  iVar3 = *in_ECX;
  if (iVar3 == 0) {
    psVar7 = (short *)in_ECX[1];
    if (psVar7 != (short *)0x0) {
      iVar3 = FUN_00617a30(psVar7,*(undefined4 *)(psVar7 + 4));
      local_3c = FUN_00617a40(iVar3 + in_ECX[2] * 8,*(undefined4 *)(iVar3 + 4 + in_ECX[2] * 8));
      if (local_3c != 0) {
        iVar3 = FUN_00617a20(psVar7,*(undefined4 *)(psVar7 + 2));
        local_44 = (int)*psVar7;
        local_30 = 0;
        if (0 < local_44) {
          local_2c = (uint *)(iVar3 + 4);
          do {
            iVar3 = FUN_0063a9a0(local_3c,in_ECX[3],local_a0);
            if (iVar3 != 0) {
              if ((*local_2c & 3) == 0) {
                puVar5 = (undefined4 *)FUN_00623600(local_50);
                local_24 = *puVar5;
                puVar5 = (undefined4 *)FUN_006221b0(local_54);
                local_28 = *puVar5;
                uVar4 = FUN_00623640(local_4c);
                cVar2 = FUN_00625b20(uVar4);
                if (cVar2 != '\0') {
                  do {
                    iVar3 = local_30;
                    FUN_00622990(local_30);
                    psVar7 = (short *)FUN_0062f450(iVar3);
                    iVar3 = (int)*psVar7;
                    local_34 = iVar3;
                    if (iVar3 != -1) {
                      local_40 = (undefined4 *)thunk_FUN_006226f0();
                      iVar6 = FUN_0042b990();
                      iVar3 = (int)*(short *)(iVar6 + iVar3 * 8);
                      if (iVar3 == -1) {
                        puVar5 = local_a0;
                      }
                      else {
                        iVar6 = FUN_0042a7e0();
                        puVar5 = (undefined4 *)FUN_0041c4f0(local_120,iVar6 + iVar3 * 0x40);
                      }
                      uVar1 = *local_2c;
                      puVar8 = local_e0;
                      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
                        *puVar8 = *puVar5;
                        puVar5 = puVar5 + 1;
                        puVar8 = puVar8 + 1;
                      }
                      if ((uVar1 & 4) == 0) {
                        iVar3 = FUN_0042a7e0();
                        puVar5 = local_e0;
                        puVar8 = (undefined4 *)(iVar3 + local_34 * 0x40);
                        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
                          *puVar8 = *puVar5;
                          puVar5 = puVar5 + 1;
                          puVar8 = puVar8 + 1;
                        }
                      }
                      else {
                        FUN_0063ac30(*local_40,local_e0,local_34);
                      }
                    }
                    FUN_0063a820();
                    FUN_006229a0();
                    uVar4 = FUN_00623640(local_4c);
                    cVar2 = FUN_00625b20(uVar4);
                  } while (cVar2 != '\0');
                  in_ECX = local_38;
                }
              }
              else if ((*local_2c & 3) == 1) {
                puVar5 = (undefined4 *)FUN_00623600(local_58);
                local_24 = *puVar5;
                puVar5 = (undefined4 *)FUN_006221b0(local_5c);
                local_28 = *puVar5;
                uVar4 = FUN_00623640(local_48);
                cVar2 = FUN_00625b20(uVar4);
                iVar3 = local_30;
                while (local_30 = iVar3, cVar2 != '\0') {
                  FUN_00622990(iVar3);
                  psVar7 = (short *)FUN_0062f450(iVar3);
                  iVar3 = (int)*psVar7;
                  if (iVar3 != -1) {
                    if ((*local_2c & 4) == 0) {
                      thunk_FUN_006226f0();
                      iVar6 = FUN_0042a7e0();
                      puVar5 = local_a0;
                      puVar8 = (undefined4 *)(iVar3 * 0x40 + iVar6);
                      for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
                        *puVar8 = *puVar5;
                        puVar5 = puVar5 + 1;
                        puVar8 = puVar8 + 1;
                      }
                    }
                    else {
                      puVar5 = local_a0;
                      puVar8 = (undefined4 *)thunk_FUN_006226f0(puVar5,iVar3);
                      FUN_0063ac30(*puVar8,puVar5,iVar3);
                    }
                  }
                  FUN_0063a820();
                  FUN_006229a0();
                  uVar4 = FUN_00623640(local_48);
                  cVar2 = FUN_00625b20(uVar4);
                  in_ECX = local_38;
                  iVar3 = local_30;
                }
              }
            }
            local_3c = local_3c + 8;
            local_2c = local_2c + 2;
            local_30 = local_30 + 1;
          } while (local_30 < local_44);
        }
        goto LAB_0063bf14;
      }
    }
  }
  else {
    uVar10 = 0;
    uVar4 = 0;
    FUN_00437fa0(0,0);
    iVar6 = FUN_00437e80(uVar4,uVar10);
    if (*(char *)(iVar6 + 8) == '\0') {
      FUN_0063a300(iVar3);
      puVar5 = (undefined4 *)FUN_00623600(&local_44);
      local_24 = *puVar5;
      uVar4 = FUN_00623640(&local_34);
      cVar2 = FUN_00625b20(uVar4);
      while (cVar2 != '\0') {
        thunk_FUN_006226f0();
        FUN_0063bb50(local_80);
        FUN_0042ba40();
        FUN_0042bbb0();
        FUN_0063a820();
        uVar4 = FUN_00623640(&local_34);
        cVar2 = FUN_00625b20(uVar4);
      }
LAB_0063bf14:
      local_14 = 0xffffffff;
      thunk_FUN_00627700();
      ExceptionList = local_1c;
      return 1;
    }
  }
  local_14 = 0xffffffff;
  thunk_FUN_00627700();
  ExceptionList = local_1c;
  return 0;
}

