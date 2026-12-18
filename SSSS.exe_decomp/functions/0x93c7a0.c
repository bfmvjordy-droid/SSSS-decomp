// rea decompile_all
// name: FUN_0093c7a0
// address: 0x93c7a0
// body: available
// range: 0x93c7a0-0x93c8da inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0093c812) */
/* WARNING: Removing unreachable block (ram,0x0093c8b5) */

void FUN_0093c7a0(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(unaff_ESI + 0x468) != 0) {
    return;
  }
  if (*(int *)(unaff_ESI + 0x46c) != 0) {
    return;
  }
  if (*(int *)(unaff_ESI + 0x470) != 0) {
    return;
  }
  if (*(int *)(unaff_ESI + 0x474) != 0) {
    return;
  }
  iVar5 = *(int *)(unaff_EDI + 0xe14);
  if (-1 < iVar5) {
    if (*(int *)(unaff_ESI + 0x464) != 0) {
      return;
    }
    if ((-1 < iVar5) && (*(int *)(unaff_EDI + 0x994 + iVar5 * 0x1c) != 0)) {
      iVar4 = (*(ushort *)(unaff_EDI + 0x920) + 1 & 0x80000001) * 0x480;
      *(undefined4 *)(unaff_ESI + 0x478) = *(undefined4 *)(iVar4 + 0x498 + unaff_EDI);
      *(undefined4 *)(unaff_ESI + 0x47c) = *(undefined4 *)(iVar4 + 0x49c + unaff_EDI);
      if (iVar5 < 0) {
        FUN_0091eafb(0,"E15051101M:prepareNextHeaderIfCompleted():track_audio is invalied.",0,0);
        return;
      }
      uVar3 = *(uint *)(iVar4 + (iVar5 + 5) * 0x1c + unaff_EDI);
      puVar1 = (uint *)(unaff_ESI + 0x478);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar3;
      *(int *)(unaff_ESI + 0x47c) = *(int *)(unaff_ESI + 0x47c) + (uint)CARRY4(uVar2,uVar3);
      goto LAB_0093c87a;
    }
  }
  *(undefined4 *)(unaff_ESI + 0x478) = 0;
  *(undefined4 *)(unaff_ESI + 0x47c) = 0;
LAB_0093c87a:
  iVar5 = FUN_00939670();
  if (iVar5 == 0) {
    FUN_0093b760();
  }
  *(undefined4 *)(unaff_ESI + 0x460) = 0;
  *(int *)(unaff_EDI + 0x924) = *(int *)(unaff_EDI + 0x924) + 1;
  *(ushort *)(unaff_EDI + 0x920) = *(short *)(unaff_EDI + 0x920) + 1U & 1;
  *(undefined4 *)(unaff_EDI + 0x12c4) = *(undefined4 *)(unaff_ESI + 4);
  *(undefined4 *)(unaff_EDI + 0x12c8) = *(undefined4 *)(unaff_ESI + 0xc);
  return;
}

