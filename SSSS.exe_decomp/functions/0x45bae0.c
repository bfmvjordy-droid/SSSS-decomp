// rea decompile_all
// name: FUN_0045bae0
// address: 0x45bae0
// body: available
// range: 0x45bae0-0x45bb87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0045bae0(void)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int in_EAX;
  short *in_ECX;
  short *psVar4;
  ushort uVar5;
  int iVar6;
  short sVar7;
  ushort uVar8;
  int iVar9;
  uint local_18;
  uint local_14;
  uint local_c;
  
  uVar5 = *(short *)(in_EAX + 100) - 1;
  uVar8 = (short)*(char *)(*(int *)(in_EAX + 0x7c) + 0x59) + 1;
  uVar3 = *(short *)(*(int *)(in_EAX + 0x7c) + 0x9c) + 1;
  local_18 = (uint)uVar5;
  if (uVar5 != 0) {
    sVar1 = 0;
    do {
      if (uVar8 != 0) {
        local_14 = (uint)uVar8;
        sVar7 = sVar1;
        do {
          if (uVar3 != 0) {
            iVar9 = 0;
            psVar4 = in_ECX;
            local_c = (uint)uVar3;
            do {
              iVar6 = iVar9 % (int)(uint)uVar3;
              in_ECX = psVar4 + 2;
              iVar9 = iVar9 + 1;
              sVar2 = (short)iVar6;
              *psVar4 = sVar7 + sVar2;
              local_c = local_c - 1;
              psVar4[1] = uVar3 + sVar7 + sVar2;
              psVar4 = in_ECX;
            } while (local_c != 0);
          }
          sVar7 = sVar7 + uVar3;
          local_14 = local_14 - 1;
        } while (local_14 != 0);
      }
      sVar1 = sVar1 + uVar3 * uVar8;
      local_18 = local_18 - 1;
    } while (local_18 != 0);
  }
  return;
}

