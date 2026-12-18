// rea decompile_all
// name: FUN_008f27b3
// address: 0x8f27b3
// body: available
// range: 0x8f27b3-0x8f2c51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f27b3(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined2 *in_ECX;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [4];
  int local_44;
  undefined4 *local_40;
  uint local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined1 *local_30;
  undefined4 local_18;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_34 + 0x30);
  local_3c = *(uint *)(in_ECX + 0x20);
  local_40 = (undefined4 *)0x0;
  local_54 = 0;
  if ((0 < *(int *)(local_3c + 0x40)) && (piVar5 = *(int **)(local_3c + 0x38), piVar5 != (int *)0x0)
     ) {
    do {
      iVar6 = *piVar5;
      if (*(int *)(iVar6 + 0x84) == *(int *)(in_ECX + 0xe)) {
        FUN_00904446(*(int *)(in_ECX + 0x1c) + 0x24c,*in_ECX,local_34,
                     *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x38));
        *(int *)(in_ECX + 0x20) = iVar6;
        *(undefined4 *)(in_ECX + 0x1e) = *(undefined4 *)(iVar6 + 0x50);
        uVar9 = FUN_008f6359(*(undefined4 *)(iVar6 + 0x50));
        *(undefined4 *)(in_ECX + 0xc) = uVar9;
        uVar9 = FUN_008f658b(uVar9);
        *(undefined4 *)(in_ECX + 0xe) = uVar9;
        *(undefined1 *)(in_ECX + 0x3d) = 3;
        *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x54) =
             *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x54);
        uVar1 = *local_30;
        uVar2 = local_30[1];
        *in_ECX = CONCAT11(local_30[2],local_30[3]);
        FUN_008f269b(CONCAT11(uVar1,uVar2));
        FUN_008f628e();
        FUN_008efb95(*(undefined4 *)(in_ECX + 0x20),*(undefined1 *)((int)in_ECX + 5),
                     *(undefined4 *)(in_ECX + 0xc));
        goto LAB_008f2c43;
      }
      piVar5 = (int *)piVar5[1];
    } while (piVar5 != (int *)0x0);
  }
  if (8 < *(int *)(in_ECX + 0x22) + 1U) {
    FUN_0091ebbb(1,"W2013112803:Data hierarchy overflow.");
    goto LAB_008f2c43;
  }
  FUN_008f628e();
  FUN_008efb95(*(undefined4 *)(in_ECX + 0x20),*(undefined1 *)((int)in_ECX + 5),
               *(undefined4 *)(in_ECX + 0xc));
  if ((*(int *)(*(int *)(in_ECX + 0x20) + 0x40) < 1) ||
     (iVar6 = *(int *)(*(int *)(in_ECX + 0x20) + 0x74), iVar6 == 0)) {
LAB_008f28db:
    local_38 = 0;
  }
  else {
    local_38 = 2;
    local_40 = (undefined4 *)FUN_008fd2d6();
    local_54 = iVar6;
    if (local_40 == (undefined4 *)0x0) goto LAB_008f28db;
  }
  iVar6 = FUN_008f4624(*(undefined4 *)(in_ECX + 0x20),"TRACK_TRANSITION_BY_SELECTOR");
  if (iVar6 != 0) {
    FUN_0091f234(iVar6 + 0x58,0xc,*(int *)(in_ECX + 0x20) + 0x58,0xc);
    *(undefined1 *)(iVar6 + 0x7e) = 1;
    *(undefined4 *)(iVar6 + 0x84) = *(undefined4 *)(in_ECX + 0xe);
    *(int *)(in_ECX + 0x20) = iVar6;
    iVar6 = FUN_008f6169(iVar6);
    *(int *)(in_ECX + 0x1e) = iVar6;
    if (iVar6 != 0) {
      FUN_008f61a9(iVar6);
      FUN_00904446(*(int *)(in_ECX + 0x1c) + 0x24c,*in_ECX,local_34,
                   *(undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x38));
      iVar6 = FUN_008f5e1d(*(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x22),
                           *(undefined4 *)(in_ECX + 0x20));
      if (iVar6 != 0) {
        iVar7 = FUN_008f60db();
        if (iVar7 == 0) {
          FUN_008f6a18(iVar6);
        }
        else {
          FUN_008e8303(*(undefined4 *)(iVar6 + 0x54),*(undefined4 *)(*(int *)(in_ECX + 0xe) + 0x4c))
          ;
          *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(in_ECX + 0x20);
          iVar8 = iVar6 + 0x48;
          if (*(int *)(*(int *)(in_ECX + 0x1e) + 0xc) == 0) {
            *(int *)(*(int *)(in_ECX + 0x1e) + 8) = iVar8;
          }
          else {
            *(undefined4 *)(iVar6 + 0x4c) = 0;
            *(int *)(*(int *)(*(int *)(in_ECX + 0x1e) + 0xc) + 4) = iVar8;
          }
          *(int *)(*(int *)(in_ECX + 0x1e) + 0xc) = iVar8;
          *(int *)(*(int *)(in_ECX + 0x1e) + 0x10) = *(int *)(*(int *)(in_ECX + 0x1e) + 0x10) + 1;
          *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x50) = *(undefined4 *)(in_ECX + 0x1e);
          if ((short)local_18 == -1) {
            FUN_008f1242(*(undefined4 *)(iVar6 + 0x54));
          }
          else {
            FUN_00905227(*(int *)(in_ECX + 0x1c) + 0x520,local_18,local_48);
            iVar8 = FUN_00907e84(*(undefined4 *)(iVar6 + 0x54),local_48);
            if (iVar8 == 0) {
              FUN_008f6117(iVar7);
              iVar7 = 0;
              *(undefined1 *)(iVar6 + 0x40) = 1;
            }
          }
          if (iVar7 != 0) {
            *(undefined4 *)(iVar7 + 8) = 2;
            *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar6 + 0x38);
            *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(in_ECX + 0x1e);
            *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(in_ECX + 0xe);
            FUN_008f5fcf(iVar7);
          }
          *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(in_ECX + 6);
          *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(in_ECX + 10);
          *(undefined4 *)(iVar6 + 0x104) = 0;
          *(undefined4 *)(iVar6 + 0x108) = 0;
          *(undefined2 *)(iVar6 + 0x10e) = 0;
          *(undefined2 *)(iVar6 + 0x101) = 0xffff;
          *(undefined1 *)(iVar6 + 0x103) = 0xff;
          *(undefined2 *)(iVar6 + 0x3c) = *in_ECX;
          if (*(char *)(iVar6 + 0x40) != '\x01') {
            in_ECX[0x3c] = 0;
            *(int *)(in_ECX + 0xc) = iVar6;
            local_44 = *(int *)(*(int *)(in_ECX + 0x20) + 0x78);
            iVar7 = FUN_008f5ff7();
            if (iVar7 != 0) {
              *(int *)(in_ECX + 0xe) = iVar7;
              *(undefined2 *)(iVar7 + 0xd4) = 0;
              *(undefined2 *)(iVar7 + 0xd6) = in_ECX[0x22];
              *(undefined2 *)(iVar7 + 10) = 0xffff;
              *(undefined4 *)(iVar7 + 0x14) = 0;
              *(undefined4 *)(iVar7 + 0x18) = 0;
              *(undefined4 *)(iVar7 + 0x40) = 0;
              *(undefined4 *)(iVar7 + 0x1c) = 0;
              *(undefined1 *)(iVar7 + 0xd) = 1;
              *(undefined4 *)(iVar7 + 0x3c) = 0;
              *(undefined4 *)(iVar7 + 0x38) = 0;
              FUN_008e8303(*(undefined4 *)(iVar7 + 0x4c),*(undefined4 *)(iVar6 + 0x54));
              if (*(int *)(iVar6 + 0xec) == 0) {
                *(int *)(iVar6 + 0xe8) = iVar7;
              }
              else {
                *(undefined4 *)(iVar7 + 4) = 0;
                *(int *)(*(int *)(iVar6 + 0xec) + 4) = iVar7;
              }
              *(int *)(iVar6 + 0xf0) = *(int *)(iVar6 + 0xf0) + 1;
              *(int *)(iVar6 + 0xec) = iVar7;
              if (local_44 != 0) {
                FUN_008dbccc(local_44,local_38 != 0);
                local_38 = local_38 | 0x10000;
              }
              *(undefined1 *)(in_ECX + 0x3d) = 3;
              *(uint *)(*(int *)(in_ECX + 0x20) + 0x54) =
                   *(uint *)(*(int *)(in_ECX + 0x20) + 0x54) | local_38;
              uVar1 = *local_30;
              uVar2 = local_30[1];
              *in_ECX = CONCAT11(local_30[2],local_30[3]);
              FUN_008f269b(CONCAT11(uVar1,uVar2));
              FUN_008f628e();
              FUN_008efb95(*(undefined4 *)(in_ECX + 0x20),0,iVar6);
              uVar4 = local_3c;
              puVar3 = local_40;
              if (local_40 == (undefined4 *)0x0) {
                iVar6 = *(int *)(local_3c + 0x78);
                local_3c = (uint)*(ushort *)(iVar6 + 0x94);
                *(undefined4 *)(iVar6 + 0x94) = 0;
                uVar9 = FUN_008f4679(*(undefined4 *)(in_ECX + 0x20));
                FUN_008dc345(iVar6,uVar9);
                *(uint *)(iVar6 + 0x94) = local_3c & 0xffff;
                if (DAT_01ff3de4 != (code *)0x0) {
                  iVar6 = *(int *)(*(int *)(in_ECX + 0x20) + 0x84);
                  FUN_0091f250(&local_50,0,0x10);
                  local_50 = *(undefined4 *)(uVar4 + 0x44);
                  local_4c = FUN_008f4679(uVar4);
                  FUN_008e0d30(*(undefined2 *)(iVar6 + 0xde),*(undefined2 *)(iVar6 + 0xdc),local_48,
                               &local_44);
                  (*DAT_01ff3de4)(DAT_01ff3de8,&local_50);
                }
              }
              else {
                *local_40 = 7;
                uVar9 = FUN_008f4679(*(undefined4 *)(in_ECX + 0x20));
                puVar3[3] = uVar9;
                uVar9 = FUN_008f4679(local_3c);
                puVar3[4] = uVar9;
                *(undefined1 *)(*(int *)(in_ECX + 0x20) + 0x7f) = 1;
                FUN_008fd354(local_54,puVar3);
              }
            }
          }
        }
      }
    }
  }
LAB_008f2c43:
  __security_check_cookie(local_8 ^ (uint)(local_34 + 0x30));
  return;
}

