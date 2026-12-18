// rea decompile_all
// name: FUN_006324f0
// address: 0x6324f0
// body: available
// range: 0x6324f0-0x6326dc inclusive
// range: 0x6326e0-0x632753 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006324f0(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  char *pcVar8;
  undefined1 local_94 [28];
  int local_78 [8];
  undefined1 local_58 [16];
  undefined1 local_48 [56];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f111cb;
  local_10 = ExceptionList;
  if ((*(int *)(in_ECX + 0xc) == 0) && (*(int *)(in_ECX + 0x10) == 0)) {
    ExceptionList = &local_10;
    iVar3 = FUN_0062f3a0();
    if (iVar3 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    uVar4 = FUN_00622d00();
    FUN_0040ef70(uVar4);
    uVar4 = 0xffffffff;
    local_8 = 0;
    iVar3 = FUN_005f86b0(0x2e,0xffffffff);
    uVar4 = FUN_004149e0(local_48,iVar3 + 1,uVar4);
    local_8._0_1_ = 1;
    FUN_0040e620(uVar4);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_0040e6c0();
    pcVar8 = "emo";
    pcVar5 = (char *)FUN_0040e6b0();
    iVar3 = _stricmp(pcVar5,pcVar8);
    if (iVar3 == 0) {
      uVar4 = FUN_0062f5d0(0,0);
      uVar4 = FUN_00428660(0,0xffffffff,0,uVar4);
      *(undefined4 *)(in_ECX + 0xc) = uVar4;
      iVar3 = FUN_0062f790();
      iVar6 = FUN_00429cd0();
      sVar2 = *(short *)(iVar6 + 2 + iVar3 * 0x50);
      iVar3 = FUN_00429cd0();
      sVar2 = *(short *)(iVar3 + 2 + sVar2 * 0x50);
      while (iVar3 = (int)sVar2, iVar3 != -1) {
        iVar7 = FUN_00429cd0();
        FUN_006317b0();
        uVar4 = 0;
        local_8._0_1_ = 2;
        iVar6 = iVar3;
        FUN_0042a520(iVar3,0);
        uVar4 = FUN_0043baf0(iVar6,uVar4);
        FUN_0040ef70(uVar4);
        local_8._0_1_ = 3;
        uVar4 = FUN_006316e0(local_94,local_48);
        local_8._0_1_ = 4;
        FUN_0040e620(uVar4);
        FUN_0040e6c0();
        local_8._0_1_ = 2;
        FUN_0040e6c0();
        local_78[0] = iVar3;
        FUN_00631590();
        FUN_00631c70(local_58,*(undefined4 *)(in_ECX + 0xc),iVar3,0);
        FUN_00632240(local_78);
        sVar2 = *(short *)(iVar3 * 0x50 + iVar7 + 4);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_006317d0();
      }
      FUN_00630d40(0x3f800000,0);
      FUN_0040e6c0();
      ExceptionList = local_10;
      return 1;
    }
    pcVar8 = (char *)FUN_00622d00();
    pcVar5 = pcVar8 + 1;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar4 = FUN_00622d00((int)pcVar8 - (int)pcVar5);
    uVar4 = FUN_004391e0(uVar4);
    *(undefined4 *)(in_ECX + 0x14) = uVar4;
    uVar4 = FUN_0062f5e0(uVar4);
    uVar4 = FUN_0042ad10(uVar4);
    *(undefined4 *)(in_ECX + 0x10) = uVar4;
    FUN_0062f3e0();
    FUN_006322e0(in_ECX + 0x18,*(undefined4 *)(in_ECX + 0x10));
    FUN_0040e6c0();
  }
  ExceptionList = local_10;
  return 1;
}

