// rea decompile_all
// name: FUN_008c4a30
// address: 0x8c4a30
// body: available
// range: 0x8c4a30-0x8c4c65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c4a30(int param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 local_28;
  uint local_24;
  int local_20;
  int local_1c;
  ushort local_18;
  ushort local_16;
  int local_14;
  ushort local_10;
  byte local_e;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_30 + 0x2c);
  iVar1 = *(int *)(param_1 + 0x68);
  local_28 = *(undefined4 *)(iVar1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x2c8);
  local_20 = (**(code **)(param_1 + 0x1fc))(param_1,0x67766172,iVar1,local_30);
  if (local_20 == 0) {
    iVar4 = FUN_00891510(iVar1);
    local_2c = iVar4;
    local_20 = FUN_00893310(iVar1,&DAT_01846eb4,&local_1c);
    if (local_20 == 0) {
      *(uint *)(iVar2 + 0x18) = (uint)local_16;
      *(uint *)(iVar2 + 0x20) = (uint)local_10;
      local_24 = local_c + iVar4;
      if ((local_1c != 0x10000) || (local_18 != **(ushort **)(iVar2 + 8))) {
        __security_check_cookie(local_8 ^ (uint)(local_30 + 0x2c));
        return;
      }
      uVar5 = FUN_00894f00(local_28,4,0,local_10 + 1,0,&local_20);
      *(undefined4 *)(iVar2 + 0x24) = uVar5;
      if (local_20 == 0) {
        if ((local_e & 1) == 0) {
          local_20 = FUN_00893220(iVar1,*(int *)(iVar2 + 0x20) * 2 + 2);
          if (local_20 != 0) goto LAB_008c4c40;
          uVar6 = 0;
          do {
            uVar7 = FUN_00891620(iVar1);
            *(uint *)(*(int *)(iVar2 + 0x24) + uVar6 * 4) = local_24 + (uVar7 & 0xffff) * 2;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= *(uint *)(iVar2 + 0x20));
        }
        else {
          local_20 = FUN_00893220(iVar1,*(int *)(iVar2 + 0x20) * 4 + 4);
          if (local_20 != 0) goto LAB_008c4c40;
          uVar6 = 0;
          do {
            iVar4 = FUN_008916c0(iVar1);
            *(uint *)(*(int *)(iVar2 + 0x24) + uVar6 * 4) = iVar4 + local_24;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= *(uint *)(iVar2 + 0x20));
        }
        FUN_008932e0(iVar1);
        if (*(int *)(iVar2 + 0x18) != 0) {
          uVar5 = FUN_00894f00(local_28,4,0,(uint)local_18 * *(int *)(iVar2 + 0x18),0,&local_20);
          *(undefined4 *)(iVar2 + 0x1c) = uVar5;
          if (((local_20 == 0) &&
              (local_20 = FUN_008914a0(iVar1,local_14 + local_2c), local_20 == 0)) &&
             (local_20 = FUN_00893220(iVar1,(uint)local_18 * *(int *)(iVar2 + 0x18) * 2),
             local_20 == 0)) {
            local_24 = 0;
            if (*(int *)(iVar2 + 0x18) != 0) {
              uVar6 = (uint)local_18;
              local_24 = 0;
              do {
                uVar7 = 0;
                if (uVar6 != 0) {
                  do {
                    sVar3 = FUN_00891620(iVar1);
                    *(int *)(*(int *)(iVar2 + 0x1c) + (local_18 * local_24 + uVar7) * 4) = sVar3 * 4
                    ;
                    uVar6 = (uint)local_18;
                    uVar7 = uVar7 + 1;
                  } while (uVar7 < uVar6);
                }
                local_24 = local_24 + 1;
              } while (local_24 < *(uint *)(iVar2 + 0x18));
            }
            FUN_008932e0(iVar1);
          }
        }
      }
    }
  }
LAB_008c4c40:
  __security_check_cookie(local_8 ^ (uint)(local_30 + 0x2c));
  return;
}

