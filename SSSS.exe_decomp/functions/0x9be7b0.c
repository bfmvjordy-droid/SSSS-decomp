// rea decompile_all
// name: FUN_009be7b0
// address: 0x9be7b0
// body: available
// range: 0x9be7b0-0x9be8d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009be7b0(undefined4 param_1,float param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int unaff_EDI;
  undefined1 local_140 [316];
  
  uVar3 = 0;
  puVar2 = (uint *)(unaff_EDI + 0x34);
  iVar4 = 2;
  do {
    uVar1 = puVar2[-1];
    if ((uVar1 != 0) && (uVar3 < uVar1)) {
      uVar3 = uVar1;
    }
    uVar1 = *puVar2;
    if ((uVar1 != 0) && (uVar3 < uVar1)) {
      uVar3 = uVar1;
    }
    uVar1 = puVar2[1];
    if ((uVar1 != 0) && (uVar3 < uVar1)) {
      uVar3 = uVar1;
    }
    uVar1 = puVar2[2];
    if ((uVar1 != 0) && (uVar3 < uVar1)) {
      uVar3 = uVar1;
    }
    uVar1 = puVar2[3];
    if ((uVar1 != 0) && (uVar3 < uVar1)) {
      uVar3 = uVar1;
    }
    uVar1 = puVar2[4];
    if ((uVar1 != 0) && (uVar3 < uVar1)) {
      uVar3 = uVar1;
    }
    puVar2 = puVar2 + 6;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (param_2 <= 0.0) {
    FUN_009ce520(local_140,200,"%s (%i)",*(undefined4 *)(unaff_EDI + 0x7c),uVar3);
  }
  else {
    FUN_009ce520(local_140,200,"%s (%i) %4.1f%%",*(undefined4 *)(unaff_EDI + 0x7c),uVar3,
                 (double)((*(float *)(unaff_EDI + 4) * 100.0) / param_2));
  }
  FUN_009b8270(param_1,"%-34s%s",local_140,&DAT_01866910);
  iVar4 = 0;
  do {
    if (*(int *)(unaff_EDI + 0x30 + iVar4 * 4) != 0) {
      FUN_009b8270(param_1,"% 12.3f: ",(double)*(float *)(unaff_EDI + iVar4 * 4));
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xc);
  FUN_009b8270(param_1,&DAT_018668f8);
  return;
}

