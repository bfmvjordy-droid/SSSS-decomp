// rea decompile_all
// name: FUN_007c6360
// address: 0x7c6360
// body: available
// range: 0x7c6360-0x7c63f8 inclusive
// range: 0x7c6400-0x7c6585 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c6360(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  int in_ECX;
  char *pcVar7;
  char *_Str2;
  int *piVar8;
  undefined *puVar9;
  char local_114 [256];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19e13;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  iVar2 = FUN_0051d650(0x21);
  if ((iVar2 != 1) && ((*(int *)(in_ECX + 0x7c) == 0 || (iVar2 = FUN_007c8d20(), iVar2 != 0)))) {
    FUN_007c5700();
    iVar2 = FUN_005141d0();
    if (iVar2 != 0x13) {
      FUN_007c58e0();
    }
    iVar2 = FUN_00605880();
    *(int *)(in_ECX + 0xc4) = iVar2;
    if (iVar2 != 0) {
      FUN_005206e0(iVar2);
    }
    iVar2 = FUN_005141d0();
    if (iVar2 == 0x13) {
      FUN_006bf410();
      puVar4 = (undefined4 *)FUN_006dc3d0();
      local_14 = FUN_00518cc0(*puVar4);
      piVar8 = &DAT_01b00b58;
      iVar2 = 0;
LAB_007c6460:
      iVar3 = FUN_00526e90();
      if (iVar3 != *piVar8) goto code_r0x007c646c;
      puVar9 = (&PTR_s_TdbATG_01b00b60)[iVar2 * 3];
      pcVar5 = "resource/text/%s.tdb";
LAB_007c6491:
      sprintf(local_114,pcVar5,puVar9);
      goto LAB_007c649a;
    }
    iVar2 = 0;
    piVar8 = &DAT_01b00b58;
    do {
      iVar3 = FUN_007b9df0(0);
      if (iVar3 == *piVar8) {
        puVar9 = (&PTR_s_TdbATG_01b00b60)[iVar2 * 3];
        pcVar5 = "resource/text/%s.tdb";
        goto LAB_007c6491;
      }
      piVar8 = piVar8 + 3;
      iVar2 = iVar2 + 1;
    } while ((int)piVar8 < 0x1b013e0);
LAB_007c649a:
    local_14 = 0;
    if (0 < *(int *)(*(int *)(in_ECX + 0xc4) + 8)) {
      do {
        FUN_005206c0(local_14);
        pcVar5 = (char *)FUN_00503170();
        if (pcVar5 != (char *)0x0) {
          _Str2 = (char *)(*(int *)(in_ECX + 0x38) + 0xc);
          pcVar7 = _Str2;
          do {
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          iVar2 = strncmp(pcVar5,_Str2,(int)pcVar7 - (*(int *)(in_ECX + 0x38) + 0xd));
          if (iVar2 == 0) {
            uVar6 = FUN_005206c0(local_14);
            FUN_007c61f0(uVar6);
          }
        }
        local_14 = local_14 + 1;
      } while (local_14 < *(int *)(*(int *)(in_ECX + 0xc4) + 8));
    }
    local_14 = FUN_004046a0(0x118,0,0xffffffff,0);
    local_8 = 0;
    if (local_14 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_007de6b0(local_114);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 200) = uVar6;
    FUN_007de9a0();
    FUN_007c4670(in_ECX,FUN_007c50b0);
  }
  ExceptionList = local_10;
  return;
code_r0x007c646c:
  piVar8 = piVar8 + 3;
  iVar2 = iVar2 + 1;
  if (0x1b013df < (int)piVar8) goto LAB_007c649a;
  goto LAB_007c6460;
}

