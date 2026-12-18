// rea decompile_all
// name: FUN_0093e850
// address: 0x93e850
// body: available
// range: 0x93e850-0x93ec05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0093e850(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(in_EAX + 0x10ec);
  iVar3 = *(int *)(in_EAX + 0x1178);
  iVar1 = *(int *)(in_EAX + 0x1148);
  if (*(int *)(in_EAX + 0xdac) != 1) {
    return;
  }
  if (*(int *)(in_EAX + 0x10e4) == 0) {
    uVar5 = *(undefined4 *)(in_EAX + 0x1100);
  }
  else {
    uVar5 = *(undefined4 *)(in_EAX + 0x110c);
  }
  iVar2 = FUN_00e6f467(local_8);
  if (iVar2 == 0) {
    if (*(int *)(in_EAX + 0x10e4) == 1) {
      FUN_00e70428(*(undefined4 *)(in_EAX + 0x110c));
      FUN_00e70468(*(undefined4 *)(in_EAX + 0x110c),1,in_EAX + 0x1110);
      FUN_00e70437(*(undefined4 *)(in_EAX + 0x110c),1,*(undefined4 *)(in_EAX + 0x1118),&local_14);
      FUN_00e70468(*(undefined4 *)(in_EAX + 0x110c),0,&local_14);
    }
    FUN_00e6f52a(local_8,uVar5);
    FUN_00e70428(*(undefined4 *)(in_EAX + 0x10fc));
    uVar6 = *(uint *)(in_EAX + 0x10f4);
    local_c = *(undefined4 *)(in_EAX + 0x10fc);
    local_10 = *(undefined4 *)(in_EAX + 0x10ec);
    if (*(uint *)(in_EAX + 0x10f0) <= uVar6) {
      FUN_0091eafb(0,"E05063025M:Can\'t entry output sj to demux more than limit.",uVar6,0);
    }
    FUN_00e6f538(local_10,uVar6,local_c,0x43524944,0xffffffff);
    *(int *)(in_EAX + 0x10f4) = *(int *)(in_EAX + 0x10f4) + 1;
    FUN_009409d0(*(undefined4 *)(in_EAX + 0x1154),FUN_0093c8e0);
    FUN_00942d10(iVar1,FUN_0093c970);
    FUN_00942e00(iVar1,FUN_00939720);
    if (iVar1 != 0) {
      iVar2 = FUN_009429e0(iVar1);
      if (iVar2 == 0) {
        FUN_0091eafb(0,"E05063022M:Can\'t get input SJ of Video decoder.",0,0);
      }
      FUN_0093d130();
      local_1c = *(undefined4 *)(in_EAX + 0x948);
      local_18 = *(undefined4 *)(in_EAX + 0x94c);
      local_14 = *(undefined4 *)(in_EAX + 0x960);
      FUN_00942e30(iVar1,&local_1c);
      FUN_00942a60(iVar1);
      FUN_00942ce0(iVar1,*(int *)(in_EAX + 0x118c),
                   *(int *)(in_EAX + 0x1188) - *(int *)(in_EAX + 0x118c));
      *(undefined4 *)(in_EAX + 0x1168) = 0;
      if (iVar3 != 0) {
        if (*(int *)(in_EAX + 0xd30) != 0) {
          FUN_00943250(*(undefined4 *)(in_EAX + 0x1178),FUN_0093e7b0);
        }
        FUN_00943340(iVar3,FUN_00939780);
        iVar2 = FUN_00942fb0(iVar3);
        if (iVar2 == 0) {
          FUN_0091eafb(0,"E08082103M:Can\'t get input SJ of Alpha decoder.",0,0);
        }
        FUN_0093d130();
        local_1c = *(undefined4 *)(in_EAX + 0xd34);
        local_18 = *(undefined4 *)(in_EAX + 0xd38);
        local_14 = *(undefined4 *)(in_EAX + 0xd4c);
        FUN_00943370(iVar3,&local_1c);
        FUN_00943030(iVar3);
        FUN_00943220(iVar3,*(int *)(in_EAX + 0x1190),
                     *(int *)(in_EAX + 0x1188) - *(int *)(in_EAX + 0x1190));
      }
    }
    if (*(int *)(in_EAX + 0x1154) != 0) {
      FUN_009411c0(*(int *)(in_EAX + 0x1154));
    }
    if (*(int *)(in_EAX + 0x1164) != 0) {
      FUN_0093d130();
    }
    uVar5 = local_8;
    FUN_00e6f565(local_8,1);
    FUN_00e6f479(uVar5);
    FUN_00e6fca8(uVar5);
    if (*(int *)(in_EAX + 0x10) == 1) {
      FUN_00e6f573(uVar5);
    }
  }
  FUN_0093add0();
  if (iVar1 != 0) {
    FUN_00942a20(iVar1);
    iVar3 = FUN_00942a00(iVar1);
    if (iVar3 == 1) {
      return;
    }
    if (iVar3 == 0) {
      return;
    }
    uVar6 = *(uint *)(in_EAX + 0x12a8);
    if (uVar6 == 0xffffffff) {
      uVar6 = *(uint *)(in_EAX + 0xddc);
    }
    uVar4 = FUN_00942ae0(iVar1);
    if ((uVar4 < uVar6) && (iVar3 = FUN_00942ac0(iVar1), 0 < iVar3)) {
      return;
    }
    if ((0 < *(int *)(in_EAX + 0x1188)) && (*(int *)(in_EAX + 0x1194) != 1)) {
      return;
    }
    if (*(int *)(in_EAX + 0x1178) != 0) {
      FUN_00942ff0(*(int *)(in_EAX + 0x1178));
      iVar3 = FUN_00942fd0(*(undefined4 *)(in_EAX + 0x1178));
      if (iVar3 == 1) {
        return;
      }
      if (iVar3 == 0) {
        return;
      }
      uVar4 = FUN_009430b0(*(undefined4 *)(in_EAX + 0x1178));
      if ((uVar4 < uVar6) && (iVar3 = FUN_00943090(*(undefined4 *)(in_EAX + 0x1178)), 0 < iVar3)) {
        return;
      }
    }
  }
  iVar3 = FUN_009416a0(*(undefined4 *)(in_EAX + 0x1154));
  if (iVar3 == 1) {
    *(undefined4 *)(in_EAX + 4) = 4;
  }
  return;
}

