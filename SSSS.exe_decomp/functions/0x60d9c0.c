// rea decompile_all
// name: FUN_0060d9c0
// address: 0x60d9c0
// body: available
// range: 0x60d9c0-0x60dad9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0060d9c0(void)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  uint uVar7;
  undefined1 local_2c [12];
  undefined1 local_20 [12];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0fbd8;
  local_10 = ExceptionList;
  uVar7 = 0;
  local_14 = 0x4000;
  ExceptionList = &local_10;
  puVar3 = (uint *)FUN_00402cd0(in_ECX + 0x398,&local_14);
  uVar1 = *puVar3;
  if (uVar1 != 0) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0x394) + uVar7 * 4) == 0) break;
      iVar4 = FUN_0060c7d0(*(int *)(in_ECX + 0x394) + uVar7 * 4);
      uVar7 = uVar7 + iVar4;
    } while (uVar7 < uVar1);
  }
  *(undefined4 *)(in_ECX + 0x398) = 0;
  FUN_00404400(in_ECX + 0x39c);
  local_8 = 0;
  FUN_0060d3f0(local_20);
  uVar5 = FUN_0060d410(local_2c);
  cVar2 = FUN_0060ba40(uVar5);
  while (cVar2 != '\0') {
    puVar6 = (undefined4 *)thunk_FUN_0060a100();
    uVar5 = *puVar6;
    FUN_0060c7d0(uVar5);
    FUN_00404860(uVar5);
    FUN_0060ba30();
    uVar5 = FUN_0060d410(local_2c);
    cVar2 = FUN_0060ba40(uVar5);
  }
  thunk_FUN_0060d730();
  local_8 = 0xffffffff;
  FUN_00404430();
  ExceptionList = local_10;
  return;
}

