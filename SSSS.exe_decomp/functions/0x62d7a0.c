// rea decompile_all
// name: FUN_0062d7a0
// address: 0x62d7a0
// body: available
// range: 0x62d7a0-0x62d90c inclusive
// range: 0x62d910-0x62db0c inclusive
// range: 0x62db10-0x62dbec inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0062d7a0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 local_9c [56];
  undefined1 local_64 [40];
  undefined1 local_3c [16];
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f10cae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = param_1;
  puVar1 = (undefined4 *)FUN_00622d70();
  puVar5 = in_ECX + 0x18;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  in_ECX[0x4c] = in_ECX[0x4c] & 0xfffffffc;
  FUN_0062d590();
  FUN_0062add0();
  iVar4 = FUN_00622de0();
  if (iVar4 != 0) {
    uVar2 = FUN_00622de0();
    FUN_0062d0e0(uVar2);
    uVar6 = 0;
    iVar4 = FUN_00622de0();
    if (iVar4 != 0) {
      do {
        FUN_006253a0();
        local_8 = 0;
        FUN_0062d510(local_3c);
        local_8 = 0xffffffff;
        FUN_0062a080();
        uVar6 = uVar6 + 1;
        uVar3 = FUN_00622de0();
      } while (uVar6 < uVar3);
    }
    if (0 < param_2) {
      iVar7 = 0;
      iVar4 = FUN_00622de0();
      if (0 < iVar4) {
        do {
          iVar4 = param_2;
          FUN_00622e80(iVar7);
          FUN_0062a090(iVar4);
          FUN_00622e80(iVar7);
          FUN_0062add0();
          iVar7 = iVar7 + 1;
          iVar4 = FUN_00622de0();
        } while (iVar7 < iVar4);
      }
      FUN_0062a090(param_2);
      FUN_0062add0();
    }
    local_18 = 0;
    iVar4 = FUN_00622de0();
    if (0 < iVar4) {
      do {
        puVar1 = (undefined4 *)FUN_00620870(local_18);
        local_1c = *puVar1;
        param_2 = 0;
        iVar4 = FUN_00640690(0);
        while (iVar4 != 0) {
          FUN_0040e660();
          local_8 = 1;
          uVar2 = FUN_0061e860();
          FUN_0040ef70(uVar2);
          local_8._0_1_ = 2;
          uVar2 = FUN_006316e0(local_9c,local_64);
          local_8._0_1_ = 3;
          FUN_0040e620(uVar2);
          FUN_0040e6c0();
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_0040e6c0();
          uVar2 = FUN_0040e6b0();
          iVar4 = FUN_00631820(uVar2);
          if (iVar4 != -1) {
            FUN_00622e80(local_18);
            local_14 = 0;
            iVar7 = FUN_006208e0();
            if (0 < iVar7) {
              do {
                iVar7 = FUN_00620900(local_14);
                if (*(short *)(iVar7 + 2) == iVar4) goto LAB_0062da1e;
                local_14 = local_14 + 1;
                iVar7 = FUN_006208e0();
              } while (local_14 < iVar7);
            }
            local_2c = (undefined2)param_2;
            local_2a = (undefined2)iVar4;
            local_28 = FUN_00626e30(local_18,iVar4);
            FUN_0062ad30(&local_2c);
            in_ECX[0x4c] = in_ECX[0x4c] | 1;
            FUN_00640690(param_2);
            iVar4 = FUN_00622dd0();
            if (iVar4 != 0) {
              in_ECX[0x4c] = in_ECX[0x4c] | 2;
            }
          }
LAB_0062da1e:
          local_8 = 0xffffffff;
          FUN_0040e6c0();
          param_2 = param_2 + 1;
          iVar4 = FUN_00640690(param_2);
        }
        FUN_00622d10(in_ECX + 0x18);
        local_1c = in_ECX[10];
        if (local_1c != 0) {
          param_2 = 0;
          iVar4 = FUN_00640690(0);
          while (iVar4 != 0) {
            FUN_0040e660();
            local_8 = 4;
            uVar2 = FUN_0061e860();
            FUN_0040ef70(uVar2);
            local_8._0_1_ = 5;
            uVar2 = FUN_006316e0(local_9c,local_64);
            local_8._0_1_ = 6;
            FUN_0040e620(uVar2);
            FUN_0040e6c0();
            local_8 = CONCAT31(local_8._1_3_,4);
            FUN_0040e6c0();
            uVar2 = FUN_0040e6b0();
            iVar4 = FUN_00631820(uVar2);
            if (iVar4 != -1) {
              local_14 = 0;
              iVar7 = FUN_006208e0();
              if (0 < iVar7) {
                do {
                  iVar7 = FUN_00620900(local_14);
                  if (*(short *)(iVar7 + 2) == iVar4) goto LAB_0062db8a;
                  local_14 = local_14 + 1;
                  iVar7 = FUN_006208e0();
                } while (local_14 < iVar7);
              }
              local_24 = (undefined2)param_2;
              local_22 = (undefined2)iVar4;
              local_20 = FUN_00626e30(local_18,iVar4);
              FUN_0062ad30(&local_24);
              in_ECX[0x4c] = in_ECX[0x4c] | 1;
              FUN_00640690(param_2);
              iVar4 = FUN_00622dd0();
              if (iVar4 != 0) {
                in_ECX[0x4c] = in_ECX[0x4c] | 2;
              }
            }
LAB_0062db8a:
            local_8 = 0xffffffff;
            FUN_0040e6c0();
            param_2 = param_2 + 1;
            iVar4 = FUN_00640690(param_2);
          }
          FUN_00622d10(in_ECX + 0x18);
        }
        iVar7 = local_18 + 1;
        local_18 = iVar7;
        iVar4 = FUN_00622de0();
      } while (iVar7 < iVar4);
    }
  }
  ExceptionList = local_10;
  return;
}

