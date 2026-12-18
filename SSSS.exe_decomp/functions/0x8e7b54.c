// rea decompile_all
// name: FUN_008e7b54
// address: 0x8e7b54
// body: available
// range: 0x8e7b54-0x8e7e54 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008e7b54(int param_1)

{
  float fVar1;
  undefined4 *puVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  undefined4 *local_74;
  byte local_6c;
  byte local_6b;
  byte local_6a;
  byte local_69;
  ushort local_68;
  byte abStack_66 [2];
  float afStack_64 [23];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(afStack_64 + 0x18));
  local_6b = *(byte *)(in_ECX + 0x95);
  if (local_6b == 0) goto LAB_008e7e47;
  bVar6 = *(byte *)(param_1 + 0x95);
  if (bVar6 == 0) {
    FUN_0091f234(param_1 + 0x98,0x60,in_ECX + 0x98,(uint)local_6b * 0xc);
    *(undefined1 *)(param_1 + 0x95) = *(undefined1 *)(in_ECX + 0x95);
    goto LAB_008e7e47;
  }
  local_69 = 0;
  local_6c = 0;
  local_6a = 0;
  if (bVar6 != 0) {
    do {
      if (local_6b <= local_6a) break;
      uVar12 = (uint)local_6c;
      iVar10 = uVar12 * 0xc + param_1;
      uVar4 = *(ushort *)(iVar10 + 0x98);
      uVar9 = (uint)local_6a;
      iVar13 = in_ECX + uVar9 * 0xc;
      if (7 < local_69) {
        pcVar14 = "E2014080431:Failed to add BusSend. The maximum size of BusSend is %d.";
        goto LAB_008e7dd2;
      }
      uVar5 = *(ushort *)(iVar13 + 0x98);
      if (uVar4 == uVar5) {
        uVar7 = (uint)local_69;
        iVar8 = uVar7 * 0xc;
        bVar6 = *(byte *)(iVar10 + 0x9b);
        *(ushort *)(abStack_66 + iVar8 + -2) = uVar4;
        abStack_66[iVar8] = *(byte *)(iVar13 + 0x9a) | *(byte *)(iVar10 + 0x9a);
        bVar3 = *(byte *)(iVar13 + 0x9b);
        abStack_66[iVar8 + 1] = bVar6 | bVar3;
        if ((*(byte *)(iVar10 + 0x9b) & 1) == 0) {
          if ((bVar3 & 1) != 0) {
            fVar1 = *(float *)((uVar9 + 0xd) * 0xc + in_ECX);
            goto LAB_008e7cdd;
          }
        }
        else {
          if ((bVar3 & 1) == 0) {
            fVar1 = *(float *)((uVar12 + 0xd) * 0xc + param_1);
          }
          else {
            fVar1 = *(float *)((uVar9 + 0xd) * 0xc + in_ECX) *
                    *(float *)((uVar12 + 0xd) * 0xc + param_1);
          }
LAB_008e7cdd:
          afStack_64[uVar7 * 3] = fVar1;
        }
        if ((*(byte *)(iVar10 + 0x9b) & 2) == 0) {
          if ((*(byte *)(iVar13 + 0x9b) & 2) != 0) {
            fVar1 = *(float *)(iVar13 + 0xa0);
            goto LAB_008e7d18;
          }
        }
        else {
          if ((*(byte *)(iVar13 + 0x9b) & 2) == 0) {
            fVar1 = *(float *)(iVar10 + 0xa0);
          }
          else {
            fVar1 = *(float *)(iVar13 + 0xa0) * *(float *)(iVar10 + 0xa0);
          }
LAB_008e7d18:
          afStack_64[uVar7 * 3 + 1] = fVar1;
        }
        local_6c = local_6c + 1;
LAB_008e7d44:
        local_6a = local_6a + 1;
      }
      else {
        uVar12 = (uint)local_69;
        if (uVar5 <= uVar4) {
          *(undefined4 *)(abStack_66 + uVar12 * 0xc + -2) = *(undefined4 *)(iVar13 + 0x98);
          afStack_64[uVar12 * 3] = *(float *)(iVar13 + 0x9c);
          afStack_64[uVar12 * 3 + 1] = *(float *)(iVar13 + 0xa0);
          goto LAB_008e7d44;
        }
        local_6c = local_6c + 1;
        *(undefined4 *)(abStack_66 + uVar12 * 0xc + -2) = *(undefined4 *)(iVar10 + 0x98);
        afStack_64[uVar12 * 3] = *(float *)(iVar10 + 0x9c);
        afStack_64[uVar12 * 3 + 1] = *(float *)(iVar10 + 0xa0);
      }
      bVar6 = *(byte *)(param_1 + 0x95);
      local_69 = local_69 + 1;
    } while (local_6c < bVar6);
  }
  if (local_6c == bVar6) {
    local_6b = local_6b - local_6a;
    uVar12 = (uint)local_69;
    if (8 < local_6b + uVar12) {
      pcVar14 = "E2014080432:Failed to add BusSend. The maximum size of BusSend is %d.";
LAB_008e7dd2:
      FUN_0091ebd3(0,pcVar14,8);
      goto LAB_008e7e47;
    }
    FUN_0091f234(param_1 + 0x98,0x60,&local_68,uVar12 * 0xc);
    FUN_0091f234(uVar12 * 0xc + 0x98 + param_1,(8 - uVar12) * 0xc,
                 (uint)local_6a * 0xc + 0x98 + in_ECX,(uint)local_6b * 0xc);
  }
  else {
    local_6b = bVar6 - local_6c;
    uVar12 = (uint)local_69;
    if (8 < local_6b + uVar12) {
      pcVar14 = "E2014080433:Failed to add BusSend. The maximum size of BusSend is %d.";
      goto LAB_008e7dd2;
    }
    if (((local_6b != 0) && (local_6c < local_69)) && (iVar10 = local_6b - 1, -1 < iVar10)) {
      puVar11 = (undefined4 *)(((uint)local_6c + iVar10) * 0xc + 0x98 + param_1);
      local_74 = (undefined4 *)((uVar12 + iVar10) * 0xc + 0x98 + param_1);
      do {
        *local_74 = *puVar11;
        puVar2 = puVar11 + 2;
        local_74[1] = puVar11[1];
        puVar11 = puVar11 + -3;
        iVar10 = iVar10 + -1;
        local_74[2] = *puVar2;
        local_74 = local_74 + -3;
      } while (-1 < iVar10);
    }
    FUN_0091f234(param_1 + 0x98,0x60,&local_68,uVar12 * 0xc);
  }
  *(byte *)(param_1 + 0x95) = local_6b + local_69;
LAB_008e7e47:
  __security_check_cookie((uint)local_8 ^ (uint)(afStack_64 + 0x18));
  return;
}

