// rea decompile_all
// name: FUN_00747df0
// address: 0x747df0
// body: available
// range: 0x747df0-0x747f54 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00747df0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 local_40 [28];
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_1c = FUN_00607c90();
  iVar1 = FUN_006a9bf0();
  local_24 = iVar1;
  iVar2 = FUN_007547e0();
  local_18 = *(undefined4 *)(iVar1 + 900);
  local_20 = iVar2;
  FUN_00754290();
  *(undefined4 *)(iVar1 + 900) = local_18;
  puVar3 = (undefined4 *)(local_14 + 0x1290);
  puVar4 = (undefined4 *)(iVar2 + 0xf0);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(local_14 + 0x1278) = 0xffffffff;
  *(undefined4 *)(local_14 + 0x127c) = 0xffffffff;
  *(undefined4 *)(local_14 + 0x1280) = 0;
  *(undefined4 *)(local_14 + 0x1284) = 0;
  FUN_00767720();
  local_18 = FUN_00757630();
  FUN_00767150();
  iVar1 = FUN_005141d0();
  if (iVar1 == 0x13) {
    FUN_00518cc0(0);
    uVar5 = 0;
    FUN_0053b000(0);
    FUN_00519bc0();
    FUN_0076fc40(uVar5);
  }
  FUN_007575c0(*(undefined4 *)(local_20 + 0xe0),0,0xffffffff);
  iVar1 = local_24;
  FUN_006a80c0(0);
  *(undefined4 *)(iVar1 + 0x390) = 1;
  iVar1 = FUN_007a9ba0();
  *(undefined4 *)(iVar1 + 0x17c) = 0;
  *(undefined4 *)(iVar1 + 0x178) = 0;
  if (*(int *)(iVar1 + 0xa4) == 1) {
    iVar1 = FUN_00746120();
    if (iVar1 != 0) {
      iVar1 = FUN_00766b30();
      puVar3 = (undefined4 *)FUN_007475a0(local_40);
      *(undefined4 *)(iVar1 + 0x30) = *puVar3;
      *(undefined4 *)(iVar1 + 0x34) = puVar3[1];
      *(undefined4 *)(iVar1 + 0x38) = puVar3[2];
      *(undefined4 *)(iVar1 + 0x3c) = puVar3[3];
    }
  }
  FUN_00739d40();
  FUN_00739d70();
  FUN_00731990();
  FUN_00730120();
  return;
}

