// rea decompile_all
// name: FUN_00710700
// address: 0x710700
// body: available
// range: 0x710700-0x7108f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00710700(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(in_ECX + 0x244) != 0) {
    return 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x248);
  if ((uVar1 & 0x60) != 0) {
    FUN_006b9d40((-(uint)((uVar1 & 0x20) != 0) & 0xffffffed) + 0x14);
    FUN_00710260();
    FUN_0070d080(1);
    return 0;
  }
  if ((char)uVar1 < '\0') {
    iVar2 = FUN_0070d590();
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0xa00) = 0;
      FUN_006b9d40(0x13);
      FUN_0070d080(6);
      return 1;
    }
    goto LAB_007108e1;
  }
  if ((uVar1 & 0x400) == 0) {
    if ((uVar1 & 0x800) != 0) {
      iVar2 = 1;
      goto LAB_0071079e;
    }
  }
  else {
    iVar2 = -1;
LAB_0071079e:
    *(int *)(in_ECX + 0x538) = (*(int *)(in_ECX + 0x538) + 6 + iVar2) % 6;
    FUN_0070e730(iVar2,1);
    FUN_0070e7a0(0,1);
    FUN_0070ff10();
    FUN_0070ffc0(1,0,1);
    FUN_006b9d40(0x14);
  }
  iVar2 = FUN_0070d5c0();
  if (1 < iVar2) {
    uVar1 = *(uint *)(in_ECX + 0x248);
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 2) == 0) {
        if ((uVar1 & 4) == 0) {
          if ((uVar1 & 8) == 0) goto LAB_0071086d;
          uVar4 = 7;
        }
        else {
          uVar4 = 0xfffffff9;
        }
      }
      else {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 0xffffffff;
    }
    iVar2 = FUN_006b9690();
    FUN_0070f1f0(uVar4,1);
    uVar5 = 1;
    iVar3 = FUN_006b9690(uVar4,1);
    FUN_0070ffc0(iVar2 != iVar3,uVar4,uVar5);
    FUN_006b9d40(0);
  }
LAB_0071086d:
  iVar2 = FUN_0070d5c0();
  if (iVar2 < 1) {
    return 0;
  }
  if ((*(byte *)(in_ECX + 0x248) & 0x10) == 0) {
    return 0;
  }
  iVar2 = FUN_0070d150();
  if (0 < *(short *)(in_ECX + 0x594 + iVar2 * 2)) {
    *(undefined2 *)(in_ECX + 0x594 + iVar2 * 2) = 0;
    FUN_0070fd30(*(undefined4 *)(in_ECX + 0x250 + *(int *)(in_ECX + 0x538) * 4),0,1);
    FUN_0070ffc0(1,0,1);
    FUN_0070e710();
    FUN_006b9d40(0x13);
    return 0;
  }
LAB_007108e1:
  FUN_006b9d40(0x17);
  return 0;
}

