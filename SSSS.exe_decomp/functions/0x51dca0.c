// rea decompile_all
// name: FUN_0051dca0
// address: 0x51dca0
// body: available
// range: 0x51dca0-0x51ddab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0051dca0(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  *(int *)(in_ECX + 0x5c660) = param_1;
  if (param_1 != 2) {
    FUN_0051d670();
  }
  iVar1 = param_2;
  FUN_0051d550(param_2);
  FUN_0051d550(param_3);
  *(undefined4 *)(in_ECX + 0x5c664) = 0;
  FUN_0051dc80();
  uVar2 = param_4;
  *(uint *)(in_ECX + 0x5c67c) = param_4;
  uVar4 = FUN_006723c0();
  *(undefined8 *)(in_ECX + 0x5c690) = uVar4;
  *(undefined4 *)(in_ECX + 0x5c670) = 0;
  if (*(int *)(in_ECX + 0x5c660) == 1) {
    if ((iVar1 == 0) && (param_3 == 0)) {
      *(undefined4 *)(in_ECX + 0x5c670) = 1;
      uVar2 = 0x3c;
      *(undefined4 *)(in_ECX + 0x5c664) = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  if ((*(int *)(in_ECX + 0x5c660) != 2) && (*(int *)(in_ECX + 0x5c670) == 0)) {
    uVar3 = 0;
    param_3 = param_3 & 0xffff0000;
    param_1 = 0;
    if (uVar2 != 0) {
      do {
        FUN_0051d3b0(uVar3,&param_3,&param_1);
        FUN_0051d3b0(uVar3,&param_3,&param_1);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
  }
  *(uint *)(in_ECX + 0x5c678) = uVar2;
  *(undefined4 *)(in_ECX + 0x5c680) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x5c66c) = 0;
  *(undefined4 *)(in_ECX + 0x5c684) = 0;
  *(undefined4 *)(in_ECX + 0x5c688) = 0;
  FUN_0051eed0();
  return;
}

