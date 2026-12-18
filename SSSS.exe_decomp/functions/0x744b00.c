// rea decompile_all
// name: FUN_00744b00
// address: 0x744b00
// body: available
// range: 0x744b00-0x744c45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00744b00(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  bool bVar5;
  
  piVar2 = (int *)FUN_00451310();
  iVar3 = FUN_00743a30();
  while (iVar3 != 0) {
    if (((param_1 != 1) || ((*(byte *)(iVar3 + 0x134) & 8) != 0)) ||
       ((*(short *)(iVar3 + 0x180) != 0 && (*(short *)(iVar3 + 0x180) != 7)))) {
      iVar1 = *(int *)(iVar3 + 0x10c);
      if (iVar1 != 0) {
        (**(code **)(*piVar2 + 0xc))(iVar1);
        *(undefined4 *)(iVar3 + 0x10c) = 0;
      }
      if ((*(byte *)(iVar3 + 0x134) & 2) == 0) {
        bVar5 = *(int *)(iVar3 + 0xe0) != 0;
        if (bVar5) {
          *(undefined4 *)(iVar3 + 0xe0) = 0;
        }
        bVar5 = bVar5 || iVar1 != 0;
        if (*(int *)(iVar3 + 0xe8) != 0) {
          FUN_00630100();
          *(undefined4 *)(iVar3 + 0xe8) = 0;
        }
        if ((*(int *)(iVar3 + 0xec) != 0) && (*(int *)(iVar3 + 0xe4) != 0)) {
          FUN_00630100();
          *(undefined4 *)(iVar3 + 0xec) = 0;
          if (*(undefined4 **)(iVar3 + 0xe4) != (undefined4 *)0x0) {
            (**(code **)**(undefined4 **)(iVar3 + 0xe4))();
            *(undefined4 *)(iVar3 + 0xe4) = 0;
          }
          bVar5 = true;
        }
        piVar4 = (int *)(iVar3 + 0x170);
        if (*piVar4 != 0) {
          FUN_00744a90(piVar4);
          *piVar4 = 0;
          if (bVar5) {
            *(int *)(in_ECX + 0x50c) = *(int *)(in_ECX + 0x50c) + -1;
          }
        }
      }
    }
    iVar3 = FUN_00742d60();
  }
  if (param_1 == 0) {
    FUN_007449a0();
    *(undefined4 *)(in_ECX + 0x50c) = 0;
  }
  return;
}

