// rea decompile_all
// name: FUN_00626ed0
// address: 0x626ed0
// body: available
// range: 0x626ed0-0x626fbc inclusive
// range: 0x626fc0-0x6270ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00626ed0(undefined4 param_1,int param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  short *psVar8;
  int in_ECX;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  int local_1c;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  uint local_c;
  undefined4 local_8;
  
  iVar4 = *(int *)(in_ECX + 0x164);
  if (iVar4 == -1) {
    return 0;
  }
  iVar3 = FUN_00622d80();
  if (iVar3 == 0) {
    return (uint)(param_2 == iVar4);
  }
  local_1c = in_ECX + 0x188;
  iVar4 = FUN_00622ea0();
  if (iVar4 == 0) {
    return 1;
  }
  local_c = 0;
  puVar5 = (undefined4 *)FUN_006233d0(local_18);
  local_8 = *puVar5;
  uVar6 = FUN_006233f0(local_18);
  cVar2 = FUN_00625560(uVar6);
  while (cVar2 != '\0') {
    puVar7 = (uint *)FUN_00620a30();
    FUN_00620830(param_2);
    if (((*puVar7 & 0xf) == param_2 + 1U) && ((*puVar7 & 0xffff0000) == 0)) {
      FUN_00623390(local_20);
      uVar6 = FUN_006233b0(local_10);
      cVar2 = FUN_00625520(uVar6);
      while (cVar2 != '\0') {
        psVar8 = (short *)FUN_006209a0();
        sVar1 = *psVar8;
        iVar4 = FUN_00622b80((int)sVar1);
        if (iVar4 < 0) {
          FUN_00622ba0((int)sVar1,-1 - iVar4);
        }
        FUN_006209b0();
        uVar6 = FUN_006233b0(local_10);
        cVar2 = FUN_00625520(uVar6);
      }
      local_c = 1;
    }
    else {
      FUN_00623390(local_24);
      uVar6 = FUN_006233b0(local_14);
      cVar2 = FUN_00625520(uVar6);
      while (cVar2 != '\0') {
        psVar8 = (short *)FUN_006209a0();
        sVar1 = *psVar8;
        iVar4 = FUN_00622b80((int)sVar1);
        if (-1 < iVar4) {
          FUN_00622ba0((int)sVar1,-1 - iVar4);
        }
        FUN_006209b0();
        uVar6 = FUN_006233b0(local_14);
        cVar2 = FUN_00625520(uVar6);
      }
    }
    FUN_00620a40();
    uVar6 = FUN_006233f0(local_18);
    cVar2 = FUN_00625560(uVar6);
  }
  return local_c;
}

