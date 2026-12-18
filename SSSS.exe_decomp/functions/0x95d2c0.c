// rea decompile_all
// name: FUN_0095d2c0
// address: 0x95d2c0
// body: available
// range: 0x95d2c0-0x95d514 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0095d2c0(void)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint in_EAX;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x1438) == 0) {
    uVar2 = *(uint *)(unaff_EDI + 0x15d4);
    sVar1 = *(short *)(unaff_EDI + 0x153c);
    if (in_EAX < uVar2) {
      uVar3 = (int)sVar1 & 0xfffffffc;
      do {
        puVar4 = (uint *)(((int)(in_EAX / *(uint *)(unaff_EDI + 0x1464) << 4) >> 1) * (int)sVar1 +
                          ((int)(in_EAX % *(uint *)(unaff_EDI + 0x1464) << 4) >> 1) +
                         *(int *)(unaff_EDI + 0x1530));
        *puVar4 = ((*puVar4 >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (*puVar4 & 0xdcdcdcdc);
        puVar4[1] = ((puVar4[1] >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (puVar4[1] & 0xdcdcdcdc);
        piVar5 = (int *)((int)puVar4 + uVar3);
        *piVar5 = ((*(uint *)((int)puVar4 + uVar3) >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) +
                  (*(uint *)((int)puVar4 + uVar3) & 0xdcdcdcdc);
        piVar5[1] = (((uint)piVar5[1] >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (piVar5[1] & 0xdcdcdcdcU);
        piVar6 = (int *)((int)piVar5 + uVar3);
        *piVar6 = ((*(uint *)((int)piVar5 + uVar3) >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) +
                  (*(uint *)((int)piVar5 + uVar3) & 0xdcdcdcdc);
        piVar6[1] = (((uint)piVar6[1] >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (piVar6[1] & 0xdcdcdcdcU);
        piVar5 = (int *)((int)piVar6 + uVar3);
        *piVar5 = ((*(uint *)((int)piVar6 + uVar3) >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) +
                  (*(uint *)((int)piVar6 + uVar3) & 0xdcdcdcdc);
        piVar5[1] = (((uint)piVar5[1] >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (piVar5[1] & 0xdcdcdcdcU);
        piVar6 = (int *)((int)piVar5 + uVar3);
        *piVar6 = ((*(uint *)((int)piVar5 + uVar3) >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) +
                  (*(uint *)((int)piVar5 + uVar3) & 0xdcdcdcdc);
        piVar6[1] = (((uint)piVar6[1] >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (piVar6[1] & 0xdcdcdcdcU);
        piVar5 = (int *)((int)piVar6 + uVar3);
        *piVar5 = ((*(uint *)((int)piVar6 + uVar3) >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) +
                  (*(uint *)((int)piVar6 + uVar3) & 0xdcdcdcdc);
        piVar5[1] = (((uint)piVar5[1] >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (piVar5[1] & 0xdcdcdcdcU);
        piVar6 = (int *)((int)piVar5 + uVar3);
        *piVar6 = ((*(uint *)((int)piVar5 + uVar3) >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) +
                  (*(uint *)((int)piVar5 + uVar3) & 0xdcdcdcdc);
        piVar6[1] = (((uint)piVar6[1] >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (piVar6[1] & 0xdcdcdcdcU);
        piVar5 = (int *)((int)piVar6 + uVar3);
        *piVar5 = ((*(uint *)((int)piVar6 + uVar3) >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) +
                  (*(uint *)((int)piVar6 + uVar3) & 0xdcdcdcdc);
        in_EAX = in_EAX + 1;
        piVar5[1] = (((uint)piVar5[1] >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (piVar5[1] & 0xdcdcdcdcU);
      } while (in_EAX < uVar2);
    }
  }
  return;
}

