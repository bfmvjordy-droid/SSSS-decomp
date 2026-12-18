// rea decompile_all
// name: FUN_0099c6cd
// address: 0x99c6cd
// body: available
// range: 0x99c6cd-0x99c772 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0099c6cd(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x130) == 0) {
    return;
  }
  if (param_2 == -2) {
    return;
  }
  if (0 < param_1) {
    if (param_1 < 5) {
      if (param_2 == -0xb) {
        cVar3 = '\x03';
      }
      else {
        cVar3 = (param_2 != -0xc) + '\x01';
      }
      goto LAB_0099c717;
    }
    if (param_1 < 7) {
      cVar3 = '\x01';
      goto LAB_0099c717;
    }
  }
  cVar3 = '\0';
LAB_0099c717:
  FUN_00997ba9(*(undefined4 *)(unaff_ESI + 0xe8),cVar3);
  uVar1 = *(undefined4 *)(unaff_ESI + 0x130);
  *(undefined4 *)(unaff_ESI + 0x130) = 0;
  uVar2 = *(undefined4 *)(unaff_ESI + 0x134);
  *(undefined4 *)(unaff_ESI + 0x134) = 0;
  *(undefined4 *)(unaff_ESI + 0x118) = uVar2;
  uVar2 = *(undefined4 *)(unaff_ESI + 0x138);
  *(undefined4 *)(unaff_ESI + 0x138) = 0xffffffff;
  *(undefined4 *)(unaff_ESI + 0x108) = uVar2;
  uVar2 = *(undefined4 *)(unaff_ESI + 0x13c);
  *(undefined4 *)(unaff_ESI + 0x13c) = 0xffffffff;
  *(undefined4 *)(unaff_ESI + 0x100) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x10c) = uVar2;
  return;
}

