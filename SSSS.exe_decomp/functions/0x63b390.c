// rea decompile_all
// name: FUN_0063b390
// address: 0x63b390
// body: available
// range: 0x63b390-0x63b507 inclusive
// range: 0x63b510-0x63b83d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0063b390(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  short *psVar7;
  undefined4 *puVar8;
  int *in_ECX;
  undefined4 uVar9;
  undefined1 local_170 [64];
  undefined1 local_130 [64];
  undefined4 local_f0 [16];
  undefined4 local_b0 [18];
  undefined1 local_68 [4];
  undefined1 local_64 [4];
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  int local_44;
  int local_40;
  undefined4 *local_3c;
  int local_38;
  int local_34;
  int *local_30;
  uint *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_48 + 0x44;
  puStack_18 = &LAB_00f1153b;
  local_1c = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_1c;
  local_30 = in_ECX;
  iVar2 = FUN_00620890();
  if (iVar2 == 1) {
    uVar3 = FUN_00620830(0);
    puVar4 = (undefined4 *)FUN_006208a0(0);
    uVar3 = FUN_0063ae30(*puVar4,uVar3);
    local_14 = 0xffffffff;
    thunk_FUN_00627650();
    ExceptionList = local_1c;
    return uVar3;
  }
  if (*in_ECX == 0) {
    psVar7 = (short *)in_ECX[1];
    if (psVar7 != (short *)0x0) {
      iVar2 = FUN_00617a30(psVar7,*(undefined4 *)(psVar7 + 4));
      local_34 = FUN_00617a40(iVar2 + in_ECX[2] * 8,*(undefined4 *)(iVar2 + 4 + in_ECX[2] * 8));
      if (local_34 != 0) {
        iVar2 = FUN_00617a20(psVar7,*(undefined4 *)(psVar7 + 2));
        local_44 = (int)*psVar7;
        local_38 = 0;
        if (0 < local_44) {
          local_2c = (uint *)(iVar2 + 4);
          do {
            iVar2 = local_38;
            iVar5 = FUN_0063a9a0(local_34,in_ECX[3],local_b0);
            if (iVar5 != 0) {
              uVar6 = *local_2c & 3;
              if (uVar6 == 0) {
                puVar4 = (undefined4 *)FUN_00623570(local_60);
                local_24 = *puVar4;
                puVar4 = (undefined4 *)FUN_006221b0(local_58);
                local_28 = *puVar4;
                uVar3 = FUN_006235b0(local_48);
                cVar1 = FUN_00625b00(uVar3);
                if (cVar1 != '\0') {
                  do {
                    iVar5 = iVar2;
                    FUN_00622990(iVar2);
                    psVar7 = (short *)FUN_0062f450(iVar5);
                    iVar5 = (int)*psVar7;
                    local_40 = iVar5;
                    if (iVar5 != -1) {
                      local_3c = (undefined4 *)thunk_FUN_006226d0();
                      iVar2 = FUN_00429cd0();
                      iVar2 = (int)*(short *)(iVar2 + iVar5 * 0x50);
                      if (iVar2 == -1) {
                        puVar4 = local_b0;
                      }
                      else {
                        FUN_0062f7b0(local_130,iVar2);
                        puVar4 = (undefined4 *)FUN_0041c4f0(local_170,local_130);
                      }
                      uVar6 = *local_2c;
                      puVar8 = local_f0;
                      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                        *puVar8 = *puVar4;
                        puVar4 = puVar4 + 1;
                        puVar8 = puVar8 + 1;
                      }
                      if ((uVar6 & 4) == 0) {
                        FUN_00622bd0(local_f0,local_40);
                      }
                      else {
                        FUN_0063ab80(*local_3c,local_f0,local_40);
                      }
                      iVar2 = local_38;
                    }
                    FUN_0063a7f0();
                    FUN_006229a0();
                    uVar3 = FUN_006235b0(local_48);
                    cVar1 = FUN_00625b00(uVar3);
                  } while (cVar1 != '\0');
                  in_ECX = local_30;
                }
              }
              else if (uVar6 == 1) {
                puVar4 = (undefined4 *)FUN_00623570(local_68);
                local_24 = *puVar4;
                puVar4 = (undefined4 *)FUN_006221b0(local_54);
                local_28 = *puVar4;
                uVar3 = FUN_006235b0(local_50);
                cVar1 = FUN_00625b00(uVar3);
                while (cVar1 != '\0') {
                  iVar5 = iVar2;
                  FUN_00622990(iVar2);
                  psVar7 = (short *)FUN_0062f450(iVar5);
                  iVar5 = (int)*psVar7;
                  if (iVar5 != -1) {
                    if ((*local_2c & 4) == 0) {
                      puVar4 = local_b0;
                      thunk_FUN_006226d0(puVar4,iVar5);
                      FUN_00622bd0(puVar4,iVar5);
                    }
                    else {
                      puVar4 = local_b0;
                      puVar8 = (undefined4 *)thunk_FUN_006226d0(puVar4);
                      FUN_0063ab80(*puVar8,puVar4,iVar5);
                    }
                  }
                  FUN_0063a7f0();
                  FUN_006229a0();
                  uVar3 = FUN_006235b0(local_50);
                  cVar1 = FUN_00625b00(uVar3);
                }
              }
              else if (uVar6 == 2) {
                puVar4 = (undefined4 *)FUN_00623570(local_64);
                local_24 = *puVar4;
                puVar4 = (undefined4 *)FUN_006221b0(local_5c);
                local_28 = *puVar4;
                uVar3 = FUN_006235b0(local_4c);
                cVar1 = FUN_00625b00(uVar3);
                while (cVar1 != '\0') {
                  iVar5 = iVar2;
                  FUN_00622990(iVar2);
                  psVar7 = (short *)FUN_0062f450(iVar5);
                  iVar5 = (int)*psVar7;
                  if (iVar5 != -1) {
                    if ((*local_2c & 4) == 0) {
                      puVar4 = local_b0;
                      thunk_FUN_006226d0(puVar4,iVar5);
                      FUN_004cfb70(puVar4,iVar5);
                    }
                    else {
                      puVar4 = local_b0;
                      puVar8 = (undefined4 *)thunk_FUN_006226d0(puVar4);
                      FUN_0063a720(*puVar8,puVar4,iVar5);
                    }
                  }
                  FUN_0063a7f0();
                  FUN_006229a0();
                  uVar3 = FUN_006235b0(local_4c);
                  cVar1 = FUN_00625b00(uVar3);
                }
              }
            }
            local_34 = local_34 + 8;
            local_2c = local_2c + 2;
            local_38 = iVar2 + 1;
          } while (local_38 < local_44);
        }
        goto LAB_0063b497;
      }
    }
  }
  else {
    uVar9 = 0;
    uVar3 = 0;
    FUN_00437fa0(0,0);
    iVar2 = FUN_00437e80(uVar3,uVar9);
    if (*(char *)(iVar2 + 8) == '\0') {
      puVar4 = (undefined4 *)FUN_00623570(&local_44);
      local_24 = *puVar4;
      uVar3 = FUN_006235b0(&local_30);
      cVar1 = FUN_00625b00(uVar3);
      while (cVar1 != '\0') {
        iVar2 = *in_ECX;
        uVar3 = 0;
        thunk_FUN_006226d0(iVar2,0);
        FUN_004252a0(iVar2,uVar3);
        FUN_0063a7f0();
        uVar3 = FUN_006235b0(&local_30);
        cVar1 = FUN_00625b00(uVar3);
      }
LAB_0063b497:
      local_14 = 0xffffffff;
      thunk_FUN_00627650();
      ExceptionList = local_1c;
      return 1;
    }
  }
  local_14 = 0xffffffff;
  thunk_FUN_00627650();
  ExceptionList = local_1c;
  return 0;
}

