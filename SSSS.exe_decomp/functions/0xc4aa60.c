// rea decompile_all
// name: FUN_00c4aa60
// address: 0xc4aa60
// body: available
// range: 0xc4aa60-0xc4ae20 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c4aa60(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  char *pcVar4;
  uint uVar5;
  ushort *puVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 local_b8;
  int local_b4;
  undefined1 local_ad;
  int local_ac;
  int local_a8;
  ushort *local_a4;
  int *local_a0;
  int local_9c [4];
  undefined1 *local_8c;
  uint local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  if (*(int *)(in_ECX + 0x8c) != 0) {
    local_b8 = CONCAT22(CONCAT11(local_b8._3_1_,(undefined1)param_2),
                        CONCAT11((undefined1)param_1,0x16));
    FUN_00c45190(&local_b8);
    return;
  }
  *(undefined1 *)(in_ECX + 0x94) = 1;
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtUpdateFilterOnWorld";
    uVar2 = rdtsc();
    local_b8 = (int)uVar2;
    puVar1[1] = local_b8;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  if (param_1 == 0) {
    local_b8 = 0;
    if (0 < *(int *)(in_ECX + 0x2c)) {
      do {
        iVar8 = *(int *)(*(int *)(in_ECX + 0x28) + local_b8 * 4);
        iVar10 = 0;
        if (0 < *(int *)(iVar8 + 0x50)) {
          do {
            FUN_00c47a20(*(undefined4 *)(*(int *)(iVar8 + 0x4c) + iVar10 * 4),0,param_2);
            iVar10 = iVar10 + 1;
          } while (iVar10 < *(int *)(iVar8 + 0x50));
        }
        local_b8 = local_b8 + 1;
      } while (local_b8 < *(int *)(in_ECX + 0x2c));
    }
    local_b8 = 0;
    if (0 < *(int *)(in_ECX + 0x38)) {
      do {
        iVar8 = *(int *)(*(int *)(in_ECX + 0x34) + local_b8 * 4);
        iVar10 = 0;
        if (0 < *(int *)(iVar8 + 0x50)) {
          do {
            FUN_00c47a20(*(undefined4 *)(*(int *)(iVar8 + 0x4c) + iVar10 * 4),0,param_2);
            iVar10 = iVar10 + 1;
          } while (iVar10 < *(int *)(iVar8 + 0x50));
        }
        local_b8 = local_b8 + 1;
      } while (local_b8 < *(int *)(in_ECX + 0x38));
    }
    iVar8 = 0;
    if (0 < *(int *)(in_ECX + 0x118)) {
      do {
        FUN_00c47780(*(undefined4 *)(*(int *)(in_ECX + 0x114) + iVar8 * 4),param_2);
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(in_ECX + 0x118));
    }
  }
  else {
    *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x8c) + 1;
    local_9c[0] = in_ECX + 0x28;
    local_9c[1] = in_ECX + 0x34;
    local_b4 = 0;
    do {
      local_a0 = (int *)local_9c[local_b4];
      local_8c = local_80;
      local_88 = 0;
      local_84 = 0x80000020;
      local_ac = 0;
      if (0 < local_a0[1]) {
        do {
          iVar8 = *(int *)(*local_a0 + local_ac * 4);
          local_9c[2] = iVar8 + 0x70;
          local_9c[3] = iVar8 + 0x5c;
          local_b8 = 0;
          do {
            puVar6 = (ushort *)local_9c[local_b8 + 2];
            iVar10 = 0;
            local_88 = 0;
            uVar9 = 0;
            local_a4 = puVar6;
            if (0 < *(int *)(puVar6 + 4)) {
              do {
                uVar9 = *(uint *)(*(int *)(puVar6 + 2) + iVar10 * 4);
                local_a8 = iVar10 + 1;
                if (local_a8 == *(int *)(puVar6 + 4)) {
                  uVar7 = *puVar6 + uVar9;
                }
                else {
                  uVar7 = uVar9 + 0x200;
                }
                if (uVar9 < uVar7) {
                  do {
                    pcVar4 = (char *)(**(code **)(*(int *)(*(int *)(in_ECX + 0x74) + 8) + 4))
                                               (&local_ad,*(undefined4 *)(uVar9 + 0x10),
                                                *(undefined4 *)(uVar9 + 0x14));
                    if (((*pcVar4 == '\0') ||
                        (uVar5 = (uint)*(char *)((int)*(char *)(*(int *)(uVar9 + 0x14) + 0x1a) +
                                                 *(char *)(*(int *)(uVar9 + 0x10) + 0x1a) * 10 +
                                                 0x1e60 + *(int *)(in_ECX + 0x78)), uVar5 == 0)) ||
                       (uVar5 != *(byte *)(uVar9 + 0xc))) {
                      if (local_88 == (local_84 & 0x3fffffff)) {
                        FUN_009afc20(&PTR_vftable_01b05524,&local_8c,4);
                      }
                      *(uint *)(local_8c + local_88 * 4) = uVar9;
                      local_88 = local_88 + 1;
                      *(byte *)(iVar8 + 0x25) = *(byte *)(iVar8 + 0x25) & 0xfd | 1;
                    }
                    else if (param_2 == 1) {
                      FUN_00c2bcb0(uVar9,*(undefined4 *)(in_ECX + 0x70),iVar8);
                    }
                    uVar9 = uVar9 + *(byte *)(uVar9 + 3);
                  } while (uVar9 < uVar7);
                  puVar6 = local_a4;
                }
                iVar10 = local_a8;
              } while (local_a8 < *(int *)(puVar6 + 4));
              uVar9 = local_88;
            }
            local_b8 = local_b8 + 1;
          } while (local_b8 < 2);
          while (uVar9 != 0) {
            local_88 = uVar9 - 1;
            FUN_00c7f630(*(undefined4 *)(local_8c + uVar9 * 4 + -4));
            uVar9 = local_88;
          }
          local_ac = local_ac + 1;
        } while (local_ac < local_a0[1]);
      }
      iVar8 = local_b4;
      local_88 = 0;
      if (-1 < (int)local_84) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_8c,local_84 * 4);
      }
      local_b4 = iVar8 + 1;
    } while (local_b4 < 2);
    *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x8c) + -1;
  }
  *(undefined1 *)(in_ECX + 0x94) = 0;
  if (*(int *)(in_ECX + 0x8c) == 0) {
    if (*(int *)(in_ECX + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(in_ECX + 0x9c) == 1) && (*(int *)(in_ECX + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}

