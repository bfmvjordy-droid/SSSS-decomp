// rea decompile_all
// name: FUN_00538a00
// address: 0x538a00
// body: available
// range: 0x538a00-0x538c6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00538a00(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = *(int *)(in_ECX + 4);
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      iVar3 = FUN_00529830();
      if (iVar3 == 0) goto LAB_00538bfc;
      iVar3 = *(int *)(in_ECX + 0x58);
      if (iVar3 == 1) {
        iVar3 = 0x72;
      }
      else if (iVar3 == 2) {
        iVar3 = 0x75;
      }
      else if (iVar3 == 3) {
        iVar3 = 0x78;
      }
      else {
        iVar3 = 0x6f;
      }
      FUN_0052c0c0(iVar3 + *(int *)(in_ECX + 0x5c) * 0xc,0x3f800000,0xbf800000,0xbf800000,0);
      FUN_0052bf90(0x11,*(undefined4 *)(in_ECX + 0x58),*(undefined4 *)(in_ECX + 0x60));
      *(undefined4 *)(in_ECX + 4) = 2;
    }
    else if (iVar3 != 2) goto LAB_00538bfc;
    iVar3 = FUN_00529830();
    if ((iVar3 != 0) && (iVar3 = FUN_0052aa90(), iVar3 != 0)) {
      local_1c = *(undefined4 *)(in_ECX + 0x58);
      local_18 = *(undefined4 *)(in_ECX + 0x5c);
      uVar1 = FUN_0052c790(10,local_20);
      return uVar1;
    }
    goto LAB_00538bfc;
  }
  uVar1 = FUN_0052ae20(8);
  *(undefined4 *)(in_ECX + 0x5c) = uVar1;
  FUN_0052af10();
  iVar3 = *(int *)(in_ECX + 0x58);
  if (iVar3 == 1) {
    iVar3 = 0x71;
    local_8 = 0x86;
    uVar1 = 0x84;
    local_c = 0x85;
    local_10 = 0x87;
    local_14 = 0x88;
    uVar4 = 0xe;
LAB_00538b74:
    *(undefined4 *)(in_ECX + 0x54) = 1;
  }
  else {
    if (iVar3 == 2) {
      iVar3 = 0x74;
LAB_00538b22:
      local_8 = 0x7d;
      uVar1 = 0x7b;
      local_c = 0x7c;
      local_10 = 0x7e;
      local_14 = 0x7f;
      uVar4 = 0xd;
      goto LAB_00538b74;
    }
    if (iVar3 == 3) {
      iVar3 = 0x77;
      goto LAB_00538b22;
    }
    iVar3 = 0x6e;
    local_8 = 0x73;
    uVar1 = 0x71;
    local_c = 0x72;
    local_10 = 0x74;
    local_14 = 0x75;
    uVar4 = 0xc;
  }
  uVar4 = FUN_0052ae40(uVar4);
  *(undefined4 *)(in_ECX + 0x60) = uVar4;
  iVar2 = FUN_00539d30(local_8);
  if (iVar2 != 0) {
    FUN_00527780(1);
  }
  uVar1 = FUN_00539d30(uVar1);
  *(undefined4 *)(in_ECX + 100) = uVar1;
  uVar1 = FUN_00539d30(local_c);
  *(undefined4 *)(in_ECX + 0x68) = uVar1;
  uVar1 = FUN_00539d30(local_10);
  *(undefined4 *)(in_ECX + 0x6c) = uVar1;
  uVar1 = FUN_00539d30(local_14);
  *(undefined4 *)(in_ECX + 0x70) = uVar1;
  FUN_0052c0c0(iVar3 + *(int *)(in_ECX + 0x5c) * 0xc,0x3f800000,0xbf800000,0xbf800000,0);
  *(undefined4 *)(in_ECX + 4) = 1;
LAB_00538bfc:
  iVar3 = FUN_005278a0(0);
  if (iVar3 == 0) {
    if (*(int *)(in_ECX + 0x54) != 0) {
      FUN_0052af10();
    }
    iVar3 = FUN_0052b760(*(undefined4 *)(in_ECX + 100));
    if (iVar3 == 0) {
      FUN_0052b3b0();
    }
    else {
      FUN_0052b3a0();
    }
    iVar3 = FUN_0052b760(*(undefined4 *)(in_ECX + 0x68));
    if (iVar3 == 0) {
      FUN_0052b3d0();
    }
    else {
      FUN_0052b3c0();
    }
    iVar3 = FUN_0052b760(*(undefined4 *)(in_ECX + 0x6c));
    if (iVar3 != 0) {
      FUN_00527760(1);
    }
  }
  return 0;
}

