// rea decompile_all
// name: FUN_006cf2c0
// address: 0x6cf2c0
// body: available
// range: 0x6cf2c0-0x6cf5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006cf2c0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  thunk_FUN_005bc7f0();
  FUN_00767720();
  cVar1 = FUN_005ef130();
  if (cVar1 != '\0') {
    FUN_00767310();
    FUN_007670d0();
    FUN_00745290();
    FUN_00742330();
    FUN_00697510();
    FUN_00690d90();
    FUN_005eee20(9);
    uVar3 = 0;
    FUN_00607c90(0);
    FUN_006bcf80(uVar3);
    return;
  }
  switch(*(undefined4 *)(in_ECX + 0x2ac)) {
  case 0:
    if ((*(byte *)(in_ECX + 0x224) & 0x20) != 0) {
      FUN_006cd3f0(param_1);
      return;
    }
    switch(*(undefined4 *)(in_ECX + 0x254)) {
    case 0:
      *(undefined4 *)(in_ECX + 0x25c) = 0;
      *(undefined4 *)(in_ECX + 0x2ac) = 2;
      FUN_005ed1c0(2);
      return;
    case 1:
switchD_006cf4fb_caseD_2:
      *(undefined4 *)(in_ECX + 0x2ac) = 4;
      FUN_005ed1c0(2);
      return;
    case 2:
      *(undefined4 *)(in_ECX + 0x2ac) = 7;
      FUN_005ed1c0(2);
      return;
    case 3:
      *(undefined4 *)(in_ECX + 0x2ac) = 8;
      FUN_005ed1c0(2);
      return;
    }
    break;
  case 1:
    if ((*(byte *)(in_ECX + 0x224) & 0x20) == 0) {
      *(undefined4 *)(in_ECX + 0x2ac) = 1;
      FUN_005ed1c0(2);
      return;
    }
    FUN_006cd3f0(param_1);
    return;
  case 2:
    iVar2 = (-(uint)((*(byte *)(in_ECX + 0x224) & 0x20) != 0) & 0xfffffffd) + 3;
    goto LAB_006cf412;
  case 3:
    *(uint *)(in_ECX + 0x2ac) = ((byte)~*(byte *)(in_ECX + 0x224) & 0x20 | 0x40) >> 5;
    FUN_005ed1c0(2);
    return;
  case 4:
    *(uint *)(in_ECX + 0x2ac) = (-(uint)((*(byte *)(in_ECX + 0x224) & 0x20) != 0) & 0xfffffffb) + 5;
    FUN_005ed1c0(2);
    return;
  case 5:
    if ((*(byte *)(in_ECX + 0x224) & 0x20) != 0) goto switchD_006cf4fb_caseD_2;
    FUN_00767310();
    FUN_007670d0();
    FUN_00745290();
    FUN_00742330();
    FUN_00697510();
    FUN_00690d90();
    FUN_005eee20(0x11);
    uVar3 = 6;
    goto LAB_006cf4d4;
  case 6:
    switch(*(undefined4 *)(in_ECX + 0x260)) {
    case 0:
      FUN_00767310();
      FUN_007670d0();
      FUN_00745290();
      FUN_00742330();
      FUN_00697510();
      FUN_00690d90();
      FUN_005eee20(0x11);
      uVar3 = 6;
      FUN_00607c90(6);
      FUN_006bcf80(uVar3);
      FUN_006cec20();
      FUN_005ed1c0(2);
      return;
    case 1:
      *(undefined4 *)(in_ECX + 0x2ac) = 5;
      FUN_005ed1c0(2);
      return;
    case 2:
      goto switchD_006cf4fb_caseD_2;
    case 3:
switchD_006cf4fb_caseD_3:
      *(undefined4 *)(in_ECX + 0x2ac) = 0;
      FUN_005ed1c0(2);
      return;
    }
    break;
  case 7:
    iVar2 = (-(uint)((*(byte *)(in_ECX + 0x224) & 0x20) != 0) & 0xfffffff9) + 7;
LAB_006cf412:
    *(int *)(in_ECX + 0x2ac) = iVar2;
    break;
  case 8:
    if ((*(byte *)(in_ECX + 0x224) & 0x20) != 0) goto switchD_006cf4fb_caseD_3;
    FUN_00767310();
    FUN_007670d0();
    FUN_00745290();
    FUN_00742330();
    FUN_00697510();
    FUN_00690d90();
    FUN_005eee20(0x16);
    uVar3 = 8;
LAB_006cf4d4:
    FUN_00607c90(uVar3);
    FUN_006bcf80(uVar3);
    FUN_006cec20();
    return;
  }
  FUN_005ed1c0(2);
  return;
}

