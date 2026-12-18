// rea decompile_all
// name: FUN_007a3540
// address: 0x7a3540
// body: available
// range: 0x7a3540-0x7a3611 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007a3540(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_00412980();
  uVar2 = FUN_00404980(0);
  FUN_00404940();
  FUN_00411890(0,0,0,0);
  iVar4 = 0;
  puVar3 = &DAT_01b00324;
  do {
    uVar1 = *puVar3;
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 4) != 0) {
        uVar5 = 2;
        goto LAB_007a35e2;
      }
      if ((uVar1 & 8) != 0) {
        uVar5 = 3;
        goto LAB_007a35e2;
      }
      if ((uVar1 & 0x10) == 0) {
        if ((uVar1 & 0x20) == 0) {
          if ((uVar1 & 0x40) == 0) {
            if ((uVar1 & 2) == 0) goto LAB_007a35e9;
            uVar5 = 1;
          }
          else {
            uVar5 = 0xe;
          }
          goto LAB_007a35e2;
        }
        FUN_007a2600(5,iVar4);
        FUN_007ac290(uVar2,0,iVar4);
      }
      else {
        FUN_007a2600(4,iVar4);
        FUN_007ac290(uVar2,0,iVar4);
      }
    }
    else {
      uVar5 = 0;
LAB_007a35e2:
      FUN_007a2600(uVar5,iVar4);
    }
LAB_007a35e9:
    if ((*puVar3 & 0x10000) != 0) {
      FUN_00411420(0,iVar4);
    }
    puVar3 = puVar3 + 2;
    iVar4 = iVar4 + 1;
    if (0x1b0050b < (int)puVar3) {
      return;
    }
  } while( true );
}

