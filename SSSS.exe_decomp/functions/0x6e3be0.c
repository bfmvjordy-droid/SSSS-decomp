// rea decompile_all
// name: FUN_006e3be0
// address: 0x6e3be0
// body: available
// range: 0x6e3be0-0x6e3cb1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e3be0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (((*(int *)(in_ECX + 0x337c) != 0) && (iVar1 = FUN_00677f30(), iVar1 != 0)) &&
     (iVar1 = FUN_00677070(), iVar1 != 0)) {
    FUN_00607c90();
    uVar3 = 0;
    iVar1 = FUN_00602fc0();
    if (iVar1 != 0) {
      do {
        FUN_00518cc0(uVar3);
        iVar1 = FUN_0053b000();
        if (((iVar1 != 0) && (iVar1 = FUN_00514040(), iVar1 != 0)) &&
           (iVar1 = FUN_0053afd0(), iVar1 != 0)) {
          uVar6 = 0;
          uVar5 = 0x4000;
          uVar4 = 0;
          FUN_005ee3d0(0,0x4000,0);
          iVar1 = FUN_005edb70(uVar4,uVar5,uVar6);
          if ((iVar1 != 0) && (iVar1 = FUN_0054e060(), iVar1 != 0)) {
            FUN_0054dfb0(2,*(char *)(in_ECX + 0x3448) < '\x02',param_1);
          }
        }
        uVar3 = uVar3 + 1;
        uVar2 = FUN_00602fc0();
      } while (uVar3 < uVar2);
    }
  }
  return;
}

