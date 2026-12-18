// rea decompile_all
// name: FUN_00aef390
// address: 0xaef390
// body: available
// range: 0xaef390-0xaef3b7 inclusive
// range: 0xaef3c0-0xaef4a2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aef390(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_8 = *(int *)(in_ECX + 0x18c);
  local_4 = 0;
  if (0 < *(int *)(in_ECX + 0x1a0)) {
    do {
      local_c = 0;
      if (0 < *(int *)(in_ECX + 0x108)) {
        local_10 = (int *)(in_ECX + 0x10c);
        pbVar5 = (byte *)(in_ECX + 9);
        do {
          puVar2 = (undefined1 *)(*local_10 + local_8);
          iVar3 = 0;
          if (*pbVar5 != 0) {
            do {
              switch(pbVar5[-1]) {
              case 3:
              case 4:
              case 9:
                uVar1 = *puVar2;
                *puVar2 = puVar2[1];
                puVar2[1] = uVar1;
                puVar2 = puVar2 + 2;
                break;
              case 5:
              case 6:
              case 7:
              case 8:
              case 10:
                uVar1 = *puVar2;
                *puVar2 = puVar2[3];
                puVar2[3] = uVar1;
                uVar1 = puVar2[1];
                puVar2[1] = puVar2[2];
                puVar2[2] = uVar1;
                puVar2 = puVar2 + 4;
                break;
              case 0xb:
                iVar4 = 4;
                do {
                  uVar1 = *puVar2;
                  *puVar2 = puVar2[3];
                  puVar2[3] = uVar1;
                  uVar1 = puVar2[1];
                  puVar2[1] = puVar2[2];
                  puVar2[2] = uVar1;
                  puVar2 = puVar2 + 4;
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < (int)(uint)*pbVar5);
          }
          local_10 = local_10 + 1;
          local_c = local_c + 1;
          pbVar5 = pbVar5 + 8;
        } while (local_c < *(int *)(in_ECX + 0x108));
      }
      local_8 = local_8 + *(int *)(in_ECX + 0x198);
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(in_ECX + 0x1a0));
  }
  return;
}

