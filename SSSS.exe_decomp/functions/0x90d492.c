// rea decompile_all
// name: FUN_0090d492
// address: 0x90d492
// body: available
// range: 0x90d492-0x90d769 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0090d492(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *unaff_ESI;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)((int)unaff_ESI + 0x31) != '\0') {
    *param_1 = 1;
    return 0;
  }
  local_10 = FUN_009215f1(unaff_ESI[1],2);
  if (local_10 == 0) {
    local_10 = FUN_009215f1(unaff_ESI[1],0);
    if (local_10 == 0) {
      uVar1 = 0;
      goto LAB_0090d4d6;
    }
    FUN_00921783(local_10,unaff_ESI[6] << 2);
  }
  iVar2 = FUN_009215f1(*unaff_ESI,1);
  local_8 = iVar2;
  local_14 = FUN_009215f1(*unaff_ESI,1);
  if (iVar2 == 0) {
    local_c = 0;
    local_1c = 0;
  }
  else {
    local_c = *(int *)(iVar2 + 0x18);
    local_1c = *(int *)(iVar2 + 0x14);
  }
  iVar2 = local_1c;
  if (local_14 == 0) {
    local_18 = 0;
    local_20 = 0;
  }
  else {
    local_18 = *(int *)(local_14 + 0x18);
    local_20 = *(int *)(local_14 + 0x14);
  }
  iVar3 = (int)(*(int *)(local_10 + 0x14) + (*(int *)(local_10 + 0x14) >> 0x1f & 3U)) >> 2;
  iVar4 = local_10 + 0x18;
  local_28 = unaff_ESI[6];
  if (iVar3 <= (int)unaff_ESI[6]) {
    local_28 = iVar3;
  }
  local_24 = 0;
  iVar3 = FUN_0090d107(unaff_ESI[2],local_c,local_1c,local_18,local_20,(int)*(char *)(unaff_ESI + 4)
                       ,local_28,&local_c,&local_18,unaff_ESI[0xe],&local_24);
  if ((iVar3 != 0) && (iVar3 != 1)) {
    FUN_00921621(unaff_ESI[1],local_10);
    if (local_14 != 0) {
      FUN_00921621(*unaff_ESI,local_14);
    }
    if (local_8 != 0) {
      FUN_00921621(*unaff_ESI,local_8);
    }
    uVar1 = 0xffffffff;
LAB_0090d4d6:
    *param_1 = 1;
    return uVar1;
  }
  unaff_ESI[0xe] = unaff_ESI[0xe] - local_24;
  unaff_ESI[0xf] = unaff_ESI[0xf] + local_24;
  if (((code *)unaff_ESI[0x10] != (code *)0x0) && (0 < local_18)) {
    (*(code *)unaff_ESI[0x10])
              (unaff_ESI[0x11],1,(int)*(char *)((int)unaff_ESI + 0x11),local_18,iVar4);
  }
  iVar4 = local_8;
  if (0 < local_c) {
    if (iVar2 < local_c) {
      if (local_8 != 0) {
        FUN_009217bb(local_8,iVar2);
      }
      uVar5 = local_14;
      if (local_14 != 0) {
        FUN_009217bb(local_14,local_c - iVar2);
      }
      iVar4 = local_8;
      goto LAB_0090d655;
    }
    if (local_8 != 0) {
      FUN_009217bb(local_8,local_c);
    }
  }
  uVar5 = local_14;
LAB_0090d655:
  FUN_009217bb(local_10,local_18 << 2);
  local_14 = 0;
  local_8 = 0;
  if ((uVar5 != 0) && (local_c - local_1c < local_20)) {
    FUN_00921621(*unaff_ESI,uVar5);
  }
  if (iVar4 != 0) {
    if (local_c < local_1c) {
      FUN_00921621(*unaff_ESI,iVar4);
    }
    else {
      local_14 = *(uint *)(iVar4 + 0xc);
      FUN_0092164a(*(undefined4 *)(iVar4 + 4),*(undefined1 *)(iVar4 + 8));
    }
  }
  if ((uVar5 != 0) && (local_20 <= local_c - local_1c)) {
    local_14 = local_14 | *(uint *)(uVar5 + 0xc);
    FUN_0092164a(*(undefined4 *)(uVar5 + 4),*(undefined1 *)(uVar5 + 8),uVar5);
  }
  iVar2 = local_10;
  if ((local_14 & 2) != 0) {
    *(undefined1 *)(unaff_ESI + 0xc) = 1;
  }
  if ((((*(char *)(unaff_ESI + 0xc) != '\0') && (iVar3 == 0)) && (local_18 < 1)) && (local_24 < 1))
  {
    local_8 = 2;
    *(undefined1 *)((int)unaff_ESI + 0x31) = 1;
  }
  if (((local_28 - local_18 < 0x80) || (local_8 != 0)) ||
     ((3 < (int)unaff_ESI[0xb] && (0 < local_18)))) {
    *(int *)(local_10 + 0xc) = local_8;
    FUN_00921783(local_10,(unaff_ESI[6] - (local_28 - local_18)) * 4);
    FUN_0092164a(unaff_ESI[1],1,iVar2);
    unaff_ESI[0xb] = unaff_ESI[0xb] + 1;
  }
  else {
    FUN_0092164a(unaff_ESI[1],2,local_10);
  }
  *param_1 = 0;
  return 0;
}

