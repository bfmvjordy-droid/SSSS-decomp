// rea decompile_all
// name: FUN_00df6f10
// address: 0xdf6f10
// body: available
// range: 0xdf6f10-0xdf7297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00df6f10(short *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  ushort uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  bool bVar6;
  char local_4fd;
  uint local_4fc;
  undefined1 local_4f5;
  LPCRITICAL_SECTION local_4f4;
  int local_4f0;
  undefined4 local_4ec;
  int local_4e8;
  int local_4e4;
  uint local_4e0;
  uint *local_4dc;
  undefined4 local_4d8;
  uint local_4d4;
  uint local_4d0;
  undefined4 local_4cc;
  undefined1 local_4c8;
  uint local_4c4;
  undefined4 local_4c0;
  int local_4bc;
  int local_4b8;
  undefined1 local_450 [8];
  undefined4 uStack_448;
  int iStack_444;
  undefined1 *local_40c;
  int local_408;
  uint local_404;
  undefined1 local_400 [1024];
  
  local_4f0 = in_ECX;
  FUN_00c5a870();
  lpCriticalSection = *(LPCRITICAL_SECTION *)(in_ECX + 0x20);
  local_4f4 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_4ec = 0xffffffff;
  local_4fd = '\0';
  iVar3 = FUN_00df69e0(&local_4fd,&local_4ec,&local_4f5);
  local_4e8 = iVar3;
  if (iVar3 == 0) {
    LeaveCriticalSection(lpCriticalSection);
  }
  else {
    local_40c = local_400;
    local_408 = 0;
    local_404 = 0x80000100;
    uVar1 = *(uint *)(iVar3 + 0x10);
    local_4cc = local_4ec;
    uVar5 = *(uint *)(*(int *)(param_1 + 2) + 0x18) ^ *(uint *)(*(int *)(param_1 + 2) + 0x14) ^
            uVar1;
    local_4dc = &local_4d0;
    local_4d4 = 0x80000004;
    local_4d8 = 1;
    if (*param_1 == 0) {
      local_4bc = *(int *)(*(int *)(param_1 + 2) + -8);
      local_4bc = ((int)(((*(int *)(param_1 + 4) + (uint)*(ushort *)(local_4bc + 6) * -0x20) -
                         local_4bc) + -0x30) / (int)(uint)*(byte *)(local_4bc + 10)) * 0x20 + 0x30 +
                  local_4bc;
    }
    else {
      local_4bc = *(int *)(param_1 + 6);
    }
    local_4b8 = *(int *)(param_1 + 4);
    local_4fc = uVar1;
    local_4e0 = uVar1;
    local_4d0 = uVar5;
    uVar2 = FUN_00e80690(*(undefined1 *)(local_4b8 + 0xe));
    local_4fc = (uVar2 + 0x3b800) * 0x1000;
    if (uVar2 == 0) {
      local_4c4 = 0;
    }
    else {
      local_4c4 = local_4fc;
    }
    if (uVar1 == *(uint *)(*(int *)(param_1 + 2) + 0x14)) {
      local_4c0 = 0x3f800000;
    }
    else {
      local_4c0 = 0xbf800000;
    }
    local_4c8 = 1;
    (**(code **)(**(int **)(local_4f0 + 0x24) + 8))(&local_4e4,&local_4e0,&local_40c,local_450);
    if (local_4e4 == 1) {
      local_4d8 = 0;
      if ((local_4d4 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4dc,local_4d4 << 5);
      }
      local_4dc = (uint *)0x0;
      local_4d4 = 0x80000000;
      local_408 = 0;
      if ((local_404 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_40c,local_404 * 4);
      }
      local_40c = (undefined1 *)0x0;
      local_404 = 0x80000000;
      LeaveCriticalSection(local_4f4);
    }
    else {
      bVar6 = local_408 != 0;
      iVar4 = 0;
      if (0 < local_408) {
        do {
          FUN_009dea40(&local_4fc,*(undefined4 *)(local_40c + iVar4 * 4));
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_408);
        iVar3 = local_4e8;
      }
      if (local_4fd != '\0') {
        *(undefined1 *)(iVar3 + 0x14) = 0xff;
      }
      local_4d8 = 0;
      if ((local_4d4 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4dc,local_4d4 << 5);
      }
      local_4dc = (uint *)0x0;
      local_408 = 0;
      local_4d4 = 0x80000000;
      if ((local_404 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_40c,local_404 * 4);
      }
      local_40c = (undefined1 *)0x0;
      local_404 = 0x80000000;
      LeaveCriticalSection(local_4f4);
      if (*(char *)(uVar1 + 0xe8) != '\x05') {
        uVar5 = uVar1;
      }
      FUN_00c4b0a0(local_450);
      if (bVar6) {
        FUN_009ad420();
        FUN_00c5a730(uVar5);
        FUN_009ad460();
      }
      if (iStack_444 != 0) {
        FUN_00c45520(uStack_448,iStack_444,4);
        FUN_009ad420();
        FUN_00c5a1b0();
        FUN_009ad460();
      }
    }
  }
  FUN_00c5a8d0();
  return;
}

