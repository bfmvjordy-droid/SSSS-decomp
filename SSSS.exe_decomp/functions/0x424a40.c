// rea decompile_all
// name: FUN_00424a40
// address: 0x424a40
// body: available
// range: 0x424a40-0x424ab8 inclusive
// range: 0x424ac0-0x424d35 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424a40(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte bVar8;
  int *in_ECX;
  int iVar9;
  int in_EDX;
  uint uVar10;
  int local_3c;
  uint local_34;
  undefined4 local_30;
  byte *local_2c [9];
  byte *local_8;
  
  local_8 = (byte *)(DAT_01ed6da0 ^ (uint)(local_2c + 10));
  iVar1 = *(int *)(*in_ECX + 0xa74);
  uVar2 = *(uint *)(*param_1 + 0x40);
  uVar10 = 0;
  if (in_EDX == 0) {
    local_3c = 0;
  }
  else {
    local_3c = in_EDX + 0x6c;
  }
  local_34 = 1;
  local_2c[1] = (byte *)0x0;
  local_2c[2] = (byte *)0x0;
  local_2c[3] = (byte *)0x0;
  local_2c[4] = (byte *)0x0;
  local_2c[5] = (byte *)0x0;
  local_2c[6] = (byte *)0x0;
  local_2c[7] = (byte *)0x0;
  local_2c[8] = (byte *)0x0;
  if (uVar2 != 0) {
    local_2c[0] = (byte *)(*(int *)(*param_1 + 0x54) + 2);
    local_30 = 0x10000;
    do {
      if (iVar1 == 0) {
        if ((_DAT_026b9fa8 & 1) == 0) {
          _DAT_026b9fa8 = _DAT_026b9fa8 | 1;
          _DAT_026b9f94 = &PTR_FUN_019f0778;
          if (DAT_026b5e20 == 0) {
            puVar6 = (undefined4 *)0x0;
            puVar7 = malloc(0x30);
            if (puVar7 != (undefined4 *)0x0) {
              iVar9 = ((int)puVar7 + 0x1fU & 0xfffffff0) - (int)(puVar7 + 4);
              puVar6 = (undefined4 *)(iVar9 + 0x10 + (int)puVar7);
              *puVar7 = 0xfffffff0;
              puVar7[1] = 0;
              puVar7[2] = 0;
              puVar7[3] = iVar9;
              puVar6[-1] = iVar9;
            }
          }
          else {
            puVar6 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
          }
          _DAT_026b9f9c = 1;
          _DAT_026b9fa0 = 0;
          _DAT_026b9fa4 = 0;
          DAT_026b9f98 = puVar6;
          _atexit(FUN_01129cb0);
        }
        iVar9 = *(int *)*DAT_026b9f98;
        if (iVar9 != 0) {
          iVar3 = *in_ECX;
          InterlockedIncrement((LONG *)(iVar9 + 8));
          puVar6 = (undefined4 *)(**(code **)(**(int **)(iVar3 + 0xa6c) + 0x10))(3,4);
          goto LAB_00424bc8;
        }
      }
      else {
        iVar9 = **(int **)(*(int *)(iVar1 + 4) + (uint)local_2c[0][-1] * 4);
        if (iVar9 != 0) {
          iVar3 = *in_ECX;
          InterlockedIncrement((LONG *)(iVar9 + 8));
          puVar6 = (undefined4 *)(**(code **)(**(int **)(iVar3 + 0xa6c) + 0x10))(3,4);
LAB_00424bc8:
          puVar6[2] = iVar9;
          puVar6[1] = uVar10;
          *puVar6 = 0x2e0003;
        }
      }
      bVar5 = *local_2c[0] >> 4 & 3;
      if (2 < bVar5) {
        bVar5 = 2;
      }
      bVar8 = *local_2c[0] & 3;
      if (2 < bVar8) {
        bVar8 = 2;
      }
      local_30 = CONCAT31(CONCAT21(local_30._2_2_,(&DAT_019f8248)[(uint)bVar5 * 4]),
                          (&DAT_019f8248)[(uint)bVar8 * 4]);
      puVar6 = (undefined4 *)(**(code **)(**(int **)(in_ECX[2] + 0x26c) + 0x10))(3,4);
      pbVar4 = local_2c[0];
      *puVar6 = 0x180003;
      puVar6[1] = uVar10;
      puVar6[2] = local_30;
      if ((local_3c == 0) || ((local_34 & *(ushort *)(local_3c + 8)) == 0)) {
        bVar5 = local_2c[0][1] >> 4 & 3;
        if (2 < bVar5) {
          bVar5 = 2;
        }
        bVar8 = local_2c[0][1] & 3;
        if (2 < bVar8) {
          bVar8 = 2;
        }
        FUN_004106d0(uVar10,*(undefined4 *)(&DAT_019f8254 + (uint)bVar8 * 4),
                     *(undefined4 *)(&DAT_019f8254 + (uint)bVar5 * 4),2,1);
      }
      local_2c[uVar10 * 2 + 1] = *(byte **)(pbVar4 + 2);
      local_2c[0] = pbVar4 + 0xc;
      uVar10 = uVar10 + 1;
      local_2c[uVar10 * 2] = *(byte **)(pbVar4 + 6);
      local_34 = local_34 << 1 | (uint)((int)local_34 < 0);
    } while (uVar10 < uVar2);
  }
  puVar6 = (undefined4 *)(**(code **)(**(int **)(in_ECX[2] + 0x26c) + 0x10))(8,0x10);
  *puVar6 = 0x280008;
  puVar6[1] = 0x2b0001;
  puVar6[4] = local_2c[1];
  puVar6[5] = local_2c[2];
  puVar6[6] = local_2c[3];
  puVar6[7] = local_2c[4];
  puVar6 = (undefined4 *)(**(code **)(**(int **)(in_ECX[2] + 0x26c) + 0x10))(8,0x10);
  *puVar6 = 0x280008;
  puVar6[1] = 0x2c0001;
  puVar6[4] = local_2c[5];
  puVar6[5] = local_2c[6];
  puVar6[6] = local_2c[7];
  puVar6[7] = local_2c[8];
  __security_check_cookie((uint)local_8 ^ (uint)(local_2c + 10));
  return;
}

