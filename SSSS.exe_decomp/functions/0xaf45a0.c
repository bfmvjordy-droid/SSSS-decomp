// rea decompile_all
// name: FUN_00af45a0
// address: 0xaf45a0
// body: available
// range: 0xaf45a0-0xaf46a6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af45a0(int param_1)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *in_EDX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if ((((*(char *)((int)in_EAX + 9) == '\x03') && (*(char *)((int)in_EDX + 9) == '\x01')) &&
      (*(char *)(in_EAX + 2) == '\n')) && (*(char *)(in_EDX + 2) == '\v')) {
    puVar3 = (undefined4 *)*in_EAX;
    puVar1 = (undefined4 *)*in_EDX;
    uVar6 = (uint)in_EDX[1] >> 2;
    uVar4 = (uint)in_EAX[1] >> 2;
    iVar5 = 0;
    if (3 < param_1) {
      iVar7 = (param_1 - 4U >> 2) + 1;
      iVar5 = iVar7 * 4;
      do {
        *puVar1 = *puVar3;
        puVar1[1] = puVar3[1];
        puVar2 = puVar3 + uVar4;
        puVar1[2] = puVar3[2];
        puVar1[3] = 0;
        puVar1 = puVar1 + uVar6;
        *puVar1 = *puVar2;
        puVar1[1] = puVar2[1];
        puVar3 = puVar2 + uVar4;
        puVar1[2] = puVar2[2];
        puVar1[3] = 0;
        puVar1 = puVar1 + uVar6;
        *puVar1 = *puVar3;
        puVar1[1] = puVar3[1];
        puVar2 = puVar3 + uVar4;
        puVar1[2] = puVar3[2];
        puVar1[3] = 0;
        puVar1 = puVar1 + uVar6;
        *puVar1 = *puVar2;
        puVar1[1] = puVar2[1];
        puVar3 = puVar2 + uVar4;
        puVar1[2] = puVar2[2];
        puVar1[3] = 0;
        puVar1 = puVar1 + uVar6;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (iVar5 < param_1) {
      param_1 = param_1 - iVar5;
      do {
        *puVar1 = *puVar3;
        puVar1[1] = puVar3[1];
        puVar2 = puVar3 + 2;
        puVar3 = puVar3 + uVar4;
        puVar1[2] = *puVar2;
        puVar1[3] = 0;
        puVar1 = puVar1 + uVar6;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
  }
  return;
}

