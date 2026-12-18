// rea decompile_all
// name: FUN_00e4f330
// address: 0xe4f330
// body: available
// range: 0xe4f330-0xe4f495 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e4f330(int *param_1)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  LPVOID pvVar3;
  uint uVar4;
  undefined1 auStack_18 [4];
  int iStack_14;
  uint uStack_10;
  uint uStack_c;
  int iStack_8;
  uint uStack_4;
  
  uVar2 = (**(code **)(*param_1 + 0x24))();
  iStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0x80000000;
  uStack_4 = in_EAX;
  if (in_EAX == 0) {
    iStack_8 = 0;
  }
  else {
    pvVar3 = TlsGetValue(DAT_022a13a8);
    iStack_8 = *(int *)((int)pvVar3 + 0xc);
    uVar4 = in_EAX + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar3 + 8) < (int)uVar4) ||
       (*(uint *)((int)pvVar3 + 0x10) < iStack_8 + uVar4)) {
      iStack_8 = FUN_009bc150(uVar4);
    }
    else {
      *(uint *)((int)pvVar3 + 0xc) = iStack_8 + uVar4;
    }
  }
  uStack_c = in_EAX | 0x80000000;
  iStack_14 = iStack_8;
  if ((int)(in_EAX & 0x3fffffff) < (int)in_EAX) {
    uVar4 = (in_EAX & 0x3fffffff) * 2;
    if ((int)uVar4 <= (int)in_EAX) {
      uVar4 = in_EAX;
    }
    FUN_009afb80(auStack_18,&PTR_vftable_01b05524,&iStack_14,uVar4,1);
  }
  if (0 < (int)(in_EAX - uStack_10)) {
    memset((void *)(uStack_10 + iStack_14),0,in_EAX - uStack_10);
  }
  uVar2 = in_EAX - 1 & uVar2;
  uStack_10 = in_EAX;
  if (uVar2 != 0) {
    (**(code **)(*param_1 + 0x14))(iStack_14,in_EAX - uVar2);
  }
  iVar1 = iStack_8;
  if (iStack_8 == iStack_14) {
    uStack_10 = 0;
  }
  pvVar3 = TlsGetValue(DAT_022a13a8);
  uVar2 = uStack_4 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar3 + 8) < (int)uVar2) || (uVar2 + iVar1 != *(int *)((int)pvVar3 + 0xc)))
     || (*(int *)((int)pvVar3 + 0x14) == iVar1)) {
    FUN_009bc380(iVar1,uVar2);
  }
  else {
    *(int *)((int)pvVar3 + 0xc) = iVar1;
  }
  uStack_10 = 0;
  if (-1 < (int)uStack_c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_14,uStack_c & 0x3fffffff);
  }
  return;
}

