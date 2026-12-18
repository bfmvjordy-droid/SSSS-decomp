// rea decompile_all
// name: FUN_008c5c20
// address: 0x8c5c20
// body: available
// range: 0x8c5c20-0x8c5cf2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c5c20(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_ESI;
  undefined2 *puVar5;
  uint local_c;
  int local_8;
  
  uVar3 = *(undefined4 *)(unaff_EBX + 0x1c);
  local_8 = (**(code **)(unaff_ESI + 0x1fc))();
  if (local_8 != 0) {
    *(undefined4 *)(unaff_ESI + 0x29c) = 0;
    *(undefined4 *)(unaff_ESI + 0x2a0) = 0;
    return 0;
  }
  *(uint *)(unaff_ESI + 0x29c) = local_c >> 1;
  uVar3 = FUN_00894f00(uVar3,2,0,local_c >> 1,0,&local_8);
  *(undefined4 *)(unaff_ESI + 0x2a0) = uVar3;
  if ((local_8 == 0) && (local_8 = FUN_00893220(), local_8 == 0)) {
    puVar5 = *(undefined2 **)(unaff_ESI + 0x2a0);
    puVar1 = puVar5 + *(int *)(unaff_ESI + 0x29c);
    for (; puVar5 < puVar1; puVar5 = puVar5 + 1) {
      uVar2 = FUN_00891620();
      *puVar5 = uVar2;
    }
    FUN_008932e0();
    if (*(char *)(unaff_ESI + 0x2c4) != '\0') {
      iVar4 = FUN_008c51b0();
      return iVar4;
    }
  }
  return local_8;
}

