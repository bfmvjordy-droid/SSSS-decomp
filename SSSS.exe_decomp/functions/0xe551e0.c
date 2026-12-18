// rea decompile_all
// name: FUN_00e551e0
// address: 0xe551e0
// body: available
// range: 0xe551e0-0xe55259 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e551e0(void)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *unaff_ESI;
  int local_8;
  undefined4 local_4;
  
  pcVar1 = *(code **)(*in_ECX + 0x10);
  puVar4 = &local_4;
  *unaff_ESI = 0;
  local_8 = 0;
  (*pcVar1)(puVar4,&local_8);
  uVar5 = (puVar4[2] != 2) - 1 & (uint)puVar4;
  if (uVar5 != 0) {
    uVar2 = *(uint *)(local_8 + 0xc) & 0xfffffffe;
    uVar5 = *(uint *)(uVar5 + 0xc) & 0xfffffffe;
    if (uVar5 == 0) {
      iVar3 = -(uint)(uVar2 != 0);
    }
    else {
      if (uVar2 == 0) goto LAB_00e55242;
      iVar3 = FUN_009ce570(uVar5,uVar2);
    }
    if (iVar3 == 0) goto LAB_00e55248;
  }
LAB_00e55242:
  *unaff_ESI = 1;
LAB_00e55248:
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(1);
  }
  return;
}

