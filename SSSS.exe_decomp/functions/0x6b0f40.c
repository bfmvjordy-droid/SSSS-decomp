// rea decompile_all
// name: FUN_006b0f40
// address: 0x6b0f40
// body: available
// range: 0x6b0f40-0x6b13be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b0f40(void)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  float10 fVar6;
  uint uVar7;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [20];
  uint local_2c;
  int local_28;
  float *local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  
  local_28 = 0;
  local_14 = 0;
  do {
    uVar4 = local_14;
    uVar7 = local_14;
    FUN_005ee3d0(local_14);
    local_2c = FUN_005edbb0(uVar7);
    if (uVar4 == 0) {
      local_20 = *(uint *)(in_ECX + 0x21c);
      uVar3 = FUN_006aff00();
      local_18 = *(undefined4 *)(in_ECX + 0x1c8);
      uVar4 = *(uint *)(in_ECX + 0x218);
      local_24 = (float *)(in_ECX + 0x34c);
      local_1c = *(undefined4 *)(in_ECX + 0x1dc);
      local_2c = uVar4;
    }
    else {
      local_20 = FUN_006aff30(1);
      uVar3 = *(undefined4 *)(in_ECX + 0x218);
      uVar4 = FUN_006aff00();
      local_1c = *(undefined4 *)(in_ECX + 0x1e0);
      local_18 = *(undefined4 *)(in_ECX + 0x1cc);
      local_24 = (float *)(in_ECX + 0x350);
      if ((local_14 == 1) && (local_2c == 0)) {
        local_28 = 1;
      }
    }
    switch(uVar3) {
    case 0:
      uVar3 = 1;
      if ((local_14 == 1) && (iVar5 = FUN_00599440(), iVar5 != 0)) {
        uVar3 = 0xf;
      }
      break;
    case 1:
      if (local_20 == 0x10) {
        FUN_005ed1c0(5);
      }
      else if (local_20 == 0x20) {
        FUN_005ed1c0(5);
      }
      else if ((local_20 != 0x200) && (local_20 != 0x100)) {
        if ((local_20 & 2) == 0) {
          if ((local_20 & 1) != 0) {
            FUN_006b01b0(*(int *)(in_ECX + 0x208) + -1);
          }
        }
        else {
          FUN_006b01b0(*(int *)(in_ECX + 0x208) + 1);
        }
      }
      break;
    case 2:
      FUN_006b0000(&DAT_0118e6e4,3);
      FUN_005d84b0(DAT_01aeee6c,&DAT_01aeee78,2,*(undefined4 *)(in_ECX + 0x1a4),1);
      FUN_006afec0(local_40);
      FUN_006b0c40(local_40,local_14 == 1);
      uVar3 = 3;
      break;
    case 3:
      cVar2 = FUN_00509f80();
      if (cVar2 != '\0') {
        uVar3 = 4;
      }
      break;
    case 4:
      if (local_20 == 0x10) {
        FUN_005d66f0();
        iVar5 = FUN_005d6790();
        uVar4 = local_14;
        if (iVar5 == 0) {
          FUN_0059b7c0(*(undefined4 *)(in_ECX + 0x244 + local_14 * 0x48));
          FUN_005993d0(*(undefined4 *)(in_ECX + (uVar4 * 9 + 0x48) * 8));
        }
        uVar3 = 5;
      }
      else {
        if (local_20 == 0x20) {
          uVar3 = 5;
          goto LAB_006b125c;
        }
        if ((local_20 & 2) == 0) {
          if ((local_20 & 1) != 0) {
            FUN_005d7cc0(1);
          }
        }
        else {
          FUN_005d7c80(1);
        }
      }
      break;
    case 5:
      iVar5 = FUN_00547d00();
      if (iVar5 != 0) {
        FUN_005d79b0();
        uVar3 = 6;
      }
      break;
    case 6:
      cVar2 = FUN_00509f80();
      if (cVar2 != '\0') {
        FUN_006b0000(&DAT_0118e6a8,2);
        uVar3 = 1;
      }
      break;
    case 7:
      if (uVar4 < 0xe) {
        FUN_005d4550(DAT_01aeeec0,0,1,1,1);
        FUN_006afec0(local_50);
        FUN_006b0c40(local_50,local_14 == 1);
      }
      uVar3 = 8;
      break;
    case 8:
      iVar5 = FUN_00547cc0();
      if (iVar5 != 0) {
        uVar3 = 9;
      }
      break;
    case 9:
      if (local_20 == 0x20) {
        uVar3 = 10;
LAB_006b125c:
        FUN_007e1f90();
        FUN_007e3510(0,1,0,0,0,0,0);
      }
      break;
    case 10:
      FUN_005d3f40();
      uVar3 = 0xb;
      break;
    case 0xb:
    case 0xd:
      iVar5 = FUN_00547cc0();
      if (iVar5 != 0) {
        uVar3 = 1;
      }
      break;
    case 0xc:
      FUN_005d3f40();
      FUN_00599410(0);
      uVar3 = 0xd;
      break;
    case 0xe:
      FUN_005d4550(0x69,0,1,1,1);
      FUN_006afec0(local_60);
      FUN_006b0c40(local_60,1);
      uVar3 = 0xf;
      break;
    case 0xf:
      iVar5 = FUN_00547cc0();
      if (iVar5 != 0) {
        uVar3 = 0x10;
      }
      break;
    case 0x10:
      if (((uVar4 < 7) || (9 < uVar4)) && (local_20 == 0x40)) {
        uVar3 = 0xc;
      }
    }
    fVar6 = (float10)FUN_00503f80();
    fVar1 = *local_24;
    *local_24 = (float)(fVar6 + (float10)fVar1);
    if ((float10)_DAT_01aeeec4 <= fVar6 + (float10)fVar1) {
      FUN_00506550(local_14,0);
    }
    if (local_14 == 0) {
      FUN_006afef0(uVar3);
    }
    else {
      *(undefined4 *)(in_ECX + 0x218) = uVar3;
    }
    local_14 = local_14 + 1;
    if (1 < local_14) {
      iVar5 = FUN_006aff00();
      if (((iVar5 == 9) && ((*(int *)(in_ECX + 0x218) == 9 || (*(int *)(in_ECX + 0x218) == 0x10))))
         || ((iVar5 = FUN_006aff00(), iVar5 == 9 && (local_28 != 0)))) {
        iVar5 = FUN_006aff10();
        if (iVar5 != 0) {
          FUN_005d3f40();
        }
        iVar5 = FUN_006aff10();
        if (iVar5 != 0) {
          FUN_005d3f40();
        }
        FUN_005ed1c0(5);
      }
      return;
    }
  } while( true );
}

