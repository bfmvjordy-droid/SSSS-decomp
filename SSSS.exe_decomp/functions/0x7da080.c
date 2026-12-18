// rea decompile_all
// name: FUN_007da080
// address: 0x7da080
// body: available
// range: 0x7da080-0x7da31c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007da080(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  FUN_007d7030();
  if (*(int *)(in_ECX + 0x6324) == 1) {
    FUN_007d9be0();
    *(undefined1 *)(in_ECX + 0x20) = 0x23;
    *(undefined2 *)(in_ECX + 0x21) = 0x4153;
    *(undefined1 *)(in_ECX + 0x23) = 0x56;
    *(undefined4 *)(in_ECX + 0x24) = 0xc0000;
    iVar1 = FUN_007d65b0();
    if (iVar1 == 2) {
      pcVar5 = "ICON0_02";
    }
    else if (iVar1 == 3) {
      pcVar5 = "ICON0_05";
    }
    else if (iVar1 == 4) {
      pcVar5 = "ICON0_03";
    }
    else {
      pcVar5 = "ICON0";
    }
    FUN_007d8110(0,pcVar5,0xffffffff);
    FUN_007d8110(1,0,0);
    FUN_007d8110(2,0,0);
    FUN_007d8110(3,"SAVEDATA",0x62f8);
    uVar2 = FUN_007d65b0();
    uVar2 = FUN_007d7060(0xb,uVar2);
    FUN_007d81b0(uVar2);
    uVar6 = 0;
    uVar2 = FUN_007d65b0(0);
    uVar2 = FUN_007d7060(0x2a,uVar2);
    FUN_007d81c0(uVar2,uVar6);
    FUN_007d8d40((undefined1 *)(in_ECX + 0x20),0x62f8,0,0,*(undefined4 *)(in_ECX + 0x18));
    if (*(int *)(in_ECX + 0x6320) != 5) {
      FUN_00591d90();
      *(undefined4 *)(in_ECX + 0x6334) = 0x40000000;
      *(undefined4 *)(in_ECX + 0x6330) = 1;
    }
    *(undefined4 *)(in_ECX + 0x6324) = 2;
  }
  else if (*(int *)(in_ECX + 0x6324) == 2) {
    if (*(int *)(in_ECX + 0x6320) != 5) {
      iVar1 = FUN_00591c00();
      if (iVar1 == 0) {
        FUN_007d8f90();
      }
      iVar1 = FUN_00591c00();
      if (iVar1 == 0) {
        (**(code **)(**(int **)(in_ECX + 0x632c) + 0x10))();
      }
    }
    iVar1 = FUN_007d8280();
    if (iVar1 != 0) {
      if ((*(int *)(in_ECX + 0x6320) != 5) && (iVar1 = FUN_00591c00(), iVar1 == 0)) {
        if (*(int *)(in_ECX + 0x6330) == 1) {
          FUN_00591bd0();
          *(undefined4 *)(in_ECX + 0x6330) = 0;
        }
        if (*(int *)(in_ECX + 0x6330) == 0) {
          fVar3 = (float10)FUN_00503f80();
          fVar3 = (float10)*(float *)(in_ECX + 0x6334) - fVar3;
          *(float *)(in_ECX + 0x6334) = (float)fVar3;
          if ((float10)0 <= fVar3) {
            return;
          }
          FUN_00591c30();
          return;
        }
      }
      iVar1 = FUN_007d83a0();
      if (iVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x6324) = 4;
        *(undefined4 *)(in_ECX + 0x18) = 0;
        if (*(int *)(in_ECX + 0x6320) != 5) {
          if (*(int *)(in_ECX + 0x14) == 0) {
            return;
          }
          *(undefined4 *)(in_ECX + 0x14) = 0;
        }
        *(undefined4 *)(in_ECX + 0x6320) = 6;
        FUN_007d9ef0(in_ECX,FUN_007da320);
        return;
      }
      if (iVar1 == 1) {
        *(undefined4 *)(in_ECX + 0x6320) = 7;
        FUN_007d9ef0(in_ECX,FUN_007da320);
      }
      else {
        uVar6 = 0;
        puVar4 = &DAT_007d99e0;
        iVar1 = in_ECX;
        uVar2 = FUN_007d65b0(&DAT_007d99e0);
        uVar2 = FUN_007d7060(0x17,uVar2);
        param_1 = FUN_007d6d90(0,0,uVar2,puVar4,iVar1,uVar6);
      }
      if (param_1 == 1) {
        *(undefined4 *)(in_ECX + 0x6324) = 3;
        return;
      }
    }
  }
  return;
}

