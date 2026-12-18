// rea decompile_all
// name: FUN_008f1f5f
// address: 0x8f1f5f
// body: available
// range: 0x8f1f5f-0x8f22af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f1f5f(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 *unaff_ESI;
  undefined1 local_4c [26];
  undefined4 local_32;
  short local_2a;
  undefined2 uStack_28;
  undefined2 local_1c;
  undefined2 local_1a;
  uint local_18;
  uint local_14;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  local_1c = 0;
  local_1a = 0xffff;
  local_14 = -(uint)(*(char *)(unaff_ESI + 0x3d) != '\0') & 3;
  local_18 = 0;
  *(undefined4 *)(unaff_ESI + 0x42) = 0;
  local_8 = 0;
  local_c = 0;
  FUN_00904792(*(int *)(unaff_ESI + 0x1c) + 0x324,*unaff_ESI,local_4c,
               *(undefined4 *)(*(int *)(unaff_ESI + 0x1c) + 0x38));
  iVar3 = FUN_008f5e1d(*(undefined4 *)(unaff_ESI + 0x1c),*(undefined4 *)(unaff_ESI + 0x22),
                       *(undefined4 *)(unaff_ESI + 0x20));
  if (iVar3 == 0) {
    return;
  }
  if ((*(int *)(unaff_ESI + 0x1e) == 0) &&
     (local_c = FUN_008f6169(*(undefined4 *)(unaff_ESI + 0x20)), local_c == 0)) {
    FUN_008f6a18(iVar3);
    return;
  }
  if (*(int *)(unaff_ESI + 0xc) != 0) {
    local_8 = FUN_008f60db();
    if (local_8 == 0) {
      FUN_008f6a18(iVar3);
      if (local_c == 0) {
        return;
      }
      FUN_008f6bdd(local_c);
      return;
    }
    if (*(int *)(unaff_ESI + 0x14) == 0) {
      FUN_008e8303(*(undefined4 *)(iVar3 + 0x54),*(undefined4 *)(*(int *)(unaff_ESI + 0xe) + 0x4c));
    }
    else {
      piVar2 = *(int **)(unaff_ESI + 0x16);
      if (piVar2 != (int *)0x0) {
        iVar4 = piVar2[1];
        *(int *)(unaff_ESI + 0x16) = iVar4;
        if (iVar4 == 0) {
          *(undefined4 *)(unaff_ESI + 0x18) = 0;
        }
        piVar2[1] = 0;
        *(int *)(unaff_ESI + 0x1a) = *(int *)(unaff_ESI + 0x1a) + -1;
      }
      if (*(int *)(unaff_ESI + 0x14) != *piVar2) {
        *(int *)(local_8 + 0x30) = *(int *)(unaff_ESI + 0x14);
      }
      *(undefined4 *)(local_8 + 0x30) = *(undefined4 *)(unaff_ESI + 0x14);
      *(undefined4 *)(unaff_ESI + 0x14) = 0;
      FUN_008e8303(*(undefined4 *)(*(int *)(local_8 + 0x30) + 0xc),
                   *(undefined4 *)(*(int *)(unaff_ESI + 0xe) + 0x4c));
      FUN_008e8303(*(undefined4 *)(iVar3 + 0x54),*(undefined4 *)(*(int *)(local_8 + 0x30) + 0xc));
    }
  }
  *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(unaff_ESI + 0x20);
  iVar4 = *(int *)(unaff_ESI + 0x1e);
  if (iVar4 == 0) {
    FUN_008f61a9(local_c);
    *(int *)(unaff_ESI + 0x1e) = local_c;
    iVar4 = local_c;
  }
  else {
    iVar1 = *(int *)(unaff_ESI + 0xc);
    if (iVar1 != 0) {
      iVar4 = iVar3 + 0x48;
      if (*(int *)(iVar1 + 0xc) == 0) {
        *(int *)(iVar1 + 8) = iVar4;
      }
      else {
        *(undefined4 *)(iVar3 + 0x4c) = 0;
        *(int *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0xc) + 4) = iVar4;
      }
      *(int *)(*(int *)(unaff_ESI + 0xc) + 0xc) = iVar4;
      iVar4 = *(int *)(unaff_ESI + 0xc);
      goto LAB_008f20eb;
    }
  }
  iVar1 = iVar3 + 0x48;
  if (*(int *)(iVar4 + 0xc) == 0) {
    *(int *)(iVar4 + 8) = iVar1;
  }
  else {
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    *(int *)(*(int *)(*(int *)(unaff_ESI + 0x1e) + 0xc) + 4) = iVar1;
  }
  *(int *)(*(int *)(unaff_ESI + 0x1e) + 0xc) = iVar1;
  iVar4 = *(int *)(unaff_ESI + 0x1e);
LAB_008f20eb:
  *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
  *(undefined4 *)(*(int *)(unaff_ESI + 0x20) + 0x50) = *(undefined4 *)(unaff_ESI + 0x1e);
  if ((short)local_32 != -1) {
    FUN_00905227(*(int *)(unaff_ESI + 0x1c) + 0x520,local_32,local_10);
    iVar4 = FUN_00907e84(*(undefined4 *)(iVar3 + 0x54),local_10);
    if (iVar4 == 0) {
      if (local_8 != 0) {
        FUN_008f6117(local_8);
        local_8 = 0;
      }
      *(undefined1 *)(iVar3 + 0x40) = 1;
    }
  }
  if (*(int *)(unaff_ESI + 0x42) != 0) {
    *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(unaff_ESI + 0x42);
    *(undefined4 *)(iVar3 + 0x11c) = *(undefined4 *)(unaff_ESI + 0x44);
  }
  if ((*(char *)(unaff_ESI + 0x3d) == '\0') && (*(byte *)(*(int *)(unaff_ESI + 0x1c) + 100) < 2)) {
    *(undefined1 *)(unaff_ESI + 0x37) = 1;
  }
  if (local_2a == -1) {
    FUN_008f1242(*(undefined4 *)(iVar3 + 0x54));
  }
  else {
    FUN_00905227(*(int *)(unaff_ESI + 0x1c) + 0x520,CONCAT22(uStack_28,local_2a),local_10);
    iVar4 = FUN_00907e84(*(undefined4 *)(iVar3 + 0x54),local_10);
    if (iVar4 == 0) {
      if (local_8 != 0) {
        FUN_008f6117(local_8);
        local_8 = 0;
      }
      *(undefined1 *)(iVar3 + 0x40) = 1;
    }
    else if (*(char *)((int)unaff_ESI + 0x6d) != '\0') {
      *(undefined1 *)(iVar3 + 0x42) = 1;
      *(undefined1 *)((int)unaff_ESI + 0x6d) = 0;
    }
  }
  if (*(char *)(unaff_ESI + 0x37) != '\0') {
    local_1c = *(undefined2 *)(*(int *)(unaff_ESI + 0x1c) + 0x66);
    local_1a = 0;
    local_18 = (uint)*(byte *)(*(int *)(unaff_ESI + 0x1c) + 100);
    iVar4 = FUN_008f1e4a(&local_1c);
    if (iVar4 == 0) {
      if (local_8 != 0) {
        FUN_008f6117(local_8);
        local_8 = 0;
      }
      *(undefined1 *)(iVar3 + 0x40) = 1;
    }
    *(undefined1 *)(unaff_ESI + 0x37) = 0;
  }
  if (local_8 != 0) {
    *(undefined4 *)(local_8 + 8) = 2;
    *(undefined4 *)(local_8 + 0x10) = *(undefined4 *)(iVar3 + 0x38);
    *(undefined4 *)(local_8 + 0xc) = *(undefined4 *)(unaff_ESI + 0x1e);
    *(undefined4 *)(local_8 + 0x2c) = *(undefined4 *)(unaff_ESI + 0xe);
    FUN_008f5fcf(local_8);
  }
  *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(unaff_ESI + 10);
  *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(unaff_ESI + 6);
  *(undefined2 *)(iVar3 + 0x10e) = 0;
  *(undefined2 *)(iVar3 + 0x101) = 0xffff;
  *(undefined1 *)(iVar3 + 0x103) = 0xff;
  *(undefined4 *)(iVar3 + 0x104) = 0;
  *(undefined4 *)(iVar3 + 0x108) = 0;
  *(undefined2 *)(iVar3 + 0x3c) = *unaff_ESI;
  if (*(char *)(iVar3 + 0x40) != '\x01') {
    FUN_008f03dd();
  }
  FUN_008f0d69();
  return;
}

