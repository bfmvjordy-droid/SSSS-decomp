// rea decompile_all
// name: FUN_00982a80
// address: 0x982a80
// body: available
// range: 0x982a80-0x9831a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00982a80(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int local_44 [4];
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_44 + 0x10);
  iVar7 = *(int *)(param_1 + 0xc14);
  piVar5 = (int *)(param_1 + 0xb9c);
  piVar6 = local_44;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  local_1c = iVar7 / 3;
  uVar3 = iVar7 % 3;
  local_24 = *(uint *)(param_1 + 0x5e8) & 0x20;
  iVar7 = param_3 >> 1;
  local_20 = uVar3;
  if ((local_24 == 0) && (*(int *)(param_1 + 0x2e0) != 2)) goto LAB_00982f2c;
  if (*(int *)(param_1 + 0x318) == 3) {
    if ((*(int *)(param_1 + 0xb90) == 0) || (local_24 == 0)) {
      if ((int)uVar3 < 2) {
        if (uVar3 == local_1c) {
          uVar12 = 0x10;
          uVar11 = 0;
          uVar10 = 0;
          uVar9 = 0;
          uVar8 = 0;
          iVar2 = param_3;
          local_34 = local_44[0];
          goto LAB_00982b88;
        }
        (**(code **)(param_1 + 0xd14))
                  (param_1,param_1 + 0xc24,0,param_1 + 0xc30,0,0,1,0x10,8,param_2,param_3,
                   local_44[0],local_44[1],uVar3);
      }
      if ((int)local_1c < 2) {
        (**(code **)(param_1 + 0xd14))
                  (param_1,param_1 + 0xc24,1,param_1 + 0xc30,1,0,1,0x10,8,param_2,param_3,
                   local_44[0],local_44[1],local_1c);
      }
    }
    else {
      uVar4 = local_44[1] >> 1;
      if (*(int *)(param_1 + 0xb90) == 1) {
        if ((int)uVar3 < 2) {
          (**(code **)(param_1 + 0xd14))
                    (param_1,param_1 + 0xc24,*(undefined4 *)(param_1 + 0x5fc),param_1 + 0xc30,0,1,1,
                     0x10,8,param_2,iVar7,local_44[0],uVar4,uVar3);
        }
        if ((int)local_1c < 2) {
          local_44[1] = local_30 >> 1;
          uVar8 = *(undefined4 *)(param_1 + 0x604);
          uVar12 = 8;
          uVar11 = 1;
          uVar10 = 1;
          uVar9 = 1;
          iVar2 = iVar7;
          uVar3 = local_1c;
LAB_00982b88:
          (**(code **)(param_1 + 0xd14))
                    (param_1,param_1 + 0xc24,uVar8,param_1 + 0xc30,uVar9,uVar10,uVar11,0x10,uVar12,
                     param_2,iVar2,local_34,local_44[1],uVar3);
        }
      }
      else if (*(int *)(param_1 + 0xb90) == 2) {
        local_24 = uVar4;
        FUN_009827c0(param_1,&local_18,param_1 + 0x68c,local_44[0],uVar4);
        if (local_20 < 2) {
          local_20 = iVar7;
          (**(code **)(param_1 + 0xd14))
                    (param_1,param_1 + 0xc24,0,param_1 + 0xc30,0,1,1,0x10,8,param_2,iVar7,
                     local_44[0],local_24,0);
          (**(code **)(param_1 + 0xd14))
                    (param_1,param_1 + 0xc24,1,param_1 + 0xc30,0,1,1,0x10,8,param_2,local_20,
                     local_18,local_14,1);
        }
        if ((int)local_1c < 2) {
          local_20 = iVar7;
          (**(code **)(param_1 + 0xd14))
                    (param_1,param_1 + 0xc24,1,param_1 + 0xc30,1,1,1,0x10,8,param_2,iVar7,
                     local_44[0],local_24,0);
          (**(code **)(param_1 + 0xd14))
                    (param_1,param_1 + 0xc24,0,param_1 + 0xc30,1,1,1,0x10,8,param_2,local_20,
                     local_10,local_c,1);
        }
      }
      else {
LAB_00982ee2:
        *(int *)(param_1 + 0xce4) = *(int *)(param_1 + 0xce4) + 1;
      }
    }
  }
  else {
    local_1c = (uint)(*(int *)(param_1 + 0x318) == 2);
    if (((*(int *)(param_1 + 0x2e0) != 2) || (*(int *)(param_1 + 0xc0c) == 0)) ||
       (iVar2 = param_1 + 0xc18, local_1c == *(uint *)(param_1 + 0x5fc))) {
      iVar2 = param_1 + 0xc24;
    }
    iVar1 = *(int *)(param_1 + 0xb90);
    if ((iVar1 == 1) || (local_24 == 0)) {
      if ((int)uVar3 < 2) {
        (**(code **)(param_1 + 0xd14))
                  (param_1,iVar2,*(undefined4 *)(param_1 + 0x5fc),param_1 + 0xc30,0,1,1,0x10,0x10,
                   param_2,param_3,local_44[0],local_44[1],uVar3);
      }
    }
    else if (iVar1 == 3) {
      if ((int)uVar3 < 2) {
        (**(code **)(param_1 + 0xd14))
                  (param_1,iVar2,*(undefined4 *)(param_1 + 0x5fc),param_1 + 0xc30,0,1,1,0x10,8,
                   param_2,param_3,local_44[0],local_44[1],uVar3);
        if (((*(int *)(param_1 + 0x2e0) != 2) || (*(int *)(param_1 + 0xc0c) == 0)) ||
           (iVar2 = param_1 + 0xc18, local_1c == *(uint *)(param_1 + 0x604))) {
          iVar2 = param_1 + 0xc24;
        }
        (**(code **)(param_1 + 0xd14))
                  (param_1,iVar2,*(undefined4 *)(param_1 + 0x604),param_1 + 0xc30,0,1,1,0x10,8,
                   param_2,param_3 + 8,local_34,local_30,local_20);
      }
    }
    else {
      if (iVar1 != 2) goto LAB_00982ee2;
      if (*(int *)(param_1 + 0xc0c) == 0) {
        local_24 = param_1 + 0xc24;
      }
      else {
        local_24 = param_1 + 0xc18;
      }
      FUN_009827c0(param_1,&local_18,param_1 + 0x68c,local_44[0],local_44[1]);
      (**(code **)(param_1 + 0xd14))
                (param_1,param_1 + 0xc24,local_1c,param_1 + 0xc30,0,1,1,0x10,0x10,param_2,param_3,
                 local_44[0],local_44[1],0);
      (**(code **)(param_1 + 0xd14))
                (param_1,local_24,local_1c == 0,param_1 + 0xc30,0,1,1,0x10,0x10,param_2,param_3,
                 local_18,local_14,1);
    }
  }
  local_1c = 1;
  local_20 = 1;
LAB_00982f2c:
  if ((*(byte *)(param_1 + 0x5e8) & 0x10) != 0) {
    if (*(int *)(param_1 + 0x318) == 3) {
      if (*(int *)(param_1 + 0xb90) == 0) {
        if (local_20 < 2) {
          if (local_20 == local_1c) {
            (**(code **)(param_1 + 0xd14))
                      (param_1,param_1 + 0xc18,0,param_1 + 0xc30,0,0,0,0x10,0x10,param_2,param_3,
                       local_44[2],local_44[3]);
            __security_check_cookie(local_8 ^ (uint)(local_44 + 0x10));
            return;
          }
          (**(code **)(param_1 + 0xd14))
                    (param_1,param_1 + 0xc18,0,param_1 + 0xc30,0,0,1,0x10,8,param_2,param_3,
                     local_44[2],local_44[3],local_20);
        }
        if ((int)local_1c < 2) {
          (**(code **)(param_1 + 0xd14))
                    (param_1,param_1 + 0xc18,1,param_1 + 0xc30,1,0,1,0x10,8,param_2,param_3,
                     local_44[2],local_44[3],local_1c);
          __security_check_cookie(local_8 ^ (uint)(local_44 + 0x10));
          return;
        }
      }
      else {
        if (local_20 < 2) {
          (**(code **)(param_1 + 0xd14))
                    (param_1,param_1 + 0xc18,*(undefined4 *)(param_1 + 0x600),param_1 + 0xc30,0,1,1,
                     0x10,8,param_2,iVar7,local_44[2],local_44[3] >> 1,local_20);
        }
        if ((int)local_1c < 2) {
          (**(code **)(param_1 + 0xd14))
                    (param_1,param_1 + 0xc18,*(undefined4 *)(param_1 + 0x608),param_1 + 0xc30,1,1,1,
                     0x10,8,param_2,iVar7,local_2c,local_28 >> 1,local_1c);
          __security_check_cookie(local_8 ^ (uint)(local_44 + 0x10));
          return;
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0xb90) == 1) {
        (**(code **)(param_1 + 0xd14))
                  (param_1,param_1 + 0xc18,*(undefined4 *)(param_1 + 0x600),param_1 + 0xc30,0,1,1,
                   0x10,0x10,param_2,param_3,local_44[2],local_44[3],local_20);
        __security_check_cookie(local_8 ^ (uint)(local_44 + 0x10));
        return;
      }
      if (*(int *)(param_1 + 0xb90) == 3) {
        (**(code **)(param_1 + 0xd14))
                  (param_1,param_1 + 0xc18,*(undefined4 *)(param_1 + 0x600),param_1 + 0xc30,0,1,1,
                   0x10,8,param_2,param_3,local_44[2],local_44[3],local_20);
        (**(code **)(param_1 + 0xd14))
                  (param_1,param_1 + 0xc18,*(undefined4 *)(param_1 + 0x608),param_1 + 0xc30,0,1,1,
                   0x10,8,param_2,param_3 + 8,local_2c,local_28,local_20);
        __security_check_cookie(local_8 ^ (uint)(local_44 + 0x10));
        return;
      }
      *(int *)(param_1 + 0xce4) = *(int *)(param_1 + 0xce4) + 1;
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_44 + 0x10));
  return;
}

