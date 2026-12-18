// rea decompile_all
// name: FUN_008fa7c2
// address: 0x8fa7c2
// body: available
// range: 0x8fa7c2-0x8fa93a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_008fa7c2(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_ESI;
  undefined4 *puVar6;
  int *local_10;
  
  local_10 = (int *)0x0;
  puVar6 = *(undefined4 **)(unaff_ESI + 8);
  do {
    if (puVar6 == (undefined4 *)0x0) {
      *(undefined4 *)(unaff_ESI + 0x14) = *(undefined4 *)(unaff_ESI + 0x14);
      return *(int *)(unaff_ESI + 0x10) != 0;
    }
    puVar1 = (undefined4 *)puVar6[1];
    piVar2 = (int *)*puVar6;
    if (*piVar2 == 0) {
      iVar4 = FUN_008f998b(piVar2,local_10);
      if (iVar4 == 0) {
        puVar5 = *(undefined4 **)(unaff_ESI + 8);
        if (puVar6 == puVar5) {
          iVar4 = puVar5[1];
          *(int *)(unaff_ESI + 8) = iVar4;
          if (iVar4 == 0) {
            *(undefined4 *)(unaff_ESI + 0xc) = 0;
          }
        }
        else if (puVar5 != (undefined4 *)0x0) {
          do {
            puVar3 = (undefined4 *)puVar5[1];
            if (puVar3 == puVar6) break;
            puVar5 = puVar3;
          } while (puVar3 != (undefined4 *)0x0);
          if ((puVar5 != (undefined4 *)0x0) &&
             (puVar5[1] = *(undefined4 *)(puVar5[1] + 4),
             puVar6 == *(undefined4 **)(unaff_ESI + 0xc))) {
            *(undefined4 **)(unaff_ESI + 0xc) = puVar5;
          }
        }
        puVar6[1] = 0;
        *(int *)(unaff_ESI + 0x10) = *(int *)(unaff_ESI + 0x10) + -1;
        FUN_008f6a18(piVar2);
      }
    }
    else if (*piVar2 == 2) {
      iVar4 = FUN_008fa379();
      if (iVar4 == 0) {
        puVar5 = *(undefined4 **)(unaff_ESI + 8);
        if (puVar6 == puVar5) {
          iVar4 = puVar5[1];
          *(int *)(unaff_ESI + 8) = iVar4;
          if (iVar4 == 0) {
            *(undefined4 *)(unaff_ESI + 0xc) = 0;
          }
        }
        else if (puVar5 != (undefined4 *)0x0) {
          do {
            puVar3 = (undefined4 *)puVar5[1];
            if (puVar3 == puVar6) break;
            puVar5 = puVar3;
          } while (puVar3 != (undefined4 *)0x0);
          if ((puVar5 != (undefined4 *)0x0) &&
             (puVar5[1] = *(undefined4 *)(puVar5[1] + 4),
             puVar6 == *(undefined4 **)(unaff_ESI + 0xc))) {
            *(undefined4 **)(unaff_ESI + 0xc) = puVar5;
          }
        }
        puVar6[1] = 0;
        *(int *)(unaff_ESI + 0x10) = *(int *)(unaff_ESI + 0x10) + -1;
        FUN_008f6b0f(piVar2);
      }
    }
    else {
      iVar4 = FUN_008fa2af(piVar2);
      local_10 = piVar2;
      if (iVar4 == 0) {
        puVar5 = *(undefined4 **)(unaff_ESI + 8);
        if (puVar6 == puVar5) {
          iVar4 = puVar5[1];
          *(int *)(unaff_ESI + 8) = iVar4;
          if (iVar4 == 0) {
            *(undefined4 *)(unaff_ESI + 0xc) = 0;
          }
        }
        else if (puVar5 != (undefined4 *)0x0) {
          do {
            puVar3 = (undefined4 *)puVar5[1];
            if (puVar3 == puVar6) break;
            puVar5 = puVar3;
          } while (puVar3 != (undefined4 *)0x0);
          if ((puVar5 != (undefined4 *)0x0) &&
             (puVar5[1] = *(undefined4 *)(puVar5[1] + 4),
             puVar6 == *(undefined4 **)(unaff_ESI + 0xc))) {
            *(undefined4 **)(unaff_ESI + 0xc) = puVar5;
          }
        }
        puVar6[1] = 0;
        *(int *)(unaff_ESI + 0x10) = *(int *)(unaff_ESI + 0x10) + -1;
        FUN_008f6aa3(piVar2);
      }
    }
    puVar6 = puVar1;
  } while( true );
}

