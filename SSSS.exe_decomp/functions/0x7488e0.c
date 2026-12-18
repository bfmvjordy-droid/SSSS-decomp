// rea decompile_all
// name: FUN_007488e0
// address: 0x7488e0
// body: available
// range: 0x7488e0-0x748a79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007488e0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_00739d40();
  if (*(int *)(iVar1 + 0x1dc) == 0) {
    if (param_3 == 0) {
      iVar1 = param_4;
      if (param_4 == 0) goto LAB_0074894d;
    }
    else {
      *(int *)(param_1 + 0xf8) = param_3;
      iVar1 = FUN_00519b60();
    }
  }
  else {
    *(int *)(param_1 + 0xf0) = *(int *)(iVar1 + 0x1dc);
    uVar2 = FUN_007328a0();
    *(undefined4 *)(param_1 + 0x164) = uVar2;
    iVar1 = param_4;
    if (param_4 == 0) {
      uVar2 = FUN_00519bc0();
      *(undefined4 *)(param_1 + 0xf8) = uVar2;
      iVar1 = FUN_00519b60();
    }
  }
  *(int *)(param_1 + 0x100) = iVar1;
LAB_0074894d:
  *(undefined2 *)(param_1 + 0x180) = 3;
  *(undefined4 *)(param_1 + 0x130) = param_5;
  puVar3 = (undefined4 *)FUN_0045f140(&param_4,*(undefined4 *)(param_2 + 0x18));
  *(undefined4 *)(param_1 + 0x120) = *puVar3;
  FUN_0045f130(0);
  *(int *)(param_1 + 0x118) = param_4;
  *(undefined2 *)(param_1 + 0x18e) = *(undefined2 *)(param_2 + 0x60);
  *(undefined2 *)(param_1 + 400) = *(undefined2 *)(param_2 + 0x62);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined2 *)(param_1 + 0x18a) = *(undefined2 *)(param_2 + 0x68);
  FUN_0073aa90(param_1);
  if (*(int *)(param_1 + 0x100) != 0) {
    uVar2 = FUN_00742b00(*(undefined4 *)(param_2 + 0x130));
    uVar2 = FUN_00425180(uVar2);
    *(undefined4 *)(param_1 + 0x168) = uVar2;
    uVar2 = FUN_00742b00(*(undefined4 *)(param_2 + 0x134));
    uVar2 = FUN_00425180(uVar2);
    *(undefined4 *)(param_1 + 0x16c) = uVar2;
  }
  return;
}

