// rea decompile_all
// name: FUN_00763770
// address: 0x763770
// body: available
// range: 0x763770-0x76393a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00763770(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = FUN_00739d40();
  puVar4 = (undefined4 *)(param_2 + 0x40);
  puVar5 = (undefined4 *)(param_1 + 0x40);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_2 + 0x80);
  *(undefined2 *)(param_1 + 0x192) = *(undefined2 *)(param_2 + 0x84);
  *(undefined2 *)(param_1 + 0x194) = *(undefined2 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined2 *)(param_1 + 0x18c) = *(undefined2 *)(param_2 + 0x8c);
  FUN_006dbd60(param_2 + 0xa8);
  if (*(int *)(iVar1 + 0x1dc) == 0) {
    if (*(int *)(param_2 + 0x94) == 0) {
      iVar3 = *(int *)(param_2 + 0x98);
      if (iVar3 == 0) goto LAB_0076386f;
    }
    else {
      *(int *)(param_1 + 0xf8) = *(int *)(param_2 + 0x94);
      iVar3 = FUN_00519b60();
    }
    *(int *)(param_1 + 0x100) = iVar3;
  }
  else {
    *(int *)(param_1 + 0xf0) = *(int *)(iVar1 + 0x1dc);
    uVar2 = FUN_007328a0();
    *(undefined4 *)(param_1 + 0x164) = uVar2;
    uVar2 = FUN_00519bc0();
    *(undefined4 *)(param_1 + 0xf8) = uVar2;
    if (*(int *)(param_2 + 0x98) == 0) {
      uVar2 = FUN_00519b60();
      *(undefined4 *)(param_1 + 0x100) = uVar2;
    }
    else {
      *(int *)(param_1 + 0x100) = *(int *)(param_2 + 0x98);
    }
  }
LAB_0076386f:
  if (*(int *)(param_2 + 0x90) != 0) {
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_2 + 0x90);
    uVar2 = FUN_00757d00();
    *(undefined4 *)(param_1 + 0xf4) = uVar2;
  }
  if ((*(int *)(param_2 + 0x9c) != 0) && (*(int *)(param_1 + 0x100) != 0)) {
    uVar2 = FUN_00742b00(*(undefined4 *)(*(int *)(param_2 + 0x9c) + 0x44));
    uVar2 = FUN_00425180(uVar2);
    *(undefined4 *)(param_1 + 0x168) = uVar2;
    uVar2 = FUN_00742b00(*(undefined4 *)(*(int *)(param_2 + 0x9c) + 0x48));
    uVar2 = FUN_00425180(uVar2);
    *(undefined4 *)(param_1 + 0x16c) = uVar2;
  }
  if (*(int *)(iVar1 + 500) != 0) {
    *(uint *)(param_1 + 0x138) = *(uint *)(param_1 + 0x138) | 0x20;
  }
  if ((*(uint *)(param_2 + 0xa0) & 0x2000000) != 0) {
    *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x134) | 0x2000800;
  }
  FUN_007579e0(param_1 + 0x134,param_1 + 0x138,*(undefined4 *)(param_2 + 0xa0),
               *(undefined4 *)(param_2 + 0xa4));
  return;
}

