// rea decompile_all
// name: FUN_006acc10
// address: 0x6acc10
// body: available
// range: 0x6acc10-0x6acddc inclusive
// range: 0x6acde0-0x6aced8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006acc10(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  char local_834 [512];
  char local_634 [512];
  char local_434 [512];
  char local_234 [528];
  undefined *local_24 [4];
  undefined *local_14;
  undefined *local_10;
  undefined *local_c;
  char *local_8;
  
  FUN_00677f30();
  if (*(int *)(in_ECX + 0x194) == 0) {
    *(undefined4 *)(in_ECX + 0x3334) = 0;
    *(undefined4 *)(in_ECX + 0x3338) = 0;
    *(undefined4 *)(in_ECX + 0x333c) = 0;
    *(undefined4 *)(in_ECX + 0x3340) = 0;
    *(undefined4 *)(in_ECX + 0x3344) = 0;
    *(undefined4 *)(in_ECX + 0x3348) = 0;
    FUN_00607c90();
    iVar1 = FUN_00601ad0();
    *(uint *)(in_ECX + 0x3334) = (1 < iVar1 - 0xbU) + 1;
    FUN_0065f470(0);
    *(int *)(in_ECX + 0x194) = *(int *)(in_ECX + 0x194) + 1;
    return;
  }
  if (*(int *)(in_ECX + 0x194) == 1) {
    FUN_0065f560();
    iVar1 = FUN_006a9c50();
    if (iVar1 == 1) {
      iVar1 = FUN_006a9e00();
      if (iVar1 != 0) {
        FUN_006a9c90(10);
        return;
      }
      iVar1 = FUN_006a9e20();
      if (iVar1 != 0) {
        FUN_006a9c90(4);
        return;
      }
      local_24[0] = &DAT_0118d594;
      local_24[1] = &DAT_0118d598;
      local_24[2] = &DAT_0118d59c;
      local_24[3] = &DAT_0118d5a0;
      local_14 = &DAT_0118d5a4;
      local_10 = &DAT_0118d5a8;
      local_c = &DAT_0118d5ac;
      local_8 = "STRONGER";
      FUN_00607c90();
      iVar1 = FUN_00601ad0();
      if (1 < iVar1 - 0xbU) {
        iVar1 = FUN_006a9e60();
        if (iVar1 == 0) {
          uVar2 = FUN_006a9e70(*(undefined4 *)(in_ECX + 0x3334),0,3,0);
          *(undefined4 *)(in_ECX + 0x3334) = uVar2;
        }
        else if (iVar1 == 1) {
          uVar2 = FUN_006a9e70(*(undefined4 *)(in_ECX + 0x3338),0,4,0);
          *(undefined4 *)(in_ECX + 0x3338) = uVar2;
        }
        else if (iVar1 == 2) {
          uVar2 = FUN_006a9e70(*(undefined4 *)(in_ECX + 0x333c),0,2,0);
          *(undefined4 *)(in_ECX + 0x333c) = uVar2;
        }
        uVar3 = 0;
        do {
          switch(uVar3) {
          case 0:
            sprintf(local_834,"MatchNum =%d",*(undefined4 *)(in_ECX + 0x3334));
            break;
          case 1:
            sprintf(local_634,"Area     =%s",local_24[*(int *)(in_ECX + 0x3338)]);
            break;
          case 2:
            sprintf(local_434,"Strength =%s",local_24[*(int *)(in_ECX + 0x333c) + 5]);
            break;
          case 3:
            sprintf(local_234,"SEARCH");
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < 4);
        FUN_006a9fc0(0,3,0);
        return;
      }
      iVar1 = FUN_006a9e60();
      if (iVar1 == 0) {
        uVar2 = FUN_006a9e70(*(undefined4 *)(in_ECX + 0x3338),0,4,0);
        *(undefined4 *)(in_ECX + 0x3338) = uVar2;
      }
      uVar3 = 0;
      do {
        if (uVar3 == 0) {
          sprintf(local_434,"Area     =%s",local_24[*(int *)(in_ECX + 0x3338)]);
        }
        else if (uVar3 == 1) {
          sprintf(local_234,"SEARCH");
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 2);
      FUN_006a9fc0(0,1,0);
    }
    else {
      if (iVar1 == 3) {
        FUN_0065f520();
        return;
      }
      if (iVar1 == 5) {
        FUN_006a9c90(3);
        return;
      }
    }
  }
  return;
}

