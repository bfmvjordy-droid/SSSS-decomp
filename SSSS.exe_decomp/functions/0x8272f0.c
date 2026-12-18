// rea decompile_all
// name: FUN_008272f0
// address: 0x8272f0
// body: available
// range: 0x8272f0-0x827403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008272f0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  undefined4 uVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x18);
  FUN_00881570();
  *(undefined4 *)(in_ECX + 0x20) = *param_1;
  *(undefined4 *)(in_ECX + 0x24) = param_1[1];
  *(undefined4 *)(in_ECX + 0x28) = param_1[2];
  *(undefined4 *)(in_ECX + 0x2c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x30) = param_1[4];
  *(undefined4 *)(in_ECX + 0x34) = param_1[5];
  *(undefined4 *)(in_ECX + 0x38) = param_1[6];
  *(undefined4 *)(in_ECX + 0x3c) = param_1[7];
  uVar4 = FUN_008243f0(*(undefined4 *)(in_ECX + 0x20));
  *(undefined4 *)(in_ECX + 0x40) = uVar4;
  if (*(int *)(in_ECX + 0x3c) == 0) {
    *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(in_ECX + 0x2c);
  }
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x2c);
  iVar2 = *(int *)(in_ECX + 0x24);
  iVar3 = *(int *)(in_ECX + 0x28);
  iVar6 = iVar2;
  if (iVar2 < 0) {
    iVar6 = *(int *)(in_ECX + 0x44);
  }
  iVar7 = iVar3;
  if (iVar3 < 0) {
    iVar7 = *(int *)(in_ECX + 0x48);
  }
  if ((iVar6 <= iVar2) && (iVar7 <= iVar3)) {
    uVar5 = 0;
    do {
      if (*(int *)((int)&DAT_01ff1674 + uVar5) == in_ECX) goto LAB_008273a3;
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0x10);
    *(int *)(in_ECX + 0x44) = iVar6;
    *(int *)(in_ECX + 0x48) = iVar7;
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    *(undefined4 *)(in_ECX + 0x50) = 0;
    FUN_00824810();
  }
LAB_008273a3:
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0x3f800000;
  _Dst = *(void **)(in_ECX + 0xb4);
  if (_Dst != *(void **)(in_ECX + 0xb8)) {
    memmove(_Dst,*(void **)(in_ECX + 0xb8),0);
    *(void **)(in_ECX + 0xb8) = _Dst;
  }
  FUN_00825c10(0,0);
  FUN_00881530(uVar1);
  return;
}

