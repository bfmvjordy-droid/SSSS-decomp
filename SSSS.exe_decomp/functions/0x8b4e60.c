// rea decompile_all
// name: FUN_008b4e60
// address: 0x8b4e60
// body: available
// range: 0x8b4e60-0x8b5123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b4e60(byte *param_1,int param_2,int *param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *in_EAX;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  bVar3 = false;
  bVar2 = false;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  iVar6 = 0;
  local_10 = 0;
  local_14 = 0;
  local_c = 0;
  iVar5 = 4;
  while( true ) {
    while( true ) {
      if ((iVar5 != 0) && (in_EAX = in_EAX + 1, param_1 <= in_EAX)) {
        return 0;
      }
      bVar1 = *in_EAX >> ((byte)iVar5 & 0x1f);
      iVar5 = 4 - iVar5;
      uVar4 = bVar1 & 0xf;
      if (uVar4 != 0xe) break;
      bVar3 = true;
    }
    if (9 < uVar4) break;
    if (local_8 < 0xccccccc) {
      if (((bVar1 & 0xf) != 0) || (local_8 != 0)) {
        local_14 = local_14 + 1;
        local_8 = uVar4 + local_8 * 10;
      }
    }
    else {
      local_10 = local_10 + 1;
    }
  }
  if (uVar4 == 10) {
    while( true ) {
      if ((iVar5 != 0) && (in_EAX = in_EAX + 1, param_1 <= in_EAX)) {
        return 0;
      }
      bVar1 = *in_EAX >> ((byte)iVar5 & 0x1f);
      iVar5 = 4 - iVar5;
      uVar4 = bVar1 & 0xf;
      if (9 < uVar4) break;
      if (((bVar1 & 0xf) == 0) && (local_8 == 0)) {
        local_10 = local_10 + -1;
      }
      else if ((local_8 < 0xccccccc) && (local_c < 9)) {
        local_c = local_c + 1;
        local_8 = uVar4 + local_8 * 10;
      }
    }
  }
  if (uVar4 == 0xc) {
    bVar2 = true;
LAB_008b4f50:
    while( true ) {
      if ((iVar5 != 0) && (in_EAX = in_EAX + 1, param_1 <= in_EAX)) {
        return 0;
      }
      bVar1 = (byte)iVar5;
      iVar5 = 4 - iVar5;
      uVar4 = *in_EAX >> (bVar1 & 0x1f) & 0xf;
      if (9 < uVar4) break;
      iVar6 = uVar4 + iVar6 * 10;
      if (1000 < iVar6) {
        return 0;
      }
    }
    if (bVar2) {
      iVar6 = -iVar6;
    }
  }
  else if (uVar4 == 0xb) goto LAB_008b4f50;
  iVar6 = iVar6 + local_10 + param_2;
  if (param_3 == (int *)0x0) {
    uVar4 = local_14 + iVar6;
    local_c = local_c - iVar6;
    if (5 < (int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f))) {
      return 0;
    }
    if ((int)uVar4 < 0) {
      local_8 = local_8 / *(int *)(&DAT_01845840 + uVar4 * -4);
      local_c = local_c + uVar4;
    }
    if (local_c == 10) {
      local_8 = local_8 / 10;
      local_c = 9;
    }
    else if (local_c < 1) {
      if (0x7fff < *(int *)(&DAT_01845840 + local_c * -4) * local_8) {
        return 0;
      }
      local_8 = *(int *)(&DAT_01845840 + local_c * -4) * local_8 * 0x10000;
      goto LAB_008b510c;
    }
    if (0x7fff < local_8 / *(int *)(&DAT_01845840 + local_c * 4)) {
      return 0;
    }
    local_8 = FUN_0088f190(local_8,*(int *)(&DAT_01845840 + local_c * 4));
  }
  else {
    local_c = local_c + local_14;
    iVar6 = iVar6 + local_14;
    if (local_c < 6) {
      if (local_8 < 0x8000) {
        if (iVar6 < 1) {
          iVar6 = iVar6 - local_c;
        }
        else {
          iVar5 = iVar6;
          if (4 < iVar6) {
            iVar5 = 5;
          }
          iVar6 = iVar6 - iVar5;
          local_8 = local_8 * *(int *)(&DAT_01845840 + (iVar5 - local_c) * 4);
          if (0x7fff < local_8) {
            local_8 = (local_8 / 10) * 0x10000;
            *param_3 = iVar6 + 1;
            goto LAB_008b510c;
          }
        }
        local_8 = local_8 << 0x10;
        *param_3 = iVar6;
      }
      else {
        local_8 = FUN_0088f190(local_8,10);
        *param_3 = (iVar6 - local_c) + 1;
      }
    }
    else if (local_8 / (int)(&PTR_FUN_0184582c)[local_c] < 0x8000) {
      local_8 = FUN_0088f190(local_8,(&PTR_FUN_0184582c)[local_c]);
      *param_3 = iVar6 + -5;
    }
    else {
      local_8 = FUN_0088f190(local_8,*(undefined4 *)(&DAT_01845830 + local_c * 4));
      *param_3 = iVar6 + -4;
    }
  }
LAB_008b510c:
  if (bVar3) {
    local_8 = -local_8;
  }
  return local_8;
}

