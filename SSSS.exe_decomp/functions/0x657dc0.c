// rea decompile_all
// name: FUN_00657dc0
// address: 0x657dc0
// body: available
// range: 0x657dc0-0x657e39 inclusive
// range: 0x657e40-0x657e96 inclusive
// range: 0x657ea0-0x657ef6 inclusive
// range: 0x657f00-0x657f56 inclusive
// range: 0x657f60-0x65811c inclusive
// range: 0x658120-0x6582ee inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00657dc0(void)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  undefined1 local_130 [4];
  undefined4 local_12c;
  char local_65;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f11c11;
  local_1c = ExceptionList;
  if (*(int *)(in_ECX + 0x28) == 0) {
    ExceptionList = &local_1c;
    puVar1 = (undefined1 *)((int)register0x00000010 + -4);
    if ((*(int *)(in_ECX + 0x24) != 0) &&
       (ExceptionList = &local_1c, puVar1 = (undefined1 *)((int)register0x00000010 + -4),
       (*(byte *)(*(int *)(in_ECX + 0x24) + 8) & 4) == 0)) {
      ExceptionList = &local_1c;
      iVar2 = FUN_00622de0();
      if (iVar2 != 0) {
        local_24 = FUN_00622de0();
        iVar2 = 0;
        if (0 < local_24) {
          do {
            piVar3 = (int *)FUN_00620870(iVar2);
            if (*piVar3 != 0) {
              FUN_00620870(iVar2);
              iVar4 = FUN_006324f0();
              if (iVar4 == 0) {
                ExceptionList = local_1c;
                return 0;
              }
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < local_24);
        }
      }
      iVar2 = FUN_00622e00();
      if (iVar2 != 0) {
        local_24 = FUN_00622e00();
        iVar2 = 0;
        if (0 < local_24) {
          do {
            piVar3 = (int *)FUN_00650040(iVar2);
            if (*piVar3 != 0) {
              FUN_00650040(iVar2);
              iVar4 = FUN_0062fc90();
              if (iVar4 == 0) {
                ExceptionList = local_1c;
                return 0;
              }
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < local_24);
        }
      }
      iVar2 = FUN_00622e20();
      if (iVar2 != 0) {
        local_24 = FUN_00622e20();
        iVar2 = 0;
        if (0 < local_24) {
          do {
            piVar3 = (int *)FUN_00620880(iVar2);
            if (*piVar3 != 0) {
              FUN_00620880(iVar2);
              iVar4 = FUN_0062fd70();
              if (iVar4 == 0) {
                ExceptionList = local_1c;
                return 0;
              }
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < local_24);
        }
      }
      iVar2 = FUN_00622e40();
      puVar1 = puStack_20;
      if (iVar2 != 0) {
        local_24 = FUN_00622e40();
        iVar2 = 0;
        puVar1 = puStack_20;
        if (0 < local_24) {
          do {
            piVar3 = (int *)FUN_00650050(iVar2);
            if (*piVar3 != 0) {
              FUN_00650050(iVar2);
              iVar4 = FUN_0062fde0();
              if (iVar4 == 0) {
                ExceptionList = local_1c;
                return 0;
              }
            }
            iVar2 = iVar2 + 1;
            puVar1 = puStack_20;
          } while (iVar2 < local_24);
        }
      }
    }
    puStack_20 = puVar1;
    iVar2 = *(int *)(in_ECX + 0x24);
    uVar5 = FUN_00650880(iVar2,*(undefined4 *)(iVar2 + 0x10));
    *(undefined4 *)(in_ECX + 0x28) = uVar5;
    iVar2 = FUN_00650890(iVar2,*(undefined4 *)(iVar2 + 0x14));
    *(int *)(in_ECX + 0x2c) = iVar2;
    *(int *)(in_ECX + 0x30) = iVar2 + 0x40;
    FUN_00651d00();
    iVar2 = *(int *)(*(int *)(in_ECX + 0x24) + 0x28);
    local_30 = iVar2;
    if (0 < iVar2) {
      FUN_0061d7a0(iVar2);
      local_24 = FUN_00617960(*(int *)(in_ECX + 0x24),
                              *(undefined4 *)(*(int *)(in_ECX + 0x24) + 0x2c));
      local_28 = 0;
      if (0 < iVar2) {
        do {
          iVar2 = *(int *)(in_ECX + 0x24);
          local_2c = 0;
          iVar6 = FUN_00617970(iVar2,*(undefined4 *)(iVar2 + 0x24));
          iVar4 = local_24;
          iVar7 = 0;
          if (0 < *(int *)(iVar2 + 0x20)) {
            do {
              if ((*(short *)(iVar6 + 8) == local_28) && ((*(byte *)(iVar6 + 10) & 0x10) != 0)) {
                local_2c = iVar6;
                break;
              }
              iVar7 = iVar7 + 1;
              iVar6 = iVar6 + 0x60;
            } while (iVar7 < *(int *)(iVar2 + 0x20));
          }
          local_34 = FUN_0061dea0(local_24,local_2c,0xffffffff);
          FUN_0061d9b0(&local_34);
          local_28 = local_28 + 1;
          local_24 = iVar4 + 0xc;
        } while (local_28 < local_30);
      }
    }
    iVar2 = *(int *)(in_ECX + 0x24);
    if (0 < *(int *)(iVar2 + 0x18)) {
      iVar4 = FUN_00617950(iVar2,*(undefined4 *)(iVar2 + 0x1c));
      *(int *)(in_ECX + 0x34) = iVar4;
      if (iVar4 == *(int *)(in_ECX + 0x30)) {
        *(undefined4 *)(in_ECX + 0x30) = 0;
      }
    }
    local_28 = *(int *)(iVar2 + 0x20);
    if (0 < local_28) {
      FUN_00655070(local_28);
      iVar2 = 0;
      if (0 < local_28) {
        do {
          local_30 = FUN_006436d0();
          FUN_00656270(&local_30);
          iVar2 = iVar2 + 1;
        } while (iVar2 < local_28);
      }
      iVar2 = *(int *)(in_ECX + 0x24);
      iVar4 = 0;
      if ((*(int *)(iVar2 + 0x18) == 0) && (*(int *)(iVar2 + 0x24) == *(int *)(iVar2 + 0x14) + 0x40)
         ) {
        *(undefined4 *)(in_ECX + 0x30) = 0;
      }
      local_2c = 0;
      if (0 < local_28) {
        do {
          FUN_00650030(iVar4);
          iVar2 = FUN_00651570();
          if (iVar2 != 0) {
            FUN_00650030(iVar4);
            iVar2 = FUN_0063c890();
            if (iVar2 != 0) {
              if (*(int *)(in_ECX + 0x16c) == 0) {
                local_30 = FUN_0063dc60(0x70);
                local_14 = 0;
                if (local_30 == 0) {
                  uVar5 = 0;
                }
                else {
                  uVar5 = FUN_00d0a190(1);
                }
                local_14 = 0xffffffff;
                *(undefined4 *)(in_ECX + 0x16c) = uVar5;
              }
              FUN_00650030(iVar4);
              iVar2 = FUN_00641b80(*(undefined4 *)(in_ECX + 0x16c));
              if (local_2c < iVar2) {
                local_2c = iVar2;
              }
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_28);
      }
      if (*(int *)(in_ECX + 0x16c) != 0) {
        FUN_00d0ad20();
        FUN_00c6a0d0();
        local_12c = *(undefined4 *)(in_ECX + 0x16c);
        FUN_0063c390(5);
        local_65 = (char)local_2c + '\x01';
        *(int *)(in_ECX + 0x170) = (int)local_65;
        local_30 = FUN_0063db80(0x220);
        local_14 = 1;
        if (local_30 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_00c58b40(local_130);
        }
        local_14 = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x168) = uVar5;
        FUN_00618780(uVar5,0);
      }
    }
    uVar5 = FUN_00653bc0();
    local_14 = 2;
    FUN_00657900(uVar5);
    local_14 = 0xffffffff;
    FUN_004096a0();
    uVar5 = FUN_00653bc0();
    local_14 = 3;
    FUN_00657900(uVar5);
    local_14 = 0xffffffff;
    FUN_004096a0();
    uVar5 = FUN_00653bc0();
    local_14 = 4;
    FUN_00657900(uVar5);
    local_14 = 0xffffffff;
    FUN_004096a0();
    uVar5 = FUN_00653bc0();
    local_14 = 5;
    FUN_00657900(uVar5);
    local_14 = 0xffffffff;
    FUN_004096a0();
  }
  ExceptionList = local_1c;
  return 1;
}

