// rea decompile_all
// name: FUN_0098474d
// address: 0x98474d
// body: available
// range: 0x98474d-0x9847ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0098474d(void)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int in_EDX;
  int unaff_EBP;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)(in_EDX + 0xb9c);
  puVar4 = puVar6;
  puVar5 = (undefined4 *)(unaff_EBP + -0x28);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(in_EDX + 0x5e8);
  *(int *)(unaff_EBP + -4) = in_EAX;
  if (in_EAX == 1) {
    *(undefined4 *)(in_EDX + 0x2e0) = 2;
    *(undefined4 *)(in_EDX + 0x5e8) = 0x20;
  }
  if (*(int *)(in_EDX + 0x2e0) == 2) {
    *(uint *)(in_EDX + 0x5e8) = *(uint *)(in_EDX + 0x5e8) | 0x20;
  }
  if ((*(int *)(in_EDX + 0x2e0) == 3) && ((*(uint *)(in_EDX + 0x5e8) & 0x30) == 0)) {
    *(uint *)(in_EDX + 0x5e8) = *(uint *)(in_EDX + 0x5e8) | 0x10;
  }
  *puVar6 = 0;
  *(undefined4 *)(in_EDX + 0xba0) = 0;
  *(undefined4 *)(in_EDX + 0xba4) = 0;
  *(undefined4 *)(in_EDX + 0xba8) = 0;
  *(undefined4 *)(in_EDX + 0xbac) = 0;
  *(undefined4 *)(in_EDX + 0xbb0) = 0;
  *(undefined4 *)(in_EDX + 0xbb4) = 0;
  *(undefined4 *)(in_EDX + 3000) = 0;
  FUN_009828e0();
  iVar2 = *(int *)(unaff_EBP + 8);
  uVar1 = *(undefined4 *)(unaff_EBP + -8);
  puVar4 = (undefined4 *)(unaff_EBP + -0x28);
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 *)(iVar2 + 0x2e0) = *(undefined4 *)(unaff_EBP + -4);
  *(undefined4 *)(iVar2 + 0x5e8) = uVar1;
  return;
}

