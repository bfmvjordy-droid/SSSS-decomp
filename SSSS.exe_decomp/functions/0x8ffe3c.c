// rea decompile_all
// name: FUN_008ffe3c
// address: 0x8ffe3c
// body: available
// range: 0x8ffe3c-0x9000be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008ffe3c(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
                 ,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  char *pcVar7;
  float local_54;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  undefined4 local_3c [2];
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  float local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_14 = FUN_008fe0eb(param_1,param_2,param_3,param_4);
  if (local_14 < 0) {
    return 0;
  }
  if ((param_5 == 0) || (param_6 < local_14)) {
    FUN_0091ec08(0,"E2009011912",0xfffffffd);
    return 0;
  }
  FUN_0091f259(param_5,local_14);
  uVar6 = *param_1;
  uVar4 = param_5 + 7U & 0xfffffff8;
  *(undefined4 *)(uVar4 + 0x180) = 0xffffffff;
  *(undefined4 *)(uVar4 + 0x16c) = 0x3f800000;
  *(uint *)(uVar4 + 8) = uVar6;
  *(undefined1 *)(uVar4 + 0xe4) = 1;
  uVar1 = FUN_009215d9(uVar4 + 0x20);
  *(undefined4 *)(uVar4 + 0x58) = uVar1;
  uVar1 = FUN_009215d9(uVar4 + 0x60);
  *(undefined4 *)(uVar4 + 0x98) = uVar1;
  local_8 = uVar4 + 0x9c;
  piVar5 = (int *)(uVar4 + 0xd4);
  local_c = 2;
  do {
    iVar2 = FUN_009216c2(local_8);
    *piVar5 = iVar2;
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(uVar4 + 0x58);
    *(undefined1 *)(*piVar5 + 8) = 3;
    FUN_0092164a(*(undefined4 *)(uVar4 + 0x58),3,*piVar5);
    local_8 = local_8 + 0x1c;
    piVar5 = piVar5 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  local_c = *param_1 & 0xfffff;
  uVar6 = *param_1 >> 0x18 & 0x3f;
  FUN_0091f259(&local_28,0x14);
  local_28 = (float)DAT_01ff4a34;
  local_20 = local_c;
  local_1c = param_3;
  local_24 = uVar6;
  local_18 = uVar4;
  local_8 = FUN_0090d2a5(&local_28);
  iVar2 = FUN_0090d2f5(&local_28,uVar4 + 0x1b8,local_8);
  *(int *)(uVar4 + 0x5c) = iVar2;
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0090d044(iVar2,*(undefined4 *)(uVar4 + 0x98));
  local_54 = (float)DAT_01ff4a34;
  local_44 = (*param_1 >> 0x14 & 0xf) >> 3;
  local_10 = *param_1 >> 0x14 & 7;
  local_4c = local_c;
  local_48 = param_4;
  local_50 = uVar6;
  local_40 = uVar4;
  iVar2 = FUN_0090c361(local_10,&local_54);
  if (iVar2 < 0) {
    pcVar7 = "E2013050702:Failed to create voice by illegal config.";
  }
  else {
    uVar6 = local_8 + 7 + uVar4 + 0x1b8 & 0xfffffff8;
    iVar3 = FUN_0090caae(local_10,&local_54,uVar6,iVar2);
    *(int *)(uVar4 + 0xdc) = iVar3;
    if (iVar3 == 0) {
      pcVar7 = "E2009010503:Failed to create voice.";
    }
    else {
      if ((*param_1 & 0x40000000) != 0) {
        FUN_0091f259(local_3c,0x14);
        local_3c[0] = 0x48d2f000;
        local_30 = param_2;
        local_34 = *(undefined4 *)(uVar4 + 0x58);
        uVar6 = iVar2 + 7 + uVar6 & 0xfffffff8;
        local_2c = uVar4;
        iVar2 = FUN_0091814d(local_3c,uVar6,(local_14 - uVar6) + param_5);
        *(int *)(uVar4 + 0xf8) = iVar2;
        if (iVar2 == 0) {
          pcVar7 = "E2009011933:Failed to create streamer.";
          goto LAB_008fffcc;
        }
        FUN_00918195(iVar2,FUN_008ffd63,uVar4);
        FUN_00918171(*(undefined4 *)(uVar4 + 0xf8),*(undefined4 *)(uVar4 + 0x58));
      }
      iVar2 = FUN_00921a2d(DAT_01ff4a3c,uVar4);
      if (iVar2 != 0) {
        return uVar4;
      }
      pcVar7 = 
      "E2009062501:Failed to register player. (Increase max_virtual_voices of CriAtomExConfig.)";
    }
  }
LAB_008fffcc:
  FUN_0091ebbb(0,pcVar7);
  FUN_008ff59f();
  return 0;
}

