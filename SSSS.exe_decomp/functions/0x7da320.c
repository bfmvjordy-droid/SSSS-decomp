// rea decompile_all
// name: FUN_007da320
// address: 0x7da320
// body: available
// range: 0x7da320-0x7da5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007da320(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  undefined1 local_c [8];
  
  FUN_007d7030();
  iVar4 = in_ECX;
  switch(*(undefined4 *)(in_ECX + 0x6320)) {
  case 1:
    FUN_007d8110(3,"SAVEDATA",0x62f8);
    FUN_007d8e70(in_ECX + 0x20,0x62f8,0,*(undefined4 *)(in_ECX + 0x14));
    *(undefined4 *)(in_ECX + 0x6320) = 2;
    return;
  case 2:
    iVar7 = FUN_007d8290();
    if (iVar7 == 0) {
      return;
    }
    iVar7 = FUN_007d83a0();
    if (iVar7 == 0) {
      iVar7 = FUN_007d9970();
      if (iVar7 != 0) {
        if (*(int *)(in_ECX + 0x3ee0) != 0) {
          piVar1 = (int *)SteamUser();
          (**(code **)(*piVar1 + 8))(local_c);
          iVar4 = FUN_00674fe0();
          if (*(int *)(in_ECX + 0x3ee0) != iVar4) {
            FUN_007d9080();
            FUN_007d9ad0();
            *(undefined4 *)(in_ECX + 0x6320) = 6;
            return;
          }
        }
        *(undefined4 *)(in_ECX + 0x6320) = 6;
        FUN_007d9ad0();
        return;
      }
      pcVar6 = FUN_007d9a20;
      uVar3 = FUN_007d65b0(FUN_007d9a20);
      uVar3 = FUN_007d7060(0x8d,uVar3);
      uVar5 = 3;
    }
    else {
      iVar7 = FUN_007d83a0();
      if (iVar7 == 3) {
        if (*(int *)(in_ECX + 0x14) == 0) {
          *(undefined4 *)(in_ECX + 0x6320) = 4;
          return;
        }
        goto LAB_007da517;
      }
      iVar7 = FUN_007d83a0();
      if (iVar7 == 6) {
        iVar7 = 0;
        pcVar6 = FUN_007d99f0;
        uVar3 = FUN_007d65b0(FUN_007d99f0);
        uVar3 = FUN_007d7060(0x1a,uVar3);
        uVar5 = 3;
      }
      else {
        iVar2 = FUN_007d83a0();
        iVar7 = 0;
        if (iVar2 != 2) {
          pcVar6 = (code *)&DAT_007d99e0;
          uVar3 = FUN_007d65b0(&DAT_007d99e0);
          uVar5 = 0x1d;
          goto LAB_007da4c3;
        }
        pcVar6 = FUN_007d9a20;
        uVar3 = FUN_007d65b0(FUN_007d9a20);
        uVar3 = FUN_007d7060(0x28,uVar3);
        uVar5 = 3;
      }
    }
    goto LAB_007da4cf;
  case 4:
    *(undefined4 *)(in_ECX + 0x6320) = 5;
    return;
  case 5:
    iVar4 = FUN_007d8290();
    if (iVar4 != 0) {
LAB_007da517:
      FUN_007d9080();
      FUN_007d9ad0();
      *(undefined4 *)(in_ECX + 0x6324) = 1;
      FUN_007d9ef0(in_ECX,FUN_007da080);
      return;
    }
    break;
  case 7:
    if (*(int *)(in_ECX + 0x1c) != 0) {
      FUN_007d84c0();
      *(undefined4 *)(in_ECX + 0x6320) = 8;
      return;
    }
    break;
  case 8:
    if (*(int *)(in_ECX + 0x1c) == 0) {
      return;
    }
    iVar4 = FUN_007d82d0();
    goto LAB_007da5b0;
  case 9:
    iVar7 = 0;
    pcVar6 = (code *)&DAT_007d99e0;
    uVar3 = FUN_007d65b0(&DAT_007d99e0);
    uVar5 = 0x57;
LAB_007da4c3:
    uVar3 = FUN_007d7060(uVar5,uVar3);
    uVar5 = 0;
LAB_007da4cf:
    iVar4 = FUN_007d6d90(uVar5,0,uVar3,pcVar6,iVar4,iVar7);
    if (iVar4 == 1) {
      *(undefined4 *)(in_ECX + 0x6320) = 3;
      return;
    }
    break;
  case 10:
    if (*(int *)(in_ECX + 0x1c) != 0) {
      FUN_007d8540();
      *(undefined4 *)(in_ECX + 0x6320) = 0xb;
      return;
    }
    break;
  case 0xb:
    if (*(int *)(in_ECX + 0x1c) == 0) {
      return;
    }
    iVar4 = FUN_007d82f0();
LAB_007da5b0:
    if (iVar4 != 0) {
      FUN_007d9060(1);
      *(undefined4 *)(in_ECX + 0x14) = 1;
    }
  }
  return;
}

