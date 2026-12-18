// rea decompile_all
// name: FUN_004b9ef0
// address: 0x4b9ef0
// body: available
// range: 0x4b9ef0-0x4b9ff9 inclusive
// range: 0x4ba000-0x4ba126 inclusive
// range: 0x4ba130-0x4ba233 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b9ef0(uint param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *unaff_ESI;
  undefined1 auStack_80 [4];
  uint local_7c;
  int iStack_78;
  uint uStack_74;
  uint auStack_70 [25];
  uint local_c;
  
  local_c = DAT_01ed6da0 ^ (uint)auStack_80;
  *unaff_ESI = param_1;
  unaff_ESI[1] = param_1 + 0x20;
  *(undefined2 *)(unaff_ESI + 8) = *(undefined2 *)(param_1 + 0x1a);
  *(undefined2 *)((int)unaff_ESI + 0x22) = *(undefined2 *)(param_1 + 4);
  uVar6 = (int)unaff_ESI + 0x33U & 0xfffffff0;
  unaff_ESI[2] = uVar6;
  iVar7 = (uint)(ushort)unaff_ESI[8] * 4;
  uVar6 = uVar6 + iVar7 + 0xf & 0xfffffff0;
  unaff_ESI[3] = uVar6;
  uVar6 = uVar6 + 0xf + (uint)*(ushort *)((int)unaff_ESI + 0x22) * 4 & 0xfffffff0;
  unaff_ESI[5] = uVar6;
  unaff_ESI[6] = uVar6 + iVar7 + 0xf & 0xfffffff0;
  iVar7 = *(int *)(param_1 + 0x1c) + param_1;
  uVar6 = 0;
  if ((ushort)unaff_ESI[8] != 0) {
    do {
      uVar2 = *unaff_ESI;
      iVar8 = iVar7;
      if (iVar7 == 0) {
        iVar8 = *(int *)(uVar2 + 0x1c) + uVar2;
      }
      *(uint *)(unaff_ESI[2] + uVar6 * 4) = *(int *)(iVar8 + uVar6 * 4) + uVar2;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ushort)unaff_ESI[8]);
  }
  iVar7 = *(int *)(*unaff_ESI + 0xc) + *unaff_ESI;
  uVar6 = 0;
  if (*(short *)((int)unaff_ESI + 0x22) != 0) {
    do {
      uVar2 = *unaff_ESI;
      iVar8 = iVar7;
      if (iVar7 == 0) {
        iVar8 = *(int *)(uVar2 + 0xc) + uVar2;
      }
      *(uint *)(unaff_ESI[3] + uVar6 * 4) = *(int *)(iVar8 + uVar6 * 4) + uVar2;
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)((int)unaff_ESI + 0x22));
  }
  uVar6 = in_ECX;
  if (in_ECX == 0) {
    uVar6 = *unaff_ESI;
  }
  local_7c = in_ECX;
  uVar6 = FUN_0044d590(*(int *)(uVar6 + 0x14) + uVar6,*(undefined2 *)(uVar6 + 0x10),
                       *(undefined2 *)(uVar6 + 0x12));
  iVar7 = 0;
  unaff_ESI[4] = uVar6;
  if ((short)unaff_ESI[8] != 0) {
    do {
      iVar8 = *(int *)(unaff_ESI[2] + iVar7 * 4);
      uVar3 = FUN_0044df90(iVar8 + 0x36,*(undefined2 *)(iVar8 + 0x12));
      *(undefined4 *)(unaff_ESI[5] + iVar7 * 4) = uVar3;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)(ushort)unaff_ESI[8]);
  }
  if ((_DAT_026b9fcc & 1) == 0) {
    _DAT_026b9fcc = _DAT_026b9fcc | 1;
    _DAT_026b9f44 = &PTR_LAB_01a7e9b8;
    if (DAT_026b5e20 == 0) {
      iVar7 = 0;
      puVar4 = malloc(0x30);
      if (puVar4 != (undefined4 *)0x0) {
        iVar8 = ((int)puVar4 + 0x1fU & 0xfffffff0) - (int)(puVar4 + 4);
        iVar7 = iVar8 + 0x10 + (int)puVar4;
        *puVar4 = 0xfffffff0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = iVar8;
        *(int *)(iVar7 + -4) = iVar8;
      }
    }
    else {
      iVar7 = (*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
    }
    _DAT_026b9f4c = 1;
    DAT_026b9f50 = 0;
    DAT_026b9f48 = iVar7;
    _atexit((_func_4879 *)&LAB_01129a80);
  }
  uVar6 = 0;
  if (DAT_026b9f50 != 0) {
    do {
      if (*(uint *)(*(int *)(DAT_026b9f48 + uVar6 * 4) + 8) == (uint)*(ushort *)*unaff_ESI)
      goto LAB_004ba0e6;
      uVar6 = uVar6 + 1;
    } while (uVar6 < DAT_026b9f50);
  }
  uVar6 = 0xfffffffd;
LAB_004ba0e6:
  unaff_ESI[7] = uVar6;
  iVar7 = *(int *)(*(int *)(DAT_026b9f48 + uVar6 * 4) + 0xc);
  uVar6 = 0;
  if (*(int *)(&DAT_01a70a64 + iVar7 * 0xc) != 1) {
    do {
      if ((&PTR_DAT_01a70a68)[iVar7 * 3][uVar6 * 8 + 6] == '\x02') {
        uVar1 = *(ushort *)((&PTR_DAT_01a70a68)[iVar7 * 3] + uVar6 * 8 + 2);
        if (uVar1 != 0xffff) {
          uVar6 = *unaff_ESI;
          uStack_74 = (uint)*(ushort *)(uVar6 + 0x12);
          if (local_7c == 0) {
            iStack_78 = *(int *)(uVar6 + 0x14) + (uint)uVar1 + uVar6;
          }
          else {
            iStack_78 = *(int *)(local_7c + 0x14) + (uint)uVar1 + local_7c;
          }
          local_7c = 0;
          if ((short)unaff_ESI[8] != 0) {
            do {
              memset(auStack_70,0,0x60);
              iVar7 = *(int *)(unaff_ESI[2] + local_7c * 4);
              uVar1 = *(ushort *)(iVar7 + 0x12);
              uVar6 = 0;
              if (uVar1 != 0) {
                do {
                  iVar8 = uVar6 * 2;
                  uVar6 = uVar6 + 1;
                  auStack_70
                  [*(byte *)((uint)*(ushort *)(iVar7 + 0x36 + iVar8) * (uStack_74 & 0xffff) +
                             iStack_78 + 3)] =
                       auStack_70
                       [*(byte *)((uint)*(ushort *)(iVar7 + 0x36 + iVar8) * (uStack_74 & 0xffff) +
                                  iStack_78 + 3)] + 1;
                } while (uVar6 < uVar1);
              }
              uVar6 = 0;
              iVar8 = -1;
              iVar5 = 0;
              if (*(ushort *)(iVar7 + 0x14) != 0) {
                do {
                  if (uVar6 < auStack_70[iVar5]) {
                    iVar8 = iVar5;
                    uVar6 = auStack_70[iVar5];
                  }
                  iVar5 = iVar5 + 1;
                } while (iVar5 < (int)(uint)*(ushort *)(iVar7 + 0x14));
              }
              *(int *)(unaff_ESI[6] + local_7c * 4) = iVar8;
              local_7c = local_7c + 1;
            } while (local_7c < (ushort)unaff_ESI[8]);
            __security_check_cookie(local_c ^ (uint)auStack_80);
            return;
          }
          goto LAB_004ba143;
        }
        break;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(int *)(&DAT_01a70a64 + iVar7 * 0xc) - 1U);
  }
  uVar6 = 0;
  if ((short)unaff_ESI[8] != 0) {
    do {
      *(undefined4 *)(unaff_ESI[6] + uVar6 * 4) = 0xffffffff;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ushort)unaff_ESI[8]);
  }
LAB_004ba143:
  __security_check_cookie(local_c ^ (uint)auStack_80);
  return;
}

