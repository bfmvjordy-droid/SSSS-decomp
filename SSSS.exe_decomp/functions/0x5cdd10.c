// rea decompile_all
// name: FUN_005cdd10
// address: 0x5cdd10
// body: available
// range: 0x5cdd10-0x5cddd6 inclusive
// range: 0x5cdde0-0x5cdfd8 inclusive
// range: 0x5cdfe0-0x5ce1f4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005cdd10(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  char local_a4 [128];
  int aiStack_24 [3];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  local_c = FUN_00607c90();
  iVar4 = 0;
  local_8 = 0;
  if ((0 < *(int *)(in_ECX + 0x188)) && (*(int *)(in_ECX + 0x188) < 4)) {
    (**(code **)(**(int **)(in_ECX + 0x164) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(1);
    FUN_00540c90(0,0x40a00000,0);
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(0);
    if (*(int *)(in_ECX + 0x184) == 0) {
      do {
        uVar1 = FUN_00526f00(iVar4);
        iVar2 = FUN_005ccb20(uVar1);
        aiStack_24[iVar4] = iVar2;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 3);
      local_c = 0;
      do {
        iVar4 = aiStack_24[local_c];
        if (-1 < iVar4) {
          uVar1 = FUN_00526f00(local_c);
          iVar2 = FUN_00577280(uVar1);
          if (local_8 == 0) {
            if (-1 < iVar2) {
              sprintf(local_a4,"%d",iVar2);
              FUN_00542cd0(local_a4);
            }
            FUN_00540c90(0,0x40a00000,0);
            (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(1);
            FUN_0041c1e0(0xffffffff);
            uVar7 = 3;
            puVar6 = local_14;
            uVar5 = 0;
            uVar1 = 0xffffffff;
            FUN_00547b90(iVar4,0xffffffff,0,puVar6,3);
            uVar1 = FUN_007dedb0(iVar4,uVar1);
LAB_005cdfb9:
            FUN_005cbad0(uVar1,uVar5,puVar6,uVar7);
          }
          else {
            if (local_8 == 1) {
              if (-1 < iVar2) {
                sprintf(local_a4,"%d",iVar2);
                FUN_00542cd0(local_a4);
              }
              FUN_00540c90(0,0x40a00000,0);
              (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(1);
              FUN_0041c1e0(0xffffffff);
              uVar7 = 3;
              puVar6 = local_10;
              uVar5 = 0;
              uVar1 = 0xffffffff;
              FUN_00547b90(iVar4,0xffffffff,0,puVar6,3);
              uVar1 = FUN_007dedb0(iVar4,uVar1);
              goto LAB_005cdfb9;
            }
            if (local_8 == 2) {
              if (-1 < iVar2) {
                sprintf(local_a4,"%d",iVar2);
                FUN_00542cd0(local_a4);
              }
              FUN_00540c90(0,0x40a00000,0);
              (**(code **)(**(int **)(in_ECX + 0x180) + 0x1c))(1);
              FUN_0041c1e0(0xffffffff);
              uVar7 = 3;
              puVar6 = local_18;
              uVar5 = 0;
              uVar1 = 0xffffffff;
              FUN_00547b90(iVar4,0xffffffff,0,puVar6,3);
              uVar1 = FUN_007dedb0(iVar4,uVar1);
              goto LAB_005cdfb9;
            }
          }
          local_8 = local_8 + 1;
        }
        local_c = local_c + 1;
        if (2 < local_c) {
          return;
        }
      } while( true );
    }
    do {
      uVar1 = FUN_00526f10(iVar4);
      iVar2 = FUN_005ccb20(uVar1);
      aiStack_24[iVar4] = iVar2;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
    iVar4 = 0;
    do {
      iVar2 = aiStack_24[iVar4];
      if (-1 < iVar2) {
        uVar1 = FUN_00526f10(iVar4);
        iVar3 = FUN_00577280(uVar1);
        if (local_8 == 0) {
          if (-1 < iVar3) {
            sprintf(local_a4,"%d",iVar3);
            FUN_00542cd0(local_a4);
          }
          FUN_00540c90(0,0x40a00000,0);
          (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(1);
          FUN_0041c1e0(0xffffffff);
          uVar7 = 3;
          puVar6 = local_18;
          uVar5 = 0;
          uVar1 = 0xffffffff;
          FUN_00547b90(iVar2,0xffffffff,0,puVar6,3);
          uVar1 = FUN_007dedb0(iVar2,uVar1);
LAB_005ce1db:
          FUN_005cbad0(uVar1,uVar5,puVar6,uVar7);
        }
        else {
          if (local_8 == 1) {
            if (-1 < iVar3) {
              sprintf(local_a4,"%d",iVar3);
              FUN_00542cd0(local_a4);
            }
            FUN_00540c90(0,0x40a00000,0);
            (**(code **)(**(int **)(in_ECX + 0x178) + 0x1c))(1);
            FUN_0041c1e0(0xffffffff);
            uVar7 = 3;
            puVar6 = local_10;
            uVar5 = 0;
            uVar1 = 0xffffffff;
            FUN_00547b90(iVar2,0xffffffff,0,puVar6,3);
            uVar1 = FUN_007dedb0(iVar2,uVar1);
            goto LAB_005ce1db;
          }
          if (local_8 == 2) {
            if (-1 < iVar3) {
              sprintf(local_a4,"%d",iVar3);
              FUN_00542cd0(local_a4);
            }
            FUN_00540c90(0,0x40a00000,0);
            (**(code **)(**(int **)(in_ECX + 0x180) + 0x1c))(1);
            FUN_0041c1e0(0xffffffff);
            uVar7 = 3;
            puVar6 = local_14;
            uVar5 = 0;
            uVar1 = 0xffffffff;
            FUN_00547b90(iVar2,0xffffffff,0,puVar6,3);
            uVar1 = FUN_007dedb0(iVar2,uVar1);
            goto LAB_005ce1db;
          }
        }
        local_8 = local_8 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
  }
  return;
}

