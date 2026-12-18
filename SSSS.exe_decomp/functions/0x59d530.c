// rea decompile_all
// name: FUN_0059d530
// address: 0x59d530
// body: available
// range: 0x59d530-0x59d832 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0059d5fc) */
/* WARNING: Removing unreachable block (ram,0x0059d614) */

void FUN_0059d530(void)

{
  float fVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_94 [13];
  int local_60 [18];
  float local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0aee8;
  local_10 = ExceptionList;
  iVar4 = *(int *)(in_ECX + 0x168);
  if (iVar4 == 0) {
    ExceptionList = &local_10;
    FUN_005ee3d0(0);
    iVar4 = FUN_0051d520(iVar4);
    if (iVar4 < 0) {
      uVar5 = 0;
    }
    else {
      uVar7 = 0;
LAB_0059d596:
      FUN_005ee3d0(uVar7);
      iVar4 = FUN_005edf60(uVar7);
      uVar5 = (uint)(iVar4 == 0);
    }
  }
  else if (iVar4 == 1) {
    ExceptionList = &local_10;
    FUN_005ee3d0(1);
    iVar4 = FUN_0051d520(iVar4);
    if (-1 < iVar4) {
      uVar7 = *(undefined4 *)(in_ECX + 0x168);
      goto LAB_0059d596;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 2;
    ExceptionList = &local_10;
  }
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(0);
  FUN_005450b0("",0,0,0,0);
  cVar2 = *(char *)(in_ECX + 0x188);
  iVar4 = *(int *)(in_ECX + 0x16c) * 8;
  if (cVar2 == '\0') {
    fVar3 = (float)(uVar5 * 0x14) + *(float *)(&DAT_01177e04 + iVar4);
  }
  else {
    fVar3 = (float)(uVar5 * 0x14) + *(float *)(&DAT_01177e4c + iVar4);
  }
  local_14 = uVar5 * 0x14;
  if (cVar2 == '\0') {
    fVar1 = *(float *)(&DAT_01177e04 + iVar4);
  }
  else {
    fVar1 = *(float *)(&DAT_01177e4c + iVar4);
  }
  local_18 = fVar3;
  if (uVar5 == 1) {
    if (9.0 <= fVar1) goto LAB_0059d809;
    uVar7 = *(undefined4 *)(in_ECX + 0x168);
    FUN_005ee3d0(uVar7);
    iVar4 = FUN_0051d520(uVar7);
    if (iVar4 < 0) {
      local_60[8] = 0x14;
      local_60[9] = 0x15;
      local_60[10] = 0x17;
      local_60[0xb] = 0x16;
      local_60[0xc] = 0x1a;
      local_60[0xd] = 0x1b;
      local_60[0xe] = 0x18;
      local_60[0xf] = 0x19;
      fVar3 = (float)local_60[*(int *)(in_ECX + 0x16c) + 8];
      goto LAB_0059d809;
    }
    uVar7 = (&DAT_01177e00)[*(int *)(in_ECX + 0x16c) * 2];
    uVar6 = *(undefined4 *)(in_ECX + 0x168);
    local_60[0] = 0x17;
    local_60[1] = 0x14;
    local_60[2] = 0x15;
    local_60[3] = 0x16;
    local_60[4] = 0x18;
    local_60[5] = 0x19;
    local_60[6] = 0x1a;
    local_60[7] = 0x1b;
    FUN_005ee3d0(uVar6,uVar7);
    iVar4 = FUN_005edfc0(uVar6,uVar7);
    if (iVar4 - 1U < 8) {
      fVar3 = (float)local_60[iVar4 - 1U];
      goto LAB_0059d809;
    }
  }
  else {
    if ((uVar5 != 2) || (cVar2 == '\0')) goto LAB_0059d809;
    FUN_0051ed50(0,local_94);
    if (*(uint *)(in_ECX + 0x16c) < 0xd) {
      iVar4 = local_94[*(uint *)(in_ECX + 0x16c)];
    }
    else {
      iVar4 = -1;
    }
    local_60[0x11] = 0x20;
    local_60[0x10] = 0x3f;
    FUN_00591250(iVar4,local_60 + 0x11,local_60 + 0x10);
    if (0 < iVar4) {
      if (local_60[0x11] != 0x20) {
        fVar3 = (float)local_60[0x11];
        goto LAB_0059d809;
      }
      FUN_00542d50(1);
      local_14 = local_60[0x10] & 0xffff;
      FUN_00544b60(&local_14);
      local_8 = 0;
      FUN_00544e70(local_60 + 9,0,1,0,0);
      local_8 = 0xffffffff;
      FUN_00544470();
      local_18 = 32.0;
      (**(code **)(**(int **)(in_ECX + 0x17c) + 0x1c))(1);
      (**(code **)(**(int **)(in_ECX + 0x17c) + 0x18))(1);
    }
  }
  fVar3 = local_18;
LAB_0059d809:
  FUN_00541ae0(fVar3);
  *(uint *)(in_ECX + 0x180) = uVar5;
  ExceptionList = local_10;
  return;
}

