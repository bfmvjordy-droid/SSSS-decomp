// rea decompile_all
// name: FUN_008f169f
// address: 0x8f169f
// body: available
// range: 0x8f169f-0x8f17d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f169f(void)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  ushort *in_EAX;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 local_28;
  int local_24;
  int local_1c;
  undefined4 local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_14 = *(int *)(in_EAX + 0x20);
  uVar3 = *in_EAX;
  iVar1 = *(int *)(in_EAX + 0x1c);
  local_10 = (uint)uVar3;
  FUN_0091f250(&local_c,0,4);
  *(int *)(in_EAX + 0x22) = *(int *)(in_EAX + 0x22) + 1;
  FUN_009058f7(iVar1 + 0x71c,(uint)uVar3,&local_1c);
  if (local_1c == -1) {
    FUN_00905859(iVar1 + 0x6e0,local_18,&local_c);
    local_8 = FUN_008cf50f(local_c);
  }
  else {
    local_8 = FUN_008cf4cb(local_1c);
  }
  if (local_8 == 0) {
    if (local_1c == -1) {
      pcVar5 = "W2012082704:Could not find specified link-cue(Name:%s).";
      local_1c = local_c;
    }
    else {
      pcVar5 = "W2012082703:Could not find specified link-cue(ID:%d).";
    }
    FUN_0091ebd3(1,pcVar5,local_1c);
  }
  else {
    if (local_1c == -1) {
      uVar4 = FUN_008cee53(local_8,local_c);
      uVar3 = FUN_008e01b6(uVar4);
      local_28 = 2;
    }
    else {
      uVar4 = FUN_008cee53(local_8,local_1c);
      uVar3 = FUN_008e0188(uVar4);
      local_28 = 1;
    }
    uVar4 = FUN_008cee53(local_8);
    *(undefined4 *)(in_EAX + 0x1c) = uVar4;
    local_24 = local_8;
    *in_EAX = uVar3;
    FUN_008efbc4(5,&local_28);
    iVar2 = local_14;
    *(int *)(in_EAX + 0x1c) = iVar1;
    *in_EAX = (ushort)local_10;
    if (*(int *)(in_EAX + 0x20) != local_14) {
      FUN_008f628e();
      FUN_008efb95(*(undefined4 *)(in_EAX + 0x20),*(undefined1 *)((int)in_EAX + 5),
                   *(undefined4 *)(in_EAX + 0xc));
    }
    *(int *)(in_EAX + 0x20) = iVar2;
  }
  return;
}

