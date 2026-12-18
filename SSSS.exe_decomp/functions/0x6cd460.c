// rea decompile_all
// name: FUN_006cd460
// address: 0x6cd460
// body: available
// range: 0x6cd460-0x6cd51c inclusive
// range: 0x6cd520-0x6cd56c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_006cd460(void)

{
  float10 fVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  int local_c;
  int local_8;
  
  iVar5 = 0;
  local_8 = 0;
  local_c = 0;
  do {
    uVar6 = 0;
    do {
      FUN_005044e0(iVar5);
      iVar2 = FUN_00550360();
      if (iVar2 == 2) break;
      uVar3 = FUN_00550360(uVar6);
      iVar2 = FUN_00723130(uVar3);
      if (iVar2 == -1) break;
      local_c = local_c + 1;
      if (iVar2 == 0) {
        local_8 = local_8 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 6);
    iVar5 = iVar5 + 1;
    if (0x49 < iVar5) {
      iVar5 = 0;
      do {
        piVar4 = (int *)FUN_00504490(iVar5);
        if (*(int *)(*piVar4 + 0x1c) == 0) {
          iVar2 = FUN_006caa50();
          if (iVar2 != 0) {
            local_8 = local_8 + 1;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x92);
      iVar5 = 0;
      do {
        piVar4 = (int *)FUN_006cf7e0(iVar5);
        if (*piVar4 != 0) {
          local_8 = local_8 + 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x29);
      iVar5 = 0;
      do {
        iVar2 = FUN_006cf800(iVar5);
        if (*(int *)(iVar2 + 0x10) != 0) {
          local_8 = local_8 + 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0xd0);
      fVar7 = ((float10)local_8 / (float10)(local_c + 0x189)) * (float10)1000.0;
      fVar1 = (float10)1.0;
      if ((!NAN(fVar7) && !NAN(fVar1)) && fVar7 < fVar1 != (fVar7 == fVar1)) {
        fVar7 = (float10)FUN_006ca2c0((float)fVar7);
      }
      return fVar7 * (float10)0.1;
    }
  } while( true );
}

