// rea decompile_all
// name: FUN_008f0b11
// address: 0x8f0b11
// body: available
// range: 0x8f0b11-0x8f0d68 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f0b11(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *unaff_ESI;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  iVar2 = FUN_008f5e1d(*(undefined4 *)(unaff_ESI + 0x1c),*(undefined4 *)(unaff_ESI + 0x22),
                       *(undefined4 *)(unaff_ESI + 0x20));
  if (iVar2 == 0) {
    return;
  }
  if ((*(int *)(unaff_ESI + 0x1e) == 0) &&
     (local_8 = FUN_008f6169(*(undefined4 *)(unaff_ESI + 0x20)), local_8 == 0)) {
    FUN_008f6a18(iVar2);
    return;
  }
  if (*(int *)(unaff_ESI + 0xc) != 0) {
    local_c = FUN_008f60db();
    if (local_c == 0) {
      FUN_008f6a18(iVar2);
      if (local_8 == 0) {
        return;
      }
      FUN_008f6bdd(local_8);
      return;
    }
    if (*(int *)(unaff_ESI + 0x14) == 0) {
      FUN_008e8303(*(undefined4 *)(iVar2 + 0x54),*(undefined4 *)(*(int *)(unaff_ESI + 0xe) + 0x4c));
    }
    else {
      iVar3 = *(int *)(unaff_ESI + 0x16);
      if (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 4);
        *(int *)(unaff_ESI + 0x16) = iVar1;
        if (iVar1 == 0) {
          *(undefined4 *)(unaff_ESI + 0x18) = 0;
        }
        *(undefined4 *)(iVar3 + 4) = 0;
        *(int *)(unaff_ESI + 0x1a) = *(int *)(unaff_ESI + 0x1a) + -1;
      }
      *(undefined4 *)(local_c + 0x30) = *(undefined4 *)(unaff_ESI + 0x14);
      *(undefined4 *)(unaff_ESI + 0x14) = 0;
      FUN_008e8303(*(undefined4 *)(*(int *)(local_c + 0x30) + 0xc),
                   *(undefined4 *)(*(int *)(unaff_ESI + 0xe) + 0x4c));
      FUN_008e8303(*(undefined4 *)(iVar2 + 0x54),*(undefined4 *)(*(int *)(local_c + 0x30) + 0xc));
    }
  }
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(unaff_ESI + 0x20);
  iVar3 = *(int *)(unaff_ESI + 0x1e);
  if (iVar3 == 0) {
    FUN_008f61a9(local_8);
    *(int *)(unaff_ESI + 0x1e) = local_8;
    iVar3 = local_8;
  }
  else {
    iVar1 = *(int *)(unaff_ESI + 0xc);
    if (iVar1 != 0) {
      iVar3 = iVar2 + 0x48;
      if (*(int *)(iVar1 + 0xc) == 0) {
        *(int *)(iVar1 + 8) = iVar3;
      }
      else {
        *(undefined4 *)(iVar2 + 0x4c) = 0;
        *(int *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0xc) + 4) = iVar3;
      }
      *(int *)(*(int *)(unaff_ESI + 0xc) + 0xc) = iVar3;
      iVar3 = *(int *)(unaff_ESI + 0xc);
      goto LAB_008f0c55;
    }
  }
  iVar1 = iVar2 + 0x48;
  if (*(int *)(iVar3 + 0xc) == 0) {
    *(int *)(iVar3 + 8) = iVar1;
  }
  else {
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(int *)(*(int *)(*(int *)(unaff_ESI + 0x1e) + 0xc) + 4) = iVar1;
  }
  *(int *)(*(int *)(unaff_ESI + 0x1e) + 0xc) = iVar1;
  iVar3 = *(int *)(unaff_ESI + 0x1e);
LAB_008f0c55:
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
  *(undefined4 *)(*(int *)(unaff_ESI + 0x20) + 0x50) = *(undefined4 *)(unaff_ESI + 0x1e);
  if (local_c != 0) {
    *(undefined4 *)(local_c + 8) = 2;
    *(undefined4 *)(local_c + 0x10) = *(undefined4 *)(iVar2 + 0x38);
    *(undefined4 *)(local_c + 0xc) = *(undefined4 *)(unaff_ESI + 0x1e);
    *(undefined4 *)(local_c + 0x2c) = *(undefined4 *)(unaff_ESI + 0xe);
    FUN_008f5fcf(local_c);
  }
  *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(unaff_ESI + 6);
  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(unaff_ESI + 10);
  *(undefined2 *)(iVar2 + 0x10e) = 0;
  *(undefined2 *)(iVar2 + 0x101) = 0xffff;
  *(undefined1 *)(iVar2 + 0x103) = 0xff;
  *(undefined4 *)(iVar2 + 0x104) = 0;
  *(undefined4 *)(iVar2 + 0x108) = 0;
  *(undefined2 *)(iVar2 + 0x3c) = *unaff_ESI;
  *(int *)(unaff_ESI + 0xc) = iVar2;
  unaff_ESI[0x3c] = 0;
  iVar3 = FUN_008f5ff7();
  if (iVar3 != 0) {
    *(int *)(unaff_ESI + 0xe) = iVar3;
    *(undefined2 *)(iVar3 + 0xd4) = 0;
    *(undefined2 *)(iVar3 + 0xd6) = unaff_ESI[0x22];
    *(undefined2 *)(iVar3 + 10) = 0xffff;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x40) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined1 *)(iVar3 + 0xd) = 0;
    *(undefined4 *)(iVar3 + 0x3c) = 0;
    *(undefined4 *)(iVar3 + 0x38) = 0;
    FUN_008e8303(*(undefined4 *)(iVar3 + 0x4c),*(undefined4 *)(iVar2 + 0x54));
    if (*(int *)(iVar2 + 0xec) == 0) {
      *(int *)(iVar2 + 0xe8) = iVar3;
    }
    else {
      *(undefined4 *)(iVar3 + 4) = 0;
      *(int *)(*(int *)(iVar2 + 0xec) + 4) = iVar3;
    }
    *(int *)(iVar2 + 0xf0) = *(int *)(iVar2 + 0xf0) + 1;
    *(int *)(iVar2 + 0xec) = iVar3;
    *(undefined1 *)(unaff_ESI + 0x3d) = 3;
    FUN_008f269b(1);
    FUN_008f628e();
    FUN_008efb95(*(undefined4 *)(unaff_ESI + 0x20),0,iVar2);
  }
  return;
}

