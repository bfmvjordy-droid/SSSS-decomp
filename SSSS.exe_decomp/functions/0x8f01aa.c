// rea decompile_all
// name: FUN_008f01aa
// address: 0x8f01aa
// body: available
// range: 0x8f01aa-0x8f03dc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x008f0222) */

void FUN_008f01aa(int param_1,undefined4 param_2,ushort param_3,short *param_4,undefined4 *param_5)

{
  undefined2 *puVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  int in_EAX;
  int iVar7;
  uint uVar8;
  int in_ECX;
  int in_EDX;
  uint uVar9;
  undefined2 *puVar10;
  uint uVar11;
  undefined2 *puVar12;
  undefined8 uVar13;
  undefined2 *local_c;
  uint local_8;
  
  if ((param_3 != 0) && (0 < in_EAX)) {
    if (in_EAX < 3) {
      sVar5 = *param_4;
      uVar11 = (uint)param_3;
      sVar6 = sVar5 + 1;
      *param_4 = sVar6;
      if ((int)uVar11 <= (int)sVar6) {
        *param_4 = 0;
      }
      if (in_EAX == 2) {
        if (param_1 == 2) {
          iVar7 = uVar11 * 4;
          puVar10 = (undefined2 *)(iVar7 + in_ECX);
          uVar9 = (uint)CONCAT21(CONCAT11(*(undefined1 *)(puVar10 + uVar11 * 2 + -2),
                                          *(undefined1 *)(iVar7 + -3 + (int)puVar10)),
                                 *(undefined1 *)(puVar10 + uVar11 * 2 + -1));
        }
        else {
          iVar7 = uVar11 * 2;
          puVar10 = (undefined2 *)(iVar7 + in_ECX);
          uVar9 = (uint)*(byte *)(puVar10 + (uVar11 - 1));
        }
        bVar2 = *(byte *)(iVar7 + -1 + (int)puVar10);
        if (sVar5 < 0) {
          FUN_0091f234(puVar10,iVar7);
        }
        if (*param_4 == 0) {
          local_8 = uVar11;
          if (param_1 == 2) {
            if (param_3 != 0) {
              puVar12 = puVar10;
              do {
                uVar8 = FUN_008efa8f(param_2,0,uVar11 - 1);
                uVar3 = *puVar12;
                puVar1 = puVar10 + (uVar8 & 0xffff) * 2;
                *puVar12 = *puVar1;
                *puVar1 = uVar3;
                uVar3 = puVar12[1];
                puVar12[1] = puVar1[1];
                puVar12 = puVar12 + 2;
                local_8 = local_8 - 1;
                puVar1[1] = uVar3;
              } while (local_8 != 0);
            }
          }
          else if (param_3 != 0) {
            local_c = puVar10;
            do {
              uVar8 = FUN_008efa8f(param_2,0,uVar11 - 1);
              uVar3 = *local_c;
              *local_c = puVar10[uVar8 & 0xffff];
              local_c = local_c + 1;
              local_8 = local_8 - 1;
              puVar10[uVar8 & 0xffff] = uVar3;
            } while (local_8 != 0);
          }
          if (2 < param_3) {
            uVar4 = CONCAT11(*(undefined1 *)puVar10,*(undefined1 *)((int)puVar10 + 1));
            uVar8 = (uint)uVar4;
            if (param_1 == 2) {
              uVar8 = CONCAT31(CONCAT21(uVar4,*(undefined1 *)(puVar10 + 1)),
                               *(undefined1 *)((int)puVar10 + 3));
            }
            if ((uVar9 << 8 | (uint)bVar2) == uVar8) {
              uVar11 = FUN_008efa8f(param_2,1,uVar11 - 1);
              uVar3 = *puVar10;
              if (param_1 == 2) {
                puVar12 = puVar10 + (uVar11 & 0xffff) * 2;
                *puVar10 = *puVar12;
                *puVar12 = uVar3;
                uVar3 = puVar10[1];
                puVar10[1] = puVar12[1];
                puVar12[1] = uVar3;
              }
              else {
                *puVar10 = puVar10[uVar11 & 0xffff];
                puVar10[uVar11 & 0xffff] = uVar3;
              }
            }
          }
        }
        *param_5 = puVar10;
      }
    }
    else if (in_EAX == 6) {
      uVar13 = FUN_0090119c();
      uVar11 = *(uint *)(in_EDX + 0x70);
      uVar9 = *(uint *)(in_EDX + 0x70);
      iVar7 = *(int *)(in_EDX + 0x74);
      *param_4 = *param_4 + 1;
      if ((int)(uint)param_3 <= (int)*param_4) {
        sVar5 = *(short *)(in_EDX + 6);
        if (sVar5 == -1) {
          sVar5 = 0;
        }
        *param_4 = sVar5;
      }
      if ((ulonglong)*(uint *)(in_EDX + 8) * 1000 <
          CONCAT44(((int)((ulonglong)uVar13 >> 0x20) - iVar7) - (uint)((uint)uVar13 < uVar11),
                   (uint)uVar13 - uVar9)) {
        *param_4 = 0;
      }
    }
  }
  return;
}

