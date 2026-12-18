// rea decompile_all
// name: FUN_006ac800
// address: 0x6ac800
// body: available
// range: 0x6ac800-0x6acaf2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ac800(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  char local_e34 [512];
  char local_c34 [512];
  char local_a34 [512];
  char local_834 [512];
  char local_634 [512];
  char local_434 [512];
  char local_234 [540];
  undefined *local_18 [4];
  undefined *local_8;
  
  FUN_00677f30();
  uVar4 = 0;
  if (*(int *)(in_ECX + 0x194) == 0) {
    *(undefined4 *)(in_ECX + 0x32d4) = 0;
    *(undefined4 *)(in_ECX + 0x32d8) = 0;
    *(undefined4 *)(in_ECX + 0x32dc) = 0;
    *(undefined4 *)(in_ECX + 0x32e0) = 0;
    *(undefined4 *)(in_ECX + 0x32e4) = 0;
    *(undefined4 *)(in_ECX + 0x32e8) = 0;
    FUN_00607c90();
    iVar2 = FUN_00601ad0();
    if (iVar2 - 0xbU < 2) {
      *(undefined2 *)(in_ECX + 0x32d4) = 0x102;
      *(undefined4 *)(in_ECX + 0x32e8) = 1;
    }
    else {
      *(undefined2 *)(in_ECX + 0x32d4) = 0x204;
      *(undefined4 *)(in_ECX + 0x32e8) = 0;
    }
    FUN_0065f470(0);
    *(int *)(in_ECX + 0x194) = *(int *)(in_ECX + 0x194) + 1;
  }
  else if (*(int *)(in_ECX + 0x194) == 1) {
    FUN_0065f560();
    iVar2 = FUN_006a9c50();
    if (iVar2 == 1) {
      iVar2 = FUN_006a9e00();
      if (iVar2 != 0) {
        FUN_006a9c90(8);
        return;
      }
      iVar2 = FUN_006a9e20();
      if (iVar2 != 0) {
        FUN_006a9c90(4);
        return;
      }
      local_18[0] = &DAT_0118d504;
      local_18[1] = &DAT_0118d508;
      local_18[2] = &DAT_0118d50c;
      local_18[3] = &DAT_0118d510;
      local_8 = &DAT_0118d514;
      iVar2 = FUN_006a9e60();
      if (*(int *)(in_ECX + 0x32e8) == 0) {
        switch(iVar2) {
        case 0:
          uVar1 = FUN_006a9e70(*(undefined1 *)(in_ECX + 0x32d4),2,4,0);
          *(undefined1 *)(in_ECX + 0x32d4) = uVar1;
          break;
        case 1:
          uVar1 = FUN_006a9e70(*(undefined1 *)(in_ECX + 0x32d5),0,3,0);
          *(undefined1 *)(in_ECX + 0x32d5) = uVar1;
          break;
        case 2:
          uVar3 = FUN_006a9e70(*(undefined4 *)(in_ECX + 0x32dc),0,4,0);
          *(undefined4 *)(in_ECX + 0x32dc) = uVar3;
          break;
        case 3:
          uVar1 = FUN_006a9e70(*(undefined1 *)(in_ECX + 0x32d6),0,3,0);
          *(undefined1 *)(in_ECX + 0x32d6) = uVar1;
        }
        do {
          switch(uVar4) {
          case 0:
            sprintf(local_e34,"PlayerNum      =%d",(uint)*(byte *)(in_ECX + 0x32d4));
            break;
          case 1:
            sprintf(local_c34,"MatchNum       =%d",(uint)*(byte *)(in_ECX + 0x32d5));
            break;
          case 2:
            sprintf(local_a34,"Area           =%s",local_18[*(int *)(in_ECX + 0x32dc)]);
            break;
          case 3:
            sprintf(local_834,"PrivateSlotNum =%d",(uint)*(byte *)(in_ECX + 0x32d6));
            break;
          case 4:
            sprintf(local_634,"CREATE");
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 5);
        FUN_006a9fc0(0,4,0);
        return;
      }
      if (iVar2 == 0) {
        uVar3 = FUN_006a9e70(*(undefined4 *)(in_ECX + 0x32dc),0,4,0);
        *(undefined4 *)(in_ECX + 0x32dc) = uVar3;
      }
      uVar4 = 0;
      do {
        if (uVar4 == 0) {
          sprintf(local_434,"Area    =%s",local_18[*(int *)(in_ECX + 0x32dc)]);
        }
        else if (uVar4 == 1) {
          sprintf(local_234,"CREATE");
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 2);
      FUN_006a9fc0(0,1,0);
      return;
    }
    if (iVar2 == 3) {
      FUN_0065f520();
      return;
    }
    if (iVar2 == 5) {
      FUN_006a9c90(3);
      return;
    }
  }
  return;
}

