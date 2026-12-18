// rea decompile_all
// name: FUN_006e6470
// address: 0x6e6470
// body: available
// range: 0x6e6470-0x6e65e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e6470(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  
  FUN_00607c90();
  iVar2 = FUN_006cfd30();
  if ((2 < iVar2) && (iVar2 = FUN_006cfd30(), iVar2 < 7)) {
    if ((*(char *)(in_ECX + 0x244) != '\0') &&
       ((iVar2 = FUN_0051c750(*(undefined4 *)(in_ECX + 0x24c)), iVar2 != 0 &&
        (cVar1 = FUN_005f6210(), cVar1 == '\0')))) {
      return;
    }
    FUN_00412980();
    FUN_00404980(0);
    local_14 = FUN_00404940();
    FUN_00518cc0(1);
    piVar3 = (int *)FUN_0053b000();
    if ((piVar3 != (int *)0x0) && (iVar2 = FUN_006dc0c0(), iVar2 != 0)) {
      uVar4 = FUN_007a24c0(0x4b);
      FUN_00602380(uVar4);
      local_18 = FUN_006dc0d0();
      local_28 = (float)local_18;
      if (local_18 < 0) {
        local_28 = local_28 + 4.2949673e+09;
      }
      local_24 = 0x3f800000;
      local_20 = 0;
      local_1c = 0;
      FUN_00410be0(0x29,&local_28,2);
      FUN_006025c0(&local_40);
      local_28 = local_40;
      local_24 = local_3c;
      local_20 = local_38;
      local_1c = local_34;
      FUN_00410ce0(0x6a,&local_28,4);
      uVar4 = FUN_007802f0();
      local_14 = FUN_00780340();
      FUN_007802c0(0);
      FUN_00780310(0);
      (**(code **)(*piVar3 + 0x38))();
      FUN_007802c0(uVar4);
      FUN_00780310(local_14);
    }
  }
  return;
}

