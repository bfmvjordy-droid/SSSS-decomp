// rea decompile_all
// name: FUN_004aad20
// address: 0x4aad20
// body: available
// range: 0x4aad20-0x4aae11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x004aad42) */

void FUN_004aad20(void)

{
  int *in_ECX;
  int iVar1;
  int *piVar2;
  
  (**(code **)(*in_ECX + 8))();
  if (in_ECX[0xd7] != in_ECX[0xd8]) {
    in_ECX[0xd8] = in_ECX[0xd7];
  }
  FUN_0048e540();
  FUN_004ac7b0(in_ECX + 0xef);
  if (DAT_026b5f58 != (undefined4 *)0x0) {
    (**(code **)*DAT_026b5f58)(1);
    DAT_026b5f58 = (undefined4 *)0x0;
  }
  if (DAT_026b5f5c != (undefined4 *)0x0) {
    (**(code **)*DAT_026b5f5c)(1);
    DAT_026b5f5c = (undefined4 *)0x0;
  }
  if (((*(byte *)(in_ECX + 0xbb) & 8) == 0) && (piVar2 = (int *)in_ECX[0x126], piVar2 != (int *)0x0)
     ) {
    (**(code **)(*piVar2 + 8))(piVar2);
    in_ECX[0x126] = 0;
  }
  piVar2 = in_ECX + 0x3e;
  iVar1 = 0x3d;
  do {
    if ((undefined4 *)piVar2[-0x3d] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar2[-0x3d])(1);
      piVar2[-0x3d] = 0;
    }
    if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar2)(1);
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

