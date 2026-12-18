// rea decompile_all
// name: FUN_006493c0
// address: 0x6493c0
// body: available
// range: 0x6493c0-0x64940a inclusive
// range: 0x649410-0x6494df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006493c0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int local_c;
  
  iVar2 = FUN_00632c00();
  local_c = 0;
  if (0 < iVar2) {
    do {
      FUN_00633100(local_c);
      iVar3 = FUN_00632c20();
      iVar9 = 0;
      if (0 < iVar3) {
        do {
          FUN_006491a0(iVar9);
          iVar4 = FUN_00649190();
          if (iVar4 != 0) {
            iVar5 = FUN_006491a0(iVar9);
            iVar4 = iVar9;
            FUN_00633100(local_c);
            iVar4 = FUN_006491a0(iVar4);
            puVar6 = (undefined4 *)FUN_0061b4e0(iVar5,*(undefined4 *)(iVar5 + 8));
            pcVar7 = (char *)FUN_0061b4e0(iVar4,*(undefined4 *)(iVar4 + 8));
            uVar8 = FUN_00633130(iVar9);
            switch(uVar8) {
            case 0:
            case 1:
            case 2:
            case 7:
            case 8:
              *puVar6 = *(undefined4 *)pcVar7;
              break;
            case 3:
            case 4:
            case 5:
              *puVar6 = *(undefined4 *)pcVar7;
              puVar6[1] = *(undefined4 *)(pcVar7 + 4);
              puVar6[2] = *(undefined4 *)(pcVar7 + 8);
              puVar6[3] = *(undefined4 *)(pcVar7 + 0xc);
              break;
            case 6:
              iVar4 = (int)puVar6 - (int)pcVar7;
              do {
                cVar1 = *pcVar7;
                pcVar7[iVar4] = cVar1;
                pcVar7 = pcVar7 + 1;
              } while (cVar1 != '\0');
              break;
            case 9:
              FUN_006492e0();
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar3);
      }
      local_c = local_c + 1;
    } while (local_c < iVar2);
  }
  return;
}

