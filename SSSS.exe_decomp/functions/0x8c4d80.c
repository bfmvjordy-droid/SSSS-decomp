// rea decompile_all
// name: FUN_008c4d80
// address: 0x8c4d80
// body: available
// range: 0x8c4d80-0x8c5029 inclusive
// range: 0x8c5030-0x8c51ac inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c4d80(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  uint local_44;
  undefined4 *local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  ushort local_28;
  short local_26;
  ushort local_24;
  short local_22;
  ushort local_20;
  ushort local_1e;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  ushort local_a;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  local_38 = *(undefined4 *)(param_1 + 100);
  uVar1 = *(undefined4 *)(param_1 + 0x68);
  local_40 = param_2;
  local_3c = param_1;
  local_30 = 0;
  if (*(int *)(param_1 + 0x2c8) == 0) {
    local_30 = (**(code **)(param_1 + 0x1fc))(param_1,0x67766172,uVar1,&local_44);
    if ((local_30 != 0) ||
       (local_30 = (**(code **)(param_1 + 0x1fc))(param_1,0x66766172,uVar1,&local_44), local_30 != 0
       )) goto LAB_008c519c;
    local_34 = FUN_00891510(uVar1);
    local_30 = FUN_00893310(uVar1,&DAT_0184700c,&local_2c);
    if (local_30 != 0) goto LAB_008c519c;
    if ((((local_2c != 0x10000) || (local_26 != 2)) || (local_22 != 0x14)) || (0x3ffe < local_24)) {
LAB_008c5145:
      __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
      return;
    }
    if ((((uint)local_1e != (uint)local_24 * 4 + 4) || (0x7eff < local_20)) ||
       (local_44 < (uint)local_20 * (uint)local_1e + (uint)local_24 * 0x14 + (uint)local_28))
    goto LAB_008c5145;
    iVar2 = FUN_00893520(local_38,0x28,&local_30);
    *(int *)(param_1 + 0x2c8) = iVar2;
    if (local_30 != 0) goto LAB_008c519c;
    *(uint *)(iVar2 + 0xc) =
         ((uint)local_20 * 4 + 0x1d) * (uint)local_24 + 0x14 + (uint)local_20 * 8;
    puVar3 = (uint *)FUN_00893520(local_38,*(undefined4 *)(*(int *)(param_1 + 0x2c8) + 0xc),
                                  &local_30);
    if (local_30 != 0) goto LAB_008c519c;
    *(uint **)(*(int *)(local_3c + 0x2c8) + 8) = puVar3;
    *puVar3 = (uint)local_24;
    puVar3[1] = 0xffffffff;
    puVar4 = puVar3 + 5;
    puVar3[3] = (uint)puVar4;
    puVar3[2] = (uint)local_20;
    puVar3[4] = (uint)(puVar4 + (uint)local_24 * 6);
    iVar2 = 0;
    puVar4 = puVar4 + (uint)local_24 * 6 + (uint)local_20 * 2;
    if (local_20 != 0) {
      do {
        *(uint **)(puVar3[4] + iVar2 * 8) = puVar4;
        puVar4 = puVar4 + local_24;
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)local_20);
    }
    iVar8 = 0;
    iVar2 = 0;
    if (local_24 != 0) {
      do {
        *(uint **)(iVar8 + puVar3[3]) = puVar4;
        iVar2 = iVar2 + 1;
        puVar4 = (uint *)((int)puVar4 + 5);
        iVar8 = iVar8 + 0x18;
      } while (iVar2 < (int)(uint)local_24);
    }
    local_30 = FUN_008914a0(uVar1,(uint)local_28 + local_34);
    if (local_30 != 0) goto LAB_008c519c;
    piVar9 = (int *)puVar3[3];
    local_34 = 0;
    if (local_24 != 0) {
      do {
        local_30 = 0;
        local_30 = FUN_00893310(uVar1,&DAT_01847230,&local_1c);
        if (local_30 != 0) goto LAB_008c519c;
        piVar9[4] = local_1c;
        piVar9[1] = local_18;
        piVar9[2] = local_14;
        piVar9[3] = local_10;
        piVar9[5] = (uint)local_a;
        *(char *)*piVar9 = (char)((uint)local_1c >> 0x18);
        *(undefined1 *)(*piVar9 + 1) = *(undefined1 *)((int)piVar9 + 0x12);
        *(undefined1 *)(*piVar9 + 2) = *(undefined1 *)((int)piVar9 + 0x11);
        *(char *)(*piVar9 + 3) = (char)piVar9[4];
        *(undefined1 *)(*piVar9 + 4) = 0;
        local_34 = local_34 + 1;
        piVar9 = piVar9 + 6;
      } while (local_34 < (int)(uint)local_24);
    }
    piVar9 = (int *)puVar3[4];
    local_34 = 0;
    if (local_20 != 0) {
      do {
        local_30 = FUN_00893220(uVar1,(uint)local_24 * 4 + 4);
        if (local_30 != 0) goto LAB_008c519c;
        uVar5 = FUN_00891620(uVar1);
        piVar9[1] = uVar5 & 0xffff;
        FUN_00891620(uVar1);
        iVar2 = 0;
        if (local_24 != 0) {
          do {
            uVar6 = FUN_008916c0(uVar1);
            *(undefined4 *)(*piVar9 + iVar2 * 4) = uVar6;
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)(uint)local_24);
        }
        FUN_008932e0(uVar1);
        local_34 = local_34 + 1;
        piVar9 = piVar9 + 2;
      } while (local_34 < (int)(uint)local_20);
    }
  }
  iVar2 = local_3c;
  if ((local_40 != (undefined4 *)0x0) &&
     (puVar3 = (uint *)FUN_00893520(local_38,*(undefined4 *)(*(int *)(local_3c + 0x2c8) + 0xc),
                                    &local_30), local_30 == 0)) {
    memcpy(puVar3,*(void **)(*(int *)(iVar2 + 0x2c8) + 8),*(size_t *)(*(int *)(iVar2 + 0x2c8) + 0xc)
          );
    puVar4 = puVar3 + 5;
    puVar3[3] = (uint)puVar4;
    puVar3[4] = (uint)(puVar4 + *puVar3 * 6);
    puVar4 = puVar4 + *puVar3 * 6 + puVar3[2] * 2;
    uVar5 = 0;
    if (puVar3[2] != 0) {
      do {
        *(uint **)(puVar3[4] + uVar5 * 8) = puVar4;
        uVar5 = uVar5 + 1;
        puVar4 = puVar4 + *puVar3;
      } while (uVar5 < puVar3[2]);
    }
    puVar7 = (undefined4 *)puVar3[3];
    uVar5 = 0;
    if (*puVar3 != 0) {
      do {
        iVar2 = puVar7[4];
        *puVar7 = puVar4;
        if (iVar2 == 0x77676874) {
          *puVar7 = "Weight";
        }
        else if (iVar2 == 0x77647468) {
          *puVar7 = "Width";
        }
        else if (iVar2 == 0x6f70737a) {
          *puVar7 = "OpticalSize";
        }
        else if (iVar2 == 0x736c6e74) {
          *puVar7 = "Slant";
        }
        uVar5 = uVar5 + 1;
        puVar4 = (uint *)((int)puVar4 + 5);
        puVar7 = puVar7 + 6;
      } while (uVar5 < *puVar3);
    }
    *local_40 = puVar3;
  }
LAB_008c519c:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

