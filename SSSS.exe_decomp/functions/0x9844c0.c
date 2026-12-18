// rea decompile_all
// name: FUN_009844c0
// address: 0x9844c0
// body: available
// range: 0x9844c0-0x98471a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009844c0(void)

{
  uint uVar1;
  uint uVar2;
  uint in_EAX;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int unaff_EDI;
  uint local_8;
  
  if (*(int *)(unaff_EDI + 0xd0c) == 0) {
    uVar1 = *(uint *)(unaff_EDI + 0x6f0);
    local_8 = *(uint *)(unaff_EDI + 0xc40);
    if (*(int *)(unaff_EDI + 0x318) != 3) {
      local_8 = local_8 * 2;
    }
    if (in_EAX < uVar1) {
      uVar2 = local_8 & 0xfffffffc;
      do {
        puVar3 = (uint *)(((int)(in_EAX / *(uint *)(unaff_EDI + 0x6cc) << 4) >> 1) * local_8 +
                          ((int)(in_EAX % *(uint *)(unaff_EDI + 0x6cc) << 4) >> 1) +
                         *(int *)(unaff_EDI + 0xc34));
        *puVar3 = ((*puVar3 >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (*puVar3 & 0xdcdcdcdc);
        puVar3[1] = ((puVar3[1] >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (puVar3[1] & 0xdcdcdcdc);
        piVar4 = (int *)((int)puVar3 + uVar2);
        *piVar4 = ((*(uint *)((int)puVar3 + uVar2) >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) +
                  (*(uint *)((int)puVar3 + uVar2) & 0xdcdcdcdc);
        piVar4[1] = (((uint)piVar4[1] >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (piVar4[1] & 0xdcdcdcdcU);
        piVar5 = (int *)((int)piVar4 + uVar2);
        *piVar5 = ((*(uint *)((int)piVar4 + uVar2) >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) +
                  (*(uint *)((int)piVar4 + uVar2) & 0xdcdcdcdc);
        piVar5[1] = (((uint)piVar5[1] >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (piVar5[1] & 0xdcdcdcdcU);
        piVar4 = (int *)((int)piVar5 + uVar2);
        *piVar4 = ((*(uint *)((int)piVar5 + uVar2) >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) +
                  (*(uint *)((int)piVar5 + uVar2) & 0xdcdcdcdc);
        piVar4[1] = (((uint)piVar4[1] >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (piVar4[1] & 0xdcdcdcdcU);
        piVar5 = (int *)((int)piVar4 + uVar2);
        *piVar5 = ((*(uint *)((int)piVar4 + uVar2) >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) +
                  (*(uint *)((int)piVar4 + uVar2) & 0xdcdcdcdc);
        piVar5[1] = (((uint)piVar5[1] >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (piVar5[1] & 0xdcdcdcdcU);
        piVar4 = (int *)((int)piVar5 + uVar2);
        *piVar4 = ((*(uint *)((int)piVar5 + uVar2) >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) +
                  (*(uint *)((int)piVar5 + uVar2) & 0xdcdcdcdc);
        piVar4[1] = (((uint)piVar4[1] >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (piVar4[1] & 0xdcdcdcdcU);
        piVar5 = (int *)((int)piVar4 + uVar2);
        *piVar5 = ((*(uint *)((int)piVar4 + uVar2) >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) +
                  (*(uint *)((int)piVar4 + uVar2) & 0xdcdcdcdc);
        piVar5[1] = (((uint)piVar5[1] >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (piVar5[1] & 0xdcdcdcdcU);
        piVar4 = (int *)((int)piVar5 + uVar2);
        *piVar4 = ((*(uint *)((int)piVar5 + uVar2) >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) +
                  (*(uint *)((int)piVar5 + uVar2) & 0xdcdcdcdc);
        in_EAX = in_EAX + 1;
        piVar4[1] = (((uint)piVar4[1] >> 1 ^ 0xeeeeeeee) & 0x7f7f7f7f) + (piVar4[1] & 0xdcdcdcdcU);
      } while (in_EAX < uVar1);
    }
  }
  return;
}

