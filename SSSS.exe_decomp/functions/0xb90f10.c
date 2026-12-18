// rea decompile_all
// name: FUN_00b90f10
// address: 0xb90f10
// body: available
// range: 0xb90f10-0xb90f7c inclusive
// range: 0xb90f80-0xb91016 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b90f10(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 *unaff_EBP;
  int *piVar4;
  undefined1 local_8 [8];
  
  piVar1 = (int *)(**(code **)(PTR_vftable_01b05524 + 4))(0x10);
  if (piVar1 == (int *)0x0) {
    *in_ECX = 0;
    return;
  }
  *piVar1 = 0;
  piVar1[2] = -0x80000000;
  piVar1[1] = 0;
  piVar1[3] = 0;
  FUN_009afb80(local_8,&PTR_vftable_01b05524,piVar1,0x407,0xc);
  iVar3 = piVar1[1] + -0x408;
  if (-1 < iVar3) {
    piVar4 = (int *)(*piVar1 + 0x305c + iVar3 * 0xc);
    do {
      piVar4[-1] = 0;
      if (-1 < *piVar4) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar4[-2],*piVar4 << 4);
      }
      piVar4[-2] = 0;
      *piVar4 = -0x80000000;
      iVar3 = iVar3 + -1;
      piVar4 = piVar4 + -3;
    } while (-1 < iVar3);
  }
  iVar3 = 0x407 - piVar1[1];
  puVar2 = (undefined4 *)(*piVar1 + piVar1[1] * 0xc);
  if (0 < iVar3) {
    do {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0x80000000;
      }
      puVar2 = puVar2 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  piVar1[1] = 0x407;
  iVar3 = 0;
  do {
    *(undefined4 *)(*piVar1 + 4 + iVar3) = 0;
    iVar3 = iVar3 + 0xc;
  } while (iVar3 < 0x3054);
  *unaff_EBP = piVar1;
  return;
}

