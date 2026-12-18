// rea decompile_all
// name: FUN_00b8e3d0
// address: 0xb8e3d0
// body: available
// range: 0xb8e3d0-0xb8e4ac inclusive
// range: 0xb8e4b0-0xb8e73d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00b8e3d0(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 **ppuVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int in_ECX;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 **ppuVar14;
  int local_234;
  int local_22c;
  int local_228;
  int local_224;
  uint local_220;
  undefined1 **local_21c;
  uint *local_218;
  undefined4 local_214;
  undefined1 *local_20c;
  uint local_208;
  uint local_204;
  undefined1 local_200 [512];
  
  for (puVar2 = *(undefined4 **)(in_ECX + 0x24); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    *(ushort *)((int)puVar2 + 0x22) = *(ushort *)((int)puVar2 + 0x22) & 0x1f | 0xffe0;
  }
  local_20c = local_200;
  local_21c = (undefined1 **)(in_ECX + 0x30);
  uVar13 = (uint)(*(ushort *)(*(int *)(in_ECX + 0x24) + 0x22) >> 5);
  local_208 = 0;
  local_204 = 0x80000040;
  local_234 = -1;
  local_220 = uVar13;
  iVar8 = FUN_00b8a9e0(&local_218,0,0);
  uVar11 = *(int *)(iVar8 + 8) + *(int *)(iVar8 + 4);
  if (local_208 == (local_204 & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,&local_20c,8);
  }
  puVar1 = (uint *)(local_20c + local_208 * 8);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = uVar11 & 0xfffffffc;
    puVar1[1] = uVar11 & 3;
  }
  local_208 = local_208 + 1;
  ppuVar14 = &local_20c;
  do {
    ppuVar7 = local_21c;
    local_21c[1] = (undefined1 *)0x0;
    local_21c = ppuVar14;
    do {
      puVar10 = ppuVar14[1];
      iVar8 = *(int *)(*ppuVar14 + (int)puVar10 * 8 + -8);
      local_214 = *(undefined4 *)(*ppuVar14 + (int)puVar10 * 8 + -4);
      ppuVar14[1] = puVar10 + -1;
      if (*(ushort *)(iVar8 + 0x22) >> 5 == uVar13) {
        *(ushort *)(iVar8 + 0x22) = *(ushort *)(iVar8 + 0x22) & 0x1f | (short)(local_234 + 1) * 0x20
        ;
        local_218 = (uint *)(iVar8 + 0x14);
        local_228 = 0;
        do {
          uVar11 = *local_218 & 3;
          uVar13 = *local_218 & 0xfffffffc;
          if ((uVar13 != 0) && (*(ushort *)(uVar13 + 0x22) >> 5 == local_220)) {
            iVar8 = *(int *)(uVar13 + 8 + uVar11 * 4);
            iVar3 = *(int *)(uVar13 + 8 + (9 >> (char)uVar11 * '\x02' & 3U) * 4);
            iVar4 = *(int *)(iVar8 + 8);
            iVar5 = *(int *)(iVar3 + 8);
            if ((iVar4 < iVar5) ||
               (((iVar4 <= iVar5 && (*(int *)(iVar8 + 0xc) <= *(int *)(iVar3 + 0xc))) ||
                (uVar9 = *(uint *)(uVar13 + 0x14 + uVar11 * 4), (uVar9 & 0xfffffffc) == 0)))) {
              uVar9 = uVar13;
              uVar12 = uVar11;
            }
            else {
              uVar12 = uVar9 & 3;
              uVar9 = uVar9 & 0xfffffffc;
            }
            if (((uint)*(ushort *)(uVar9 + 0x22) & 1 << (sbyte)uVar12 & 7) == 0) {
              puVar10 = ppuVar14[1] + 1;
              if ((int)((uint)ppuVar14[2] & 0x3fffffff) < (int)puVar10) {
                puVar6 = (undefined1 *)(((uint)ppuVar14[2] & 0x3fffffff) * 2);
                if ((int)puVar10 < (int)puVar6) {
                  puVar10 = puVar6;
                }
                FUN_009afb80(&local_22c,&PTR_vftable_01b05524,ppuVar14,puVar10,8);
                if (local_22c != 0) goto joined_r0x00b8e6ea;
              }
              else {
                local_22c = 0;
              }
              if (ppuVar14[1] == (undefined1 *)((uint)ppuVar14[2] & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,ppuVar14,8);
              }
              puVar1 = (uint *)(*ppuVar14 + (int)ppuVar14[1] * 8);
              if (puVar1 != (uint *)0x0) {
                *puVar1 = uVar13;
                puVar1[1] = uVar11;
              }
              ppuVar14[1] = ppuVar14[1] + 1;
            }
            else {
              puVar10 = ppuVar7[1] + 1;
              if ((int)((uint)ppuVar7[2] & 0x3fffffff) < (int)puVar10) {
                puVar6 = (undefined1 *)(((uint)ppuVar7[2] & 0x3fffffff) * 2);
                if ((int)puVar10 < (int)puVar6) {
                  puVar10 = puVar6;
                }
                FUN_009afb80(&local_224,&PTR_vftable_01b05524,ppuVar7,puVar10,8);
                if (local_224 != 0) {
joined_r0x00b8e6ea:
                  if (-1 < (int)local_204) {
                    local_208 = 0;
                    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_20c,local_204 * 8);
                  }
                  return -1;
                }
              }
              else {
                local_224 = 0;
              }
              if (ppuVar7[1] == (undefined1 *)((uint)ppuVar7[2] & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,ppuVar7,8);
              }
              puVar1 = (uint *)(*ppuVar7 + (int)ppuVar7[1] * 8);
              if (puVar1 != (uint *)0x0) {
                *puVar1 = uVar13;
                puVar1[1] = uVar11;
              }
              ppuVar7[1] = ppuVar7[1] + 1;
            }
          }
          local_228 = local_228 + 1;
          local_218 = local_218 + 1;
        } while (local_228 < 3);
        uVar13 = local_220;
      }
    } while (0 < (int)ppuVar14[1]);
    if ((int)ppuVar7[1] < 1) {
      local_208 = 0;
      if (-1 < (int)local_204) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_20c,local_204 * 8);
      }
      return local_234 + 2;
    }
    ppuVar14 = ppuVar7;
    local_234 = local_234 + 1;
  } while( true );
}

