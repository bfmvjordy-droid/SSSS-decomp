// rea decompile_all
// name: FUN_006deac0
// address: 0x6deac0
// body: available
// range: 0x6deac0-0x6debf8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006deac0(void)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  FUN_00607c90();
  iVar3 = FUN_00601ad0();
  if (iVar3 == 1) {
    iVar3 = 0;
    bVar2 = false;
    do {
      if (iVar3 < 4) {
        iVar4 = FUN_005b0700(iVar3);
        if (0 < iVar4) {
          iVar5 = FUN_005b0720(iVar4);
          if (iVar5 == 0) {
            iVar4 = FUN_005b0710(iVar4);
            if (iVar4 != 0) {
              bVar2 = true;
            }
          }
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 5);
    uVar6 = FUN_0054c050();
    iVar3 = FUN_00723d30(uVar6);
    if (iVar3 == 0) {
      uVar6 = FUN_0054c050();
      iVar3 = FUN_00723e20(uVar6);
      iVar4 = FUN_006dc6f0();
      if (((0 < iVar3) && (0 < iVar4)) &&
         (fVar1 = ((float)iVar3 / (float)iVar4) * 100.0,
         !NAN(fVar1) && 100.0 < fVar1 != (fVar1 == 100.0))) {
        uVar6 = FUN_0054c050(1);
        FUN_00723d10(uVar6);
      }
    }
    if (bVar2) {
      FUN_007db210(8,1);
    }
    iVar3 = FUN_00723d30(0);
    if (iVar3 != 0) {
      iVar3 = FUN_00723d30(1);
      if (iVar3 != 0) {
        iVar3 = FUN_00723d30(2);
        if (iVar3 != 0) {
          iVar3 = FUN_00723d30(3);
          if (iVar3 != 0) {
            FUN_007db210(5,1);
          }
        }
      }
    }
    iVar3 = FUN_00723f90(0);
    if (0x31 < iVar3) {
      FUN_007db210(9,1);
    }
  }
  return;
}

