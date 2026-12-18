// rea decompile_all
// name: FUN_00944b30
// address: 0x944b30
// body: available
// range: 0x944b30-0x944e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00944b30(void)

{
  int iVar1;
  byte bVar2;
  int unaff_EDI;
  undefined1 local_60 [15];
  byte local_51;
  undefined1 local_3c [4];
  int local_38;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_00e7047f(*(undefined4 *)(unaff_EDI + 0x11c),1);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00e70437(*(undefined4 *)(unaff_EDI + 0x11c),1,0xffffffff,&local_10);
  local_18 = 0;
  FUN_00e6f09b(local_10,local_c,local_60);
  switch(local_51) {
  case 0:
    *(undefined4 *)(unaff_EDI + 0x140) = 3;
    iVar1 = FUN_00944000();
    if (iVar1 == 0) {
      FUN_00e70468(*(undefined4 *)(unaff_EDI + 0x11c),2,&local_10);
      *(int *)(unaff_EDI + 0x120) = *(int *)(unaff_EDI + 0x120) + 1;
      *(int *)(unaff_EDI + 0x124) = *(int *)(unaff_EDI + 0x124) + 1;
      local_8 = 1;
    }
    else {
      iVar1 = FUN_00e7047f(*(undefined4 *)(unaff_EDI + 0x11c),1);
      if (iVar1 == 0) {
        FUN_00e70451(*(undefined4 *)(unaff_EDI + 0x11c),1,&local_10);
        return 0;
      }
      FUN_00e70437(*(undefined4 *)(unaff_EDI + 0x11c),1,0xffffffff,&local_18);
      FUN_00e6f09b(local_10,local_c,local_3c);
      if ((uint)(local_14 + local_c) < local_38 + 8U) {
        FUN_0091eafb(0,"E07111401M : Video chunk might not be demuxed properly..\n",0,0,0);
        *(int *)(unaff_EDI + 0x120) = *(int *)(unaff_EDI + 0x120) + 1;
        *(int *)(unaff_EDI + 0x124) = *(int *)(unaff_EDI + 0x124) + 1;
        local_8 = 1;
      }
      else {
        FUN_00e70468(*(undefined4 *)(unaff_EDI + 0x11c),2,&local_10);
        FUN_00e70468(*(undefined4 *)(unaff_EDI + 0x11c),2,&local_18);
        *(int *)(unaff_EDI + 0x120) = *(int *)(unaff_EDI + 0x120) + 1;
        *(int *)(unaff_EDI + 0x124) = *(int *)(unaff_EDI + 0x124) + 1;
        local_8 = 1;
      }
    }
    break;
  case 1:
    *(undefined4 *)(unaff_EDI + 0x140) = 1;
    if ((*(code **)(unaff_EDI + 0x194) != (code *)0x0) &&
       (iVar1 = (**(code **)(unaff_EDI + 0x194))(*(undefined4 *)(unaff_EDI + 0x198),&local_10,0),
       iVar1 != 1)) {
      FUN_00e70451(*(undefined4 *)(unaff_EDI + 0x11c),1,&local_10);
      return 0;
    }
    break;
  case 2:
    if (*(int *)(unaff_EDI + 0x140) == 1) {
      *(undefined4 *)(unaff_EDI + 0x144) = 0;
      if (*(code **)(unaff_EDI + 0x19c) != (code *)0x0) {
        (**(code **)(unaff_EDI + 0x19c))(*(undefined4 *)(unaff_EDI + 0x1a0));
      }
    }
    if (*(int *)(unaff_EDI + 0x140) == 3) {
      FUN_00943e00();
      *(int *)(unaff_EDI + 0x148) = *(int *)(unaff_EDI + 0x148) + 1;
    }
    break;
  case 3:
    *(undefined4 *)(unaff_EDI + 0x140) = 2;
    iVar1 = FUN_00944000();
    if (iVar1 != 0) {
      iVar1 = FUN_00e7047f(*(undefined4 *)(unaff_EDI + 0x11c),1);
      if (iVar1 == 0) {
        FUN_00e70451(*(undefined4 *)(unaff_EDI + 0x11c),1,&local_10);
        return 0;
      }
      FUN_00e70437(*(undefined4 *)(unaff_EDI + 0x11c),1,0xffffffff,&local_18);
      FUN_00e6f09b(local_10,local_c,local_3c);
      if ((uint)(local_14 + local_c) < local_38 + 8U) {
        FUN_0091eafb(0,"E08121601M : Video meta chunk might not be demuxed properly.\n",0,0,0);
      }
    }
  }
  if ((local_51 != 0) && (local_51 < 4)) {
    bVar2 = -(*(int *)(unaff_EDI + 0x120) != 0) & 2;
    FUN_00e70468(*(undefined4 *)(unaff_EDI + 0x11c),bVar2,&local_10);
    if (local_18 != 0) {
      FUN_00e70468(*(undefined4 *)(unaff_EDI + 0x11c),bVar2,&local_18);
    }
  }
  return local_8;
}

