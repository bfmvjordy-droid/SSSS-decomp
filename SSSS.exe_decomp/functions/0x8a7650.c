// rea decompile_all
// name: FUN_008a7650
// address: 0x8a7650
// body: available
// range: 0x8a7650-0x8a7855 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a7650(void)

{
  int *in_EAX;
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint local_60 [16];
  int local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  uint *local_10;
  uint local_c;
  uint *local_8;
  
  uVar5 = in_EAX[2];
  local_18 = *(undefined4 *)(in_ECX * 0xcc + 200 + in_EAX[6]);
  uVar8 = *in_EAX * 0x30 + uVar5;
  local_20 = in_EAX[4];
  local_14 = uVar5;
  if (uVar5 < uVar8) {
    uVar4 = 0;
    uVar1 = uVar5;
    do {
      if ((*(byte *)(uVar1 + 0x10) & 0x10) != 0) {
        uVar4 = uVar4 + 1;
      }
      uVar1 = uVar1 + 0x30;
    } while (uVar1 < uVar8);
    if (uVar4 != 0) {
      if (uVar4 < 0x11) {
        puVar2 = local_60;
        local_8 = puVar2;
      }
      else {
        puVar2 = (uint *)FUN_00894f00(in_EAX[4],4,0,uVar4,0,&local_1c);
        local_8 = puVar2;
        if (local_1c != 0) {
          return;
        }
      }
      local_c = 0;
      local_10 = puVar2;
      puVar7 = puVar2;
      uVar1 = uVar5;
      local_8 = puVar2;
      do {
        puVar6 = puVar7;
        if ((*(byte *)(uVar5 + 0x10) & 0x10) != 0) {
          if (puVar2 < puVar7) {
            do {
              if (*(int *)(puVar7[-1] + 0x24) <= *(int *)(uVar5 + 0x24)) break;
              *puVar7 = puVar7[-1];
              puVar7 = puVar7 + -1;
            } while (puVar2 < puVar7);
            puVar6 = local_10;
            uVar1 = local_14;
          }
          local_c = local_c + 1;
          puVar6 = puVar6 + 1;
          *puVar7 = uVar5;
          local_10 = puVar6;
        }
        uVar5 = uVar5 + 0x30;
        puVar7 = puVar6;
      } while (uVar5 < uVar8);
      puVar7 = (uint *)(uVar1 + 0xc);
      local_14 = ((uVar8 - local_14) - 1) / 0x30 + 1;
      do {
        if ((puVar7[1] & 0x10) == 0) {
          uVar5 = *puVar7;
          if ((uVar5 & 2) != 0) {
            if ((((char)puVar7[2] == '\x04') || ((char)puVar7[2] != *(char *)((int)puVar7 + 9))) ||
               (((puVar7[1] & 0x40) == 0 && ((uVar5 & 4) == 0)))) goto LAB_008a782e;
            *puVar7 = uVar5 & 0xfffffffd;
          }
          uVar5 = 0;
          if (local_c == 0) {
LAB_008a7791:
            uVar5 = *puVar2;
            iVar3 = FUN_0088f110(puVar7[6] - *(int *)(uVar5 + 0x24),local_18);
LAB_008a7821:
            uVar5 = iVar3 + *(int *)(uVar5 + 0x2c);
LAB_008a7824:
            puVar7[8] = uVar5;
          }
          else {
            uVar8 = puVar7[6];
            do {
              if ((int)uVar8 < *(int *)(puVar2[uVar5] + 0x24)) break;
              uVar5 = uVar5 + 1;
            } while (uVar5 < local_c);
            if (uVar5 == 0) goto LAB_008a7791;
            uVar5 = puVar2[uVar5 - 1];
            uVar1 = local_c;
            if (local_c == 0) {
LAB_008a77cc:
              uVar5 = puVar2[uVar1 - 1];
              iVar3 = FUN_0088f110(uVar8 - *(int *)(uVar5 + 0x24),local_18);
              goto LAB_008a7821;
            }
            puVar2 = puVar2 + (local_c - 1);
            do {
              if (*(int *)(*puVar2 + 0x24) < (int)uVar8) break;
              puVar2 = puVar2 + -1;
              uVar1 = uVar1 - 1;
            } while (uVar1 != 0);
            puVar2 = local_8;
            if (uVar1 == local_c) goto LAB_008a77cc;
            uVar1 = local_8[uVar1];
            if (uVar8 == *(uint *)(uVar5 + 0x24)) {
              uVar5 = *(uint *)(uVar5 + 0x2c);
              goto LAB_008a7824;
            }
            if (uVar8 != *(uint *)(uVar1 + 0x24)) {
              iVar3 = FUN_0088efc0(uVar8 - *(int *)(uVar5 + 0x24),
                                   *(int *)(uVar1 + 0x2c) - *(int *)(uVar5 + 0x2c),
                                   *(uint *)(uVar1 + 0x24) - *(int *)(uVar5 + 0x24));
              puVar2 = local_8;
              goto LAB_008a7821;
            }
            puVar7[8] = *(uint *)(uVar1 + 0x2c);
          }
          puVar7[1] = puVar7[1] | 0x20;
        }
LAB_008a782e:
        puVar7 = puVar7 + 0xc;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      if (puVar2 != local_60) {
        FUN_00891fe0(local_20,puVar2);
      }
    }
  }
  return;
}

