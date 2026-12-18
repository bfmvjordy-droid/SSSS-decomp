// rea decompile_all
// name: FUN_009eaa20
// address: 0x9eaa20
// body: available
// range: 0x9eaa20-0x9eaa59 inclusive
// range: 0x9eaa60-0x9eab8a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009eaa20(void)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_c;
  int local_8;
  int local_4;
  
  iVar6 = *(int *)(in_ECX + 0xc);
  local_c = -1;
  do {
    local_c = local_c + 1;
    local_8 = *(int *)(iVar6 + 0xc) + -1;
    bVar3 = false;
    if (local_8 < 0) {
      return local_c;
    }
    iVar5 = *(int *)(iVar6 + 8);
    local_4 = local_8 * 0x28;
    do {
      sVar1 = *(short *)(local_4 + 0x24 + iVar5);
      if ((sVar1 != 0xf) && (sVar1 == 0)) {
        for (iVar4 = local_8; iVar4 != -1; iVar4 = *(int *)(iVar4 + iVar5)) {
          iVar4 = iVar4 * 0x28;
          sVar1 = *(short *)(iVar5 + *(int *)(iVar4 + 4 + iVar5) * 0x28 + 0x24);
          if ((sVar1 != *(short *)(iVar5 + 0x24 + *(int *)(iVar4 + 8 + iVar5) * 0x28)) ||
             ((sVar1 != 1 && (sVar1 != 2)))) break;
          *(undefined2 *)(iVar4 + 0x24 + iVar5) =
               *(undefined2 *)(iVar5 + 0x24 + *(int *)(iVar4 + 4 + iVar5) * 0x28);
          iVar6 = *(int *)(in_ECX + 0xc);
          iVar5 = *(int *)(iVar4 + 4 + *(int *)(iVar6 + 8));
          iVar2 = iVar5 * 0x28;
          *(undefined4 *)(iVar2 + 0xc + *(int *)(iVar6 + 8)) = *(undefined4 *)(iVar6 + 0x20);
          *(undefined2 *)(iVar2 + 0x24 + *(int *)(iVar6 + 8)) = 0xf;
          *(int *)(iVar6 + 0x20) = iVar5;
          iVar6 = *(int *)(in_ECX + 0xc);
          iVar5 = *(int *)(iVar4 + 8 + *(int *)(iVar6 + 8));
          iVar2 = iVar5 * 0x28;
          *(undefined4 *)(iVar2 + 0xc + *(int *)(iVar6 + 8)) = *(undefined4 *)(iVar6 + 0x20);
          *(undefined2 *)(iVar2 + 0x24 + *(int *)(iVar6 + 8)) = 0xf;
          *(int *)(iVar6 + 0x20) = iVar5;
          *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + 4 + iVar4) = 0xffffffff;
          *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0xc) + 8) + 8 + iVar4) = 0xffffffff;
          iVar6 = *(int *)(in_ECX + 0xc);
          iVar5 = *(int *)(iVar6 + 8);
          bVar3 = true;
        }
      }
      local_8 = local_8 + -1;
      local_4 = local_4 + -0x28;
    } while (-1 < local_8);
    if (!bVar3) {
      return local_c;
    }
  } while( true );
}

