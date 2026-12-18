// rea decompile_all
// name: FUN_00af46b0
// address: 0xaf46b0
// body: available
// range: 0xaf46b0-0xaf476c inclusive
// range: 0xaf4770-0xaf4795 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af46b0(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *in_EAX;
  undefined4 *puVar3;
  int *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_c;
  
  if ((((*(char *)((int)in_EAX + 9) == '\x01') && (*(byte *)((int)in_ECX + 9) == param_1)) &&
      ((char)in_EAX[2] == '\v')) && ((char)in_ECX[2] == '\n')) {
    iVar8 = *in_ECX;
    uVar1 = in_ECX[1];
    iVar7 = *in_EAX;
    uVar2 = in_EAX[1];
    if (0 < param_2) {
      local_c = param_2;
      do {
        iVar6 = 0;
        if (3 < (int)param_1) {
          iVar5 = (param_1 - 4 >> 2) + 1;
          iVar6 = iVar5 * 4;
          puVar3 = (undefined4 *)(iVar8 + 4);
          puVar4 = (undefined4 *)(iVar7 + 0xc);
          do {
            puVar3[-1] = puVar4[-3];
            iVar5 = iVar5 + -1;
            *puVar3 = *(undefined4 *)((iVar7 - iVar8) + -0x10 + (int)(puVar3 + 4));
            puVar3[1] = puVar4[-1];
            puVar3[2] = *puVar4;
            puVar3 = puVar3 + 4;
            puVar4 = puVar4 + 4;
          } while (iVar5 != 0);
        }
        if (iVar6 < (int)param_1) {
          iVar5 = param_1 - iVar6;
          puVar3 = (undefined4 *)(iVar8 + iVar6 * 4);
          do {
            iVar5 = iVar5 + -1;
            *puVar3 = *(undefined4 *)((int)puVar3 + (iVar7 - iVar8));
            puVar3 = puVar3 + 1;
          } while (iVar5 != 0);
        }
        iVar7 = iVar7 + (uVar2 & 0xfffffffc);
        iVar8 = iVar8 + (uVar1 & 0xfffffffc);
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  return;
}

