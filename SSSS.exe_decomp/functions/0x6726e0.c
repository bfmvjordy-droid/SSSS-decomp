// rea decompile_all
// name: FUN_006726e0
// address: 0x6726e0
// body: available
// range: 0x6726e0-0x67274b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined8 FUN_006726e0(void)

{
  int iVar1;
  int extraout_ECX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  iVar1 = FUN_00672690();
  if (iVar1 == 0) {
    uVar2 = *(uint *)(extraout_ECX + 0x98) - *(uint *)(extraout_ECX + 0x78);
    uVar3 = uVar2 - *(uint *)(extraout_ECX + 0x70);
    uVar4 = uVar3 - *(uint *)(extraout_ECX + 0x68);
    uVar5 = uVar4 - *(uint *)(extraout_ECX + 0x60);
    uVar6 = uVar5 + *(uint *)(extraout_ECX + 0x90);
    uVar7 = uVar6 + *(uint *)(extraout_ECX + 0x88);
    uVar2 = ((((((((*(int *)(extraout_ECX + 0x9c) - *(int *)(extraout_ECX + 0x7c)) -
                  (uint)(*(uint *)(extraout_ECX + 0x98) < *(uint *)(extraout_ECX + 0x78))) -
                 *(int *)(extraout_ECX + 0x74)) - (uint)(uVar2 < *(uint *)(extraout_ECX + 0x70))) -
               *(int *)(extraout_ECX + 0x6c)) - (uint)(uVar3 < *(uint *)(extraout_ECX + 0x68))) -
             *(int *)(extraout_ECX + 100)) - (uint)(uVar4 < *(uint *)(extraout_ECX + 0x60))) +
            *(int *)(extraout_ECX + 0x94) + (uint)CARRY4(uVar5,*(uint *)(extraout_ECX + 0x90)) +
            *(int *)(extraout_ECX + 0x8c) + (uint)CARRY4(uVar6,*(uint *)(extraout_ECX + 0x88)) +
            *(int *)(extraout_ECX + 0x84) + (uint)CARRY4(uVar7,*(uint *)(extraout_ECX + 0x80));
    uVar8 = __aulldiv(uVar7 + *(uint *)(extraout_ECX + 0x80) >> 2 | uVar2 * 0x40000000,uVar2 >> 2,
                      1000,0);
    return uVar8;
  }
  return 0;
}

