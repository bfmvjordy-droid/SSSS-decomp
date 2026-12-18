// rea decompile_all
// name: FUN_0071c1b0
// address: 0x71c1b0
// body: available
// range: 0x71c1b0-0x71c276 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0071c1b0(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  float10 fVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  
  uVar6 = 0;
  FUN_00412980(0);
  FUN_00413790(uVar6);
  puVar2 = (undefined4 *)FUN_0071c040(local_c);
  local_8 = *puVar2;
  uVar6 = FUN_0071c060(local_c);
  cVar1 = FUN_0071c0a0(uVar6);
  while (cVar1 != '\0') {
    thunk_FUN_0071b280();
    fVar4 = (float10)FUN_0071b750();
    local_1c = (float)fVar4;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    iVar3 = FUN_0071b740();
    if (iVar3 == 0) {
      uVar7 = 1;
      pfVar5 = &local_1c;
      uVar6 = FUN_0071b730(pfVar5,1);
      FUN_00410be0(uVar6,pfVar5,uVar7);
    }
    else if (iVar3 == 1) {
      uVar7 = 1;
      pfVar5 = &local_1c;
      uVar6 = FUN_0071b730(pfVar5,1);
      FUN_00410ce0(uVar6,pfVar5,uVar7);
    }
    FUN_0071b2a0();
    uVar6 = FUN_0071c060(local_c);
    cVar1 = FUN_0071c0a0(uVar6);
  }
  return;
}

