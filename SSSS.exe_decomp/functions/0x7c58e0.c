// rea decompile_all
// name: FUN_007c58e0
// address: 0x7c58e0
// body: available
// range: 0x7c58e0-0x7c5bbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c58e0(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  int *piVar7;
  char local_500 [1024];
  char local_100 [156];
  int local_64 [6];
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40 [3];
  int local_34;
  int local_30;
  char *local_2c;
  int local_28;
  char *local_20;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19ce8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006f08e0();
  local_34 = *(undefined4 *)(in_ECX + 0xa8);
  local_30 = FUN_00504970();
  iVar6 = 0;
  if ((0 < local_30) && (local_30 < 7)) {
    FUN_0040ef70("resource/vfx/EVENT/");
    local_4c = "VfxEVENT0Efct.emb";
    local_48 = "VfxEVENT1Efct.emb";
    local_44 = "VfxEVENT2Efct.emb";
    local_40[0] = "VfxEVENT3Efct.emb";
    local_40[1] = "VfxEVENT4Efct.emb";
    local_40[2] = "VfxEVENT4Efct.emb";
    local_8 = 0;
    FUN_0040c290(local_64[local_30 + 5]);
    pcVar2 = (char *)FUN_0040e6b0();
    iVar3 = -(int)pcVar2;
    do {
      cVar1 = *pcVar2;
      pcVar2[(int)(local_100 + iVar3)] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    local_2c = local_100;
    local_8 = 0xffffffff;
    FUN_0040e6c0();
  }
  iVar3 = FUN_005049b0();
  if (iVar3 == 0) {
    local_64[0] = FUN_007b9dd0(0);
    local_64[1] = FUN_007b9dd0(1);
    local_64[2] = FUN_007b9dd0(2);
    local_64[3] = -1;
    local_40[0] = (char *)0x0;
    local_14 = 0;
    do {
      if (*(int *)((int)local_64 + iVar6) == 0) {
        if (*(int *)(in_ECX + 0x3c) != 0) {
          FUN_007c9c60();
          FUN_005f5270();
          uVar4 = FUN_00503170();
          uVar4 = FUN_007c9c90(uVar4);
          *(undefined4 *)((int)local_64 + iVar6 + 0xc) = uVar4;
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_007b9fd0();
        if (puVar5 == (undefined4 *)0x0) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = *puVar5;
        }
        *(undefined4 *)((int)local_64 + iVar6 + 0xc) = uVar4;
        iVar3 = FUN_007b9fe0();
        if (iVar3 == 0) {
          *(undefined4 *)((int)local_64 + iVar6 + 0x24) = 0;
        }
        else {
          *(undefined4 *)((int)local_64 + iVar6 + 0x24) = *(undefined4 *)(iVar3 + 200);
        }
      }
      local_14 = local_14 + 0x40;
      iVar6 = iVar6 + 4;
    } while (local_14 < 0xc0);
    local_28 = local_64[3];
    local_20 = local_40[0];
    if (local_64[3] < 0) {
      local_28 = 0;
    }
  }
  else {
    uVar4 = FUN_00602610();
    pcVar2 = (char *)FUN_00504910(uVar4);
    iVar6 = _stricmp(pcVar2,"NULL");
    if (iVar6 == 0) {
      local_28 = -1;
      local_20 = (char *)0xffffffff;
    }
    else {
      if (pcVar2 != (char *)0x0) {
        iVar6 = _stricmp(pcVar2,"");
        if (iVar6 != 0) {
          FUN_007c9c60();
          local_28 = FUN_007c9c90(pcVar2);
          local_20 = (char *)0x0;
          goto LAB_007c5b27;
        }
      }
      local_28 = 0;
      local_20 = (char *)0x0;
      if (*(int *)(in_ECX + 0x3c) != 0) {
        FUN_007c9c60();
        FUN_005f5270();
        uVar4 = FUN_00503170();
        local_28 = FUN_007c9c90(uVar4);
      }
    }
  }
LAB_007c5b27:
  iVar6 = FUN_005049b0();
  if (iVar6 != 0) {
    thunk_FUN_005bc7f0();
    FUN_00697510();
    iVar6 = FUN_00506df0(*(undefined4 *)(in_ECX + 0xa8));
    uVar4 = FUN_0068f490(iVar6 + 4);
    sprintf(local_500,"%s\\%s.PEB",uVar4);
    FUN_00692770(local_500);
    FUN_00547b40(1);
  }
  FUN_00745290();
  FUN_007452f0();
  FUN_00745290();
  FUN_00742330();
  piVar7 = local_64 + 0xc;
  FUN_00745290(piVar7);
  FUN_00742270(piVar7);
  ExceptionList = local_10;
  return;
}

