// rea decompile_all
// name: FUN_009be950
// address: 0x9be950
// body: available
// range: 0x9be950-0x9bea14 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009be950(void)

{
  int *piVar1;
  int in_EAX;
  byte bVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_ESI;
  
  piVar1 = (int *)(&PTR_DAT_01b06438)[in_ECX];
  iVar4 = 0;
  iVar3 = 0;
  puVar5 = (undefined4 *)(unaff_ESI + in_EAX * 4);
  do {
    bVar2 = (byte)iVar3;
    if ((piVar1[6] << (bVar2 & 0x1f) & 0xf0000000U) != 0) {
      *(undefined4 *)(iVar3 + unaff_ESI) = 0xff000000;
    }
    if ((piVar1[5] << (bVar2 & 0x1f) & 0xf0000000U) != 0) {
      *puVar5 = 0xff000000;
    }
    if ((piVar1[4] << (bVar2 & 0x1f) & 0xf0000000U) != 0) {
      *(undefined4 *)(unaff_ESI + (iVar4 + in_EAX * 2) * 4) = 0xff000000;
    }
    if ((piVar1[3] << (bVar2 & 0x1f) & 0xf0000000U) != 0) {
      *(undefined4 *)(unaff_ESI + (iVar4 + in_EAX * 3) * 4) = 0xff000000;
    }
    if ((piVar1[2] << (bVar2 & 0x1f) & 0xf0000000U) != 0) {
      *(undefined4 *)(unaff_ESI + (iVar4 + in_EAX * 4) * 4) = 0xff000000;
    }
    if ((piVar1[1] << (bVar2 & 0x1f) & 0xf0000000U) != 0) {
      *(undefined4 *)(unaff_ESI + (iVar4 + in_EAX * 5) * 4) = 0xff000000;
    }
    if ((*piVar1 << (bVar2 & 0x1f) & 0xf0000000U) != 0) {
      *(undefined4 *)(unaff_ESI + (iVar4 + in_EAX * 6) * 4) = 0xff000000;
    }
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar3 < 0x20);
  return;
}

