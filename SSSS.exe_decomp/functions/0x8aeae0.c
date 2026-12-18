// rea decompile_all
// name: FUN_008aeae0
// address: 0x8aeae0
// body: available
// range: 0x8aeae0-0x8aec0c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008aeae0(undefined4 param_1)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int *unaff_ESI;
  int *unaff_EDI;
  int local_8;
  
  local_8 = 0;
  (*(code *)**(undefined4 **)(in_EAX + 4))();
  unaff_ESI[0x12] = (int)unaff_EDI;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x13] = 0;
  *(undefined1 *)(unaff_ESI + 0x15) = 0;
  local_8 = FUN_008914a0();
  if ((local_8 == 0) && (local_8 = FUN_00893220(), local_8 == 0)) {
    piVar5 = (int *)unaff_EDI[8];
    uVar2 = 0x11;
    pcVar4 = "%!PS-TrueTypeFont";
    do {
      if (*piVar5 != *(int *)pcVar4) goto LAB_008aeb50;
      uVar2 = uVar2 - 4;
      pcVar4 = (char *)((int)pcVar4 + 4);
      piVar5 = piVar5 + 1;
    } while (3 < uVar2);
    if ((char)*(int *)pcVar4 != (char)*piVar5) {
LAB_008aeb50:
      local_8 = 2;
    }
    FUN_008932e0();
    if ((local_8 == 0) && (local_8 = FUN_008914a0(), local_8 == 0)) {
      iVar1 = unaff_EDI[1];
      if (unaff_EDI[5] == 0) {
        unaff_ESI[0x13] = unaff_EDI[2] + *unaff_EDI;
        unaff_ESI[0x14] = iVar1;
        *(undefined1 *)(unaff_ESI + 0x15) = 1;
        local_8 = FUN_008914e0();
        if (local_8 == 0) {
LAB_008aebf8:
          iVar1 = unaff_ESI[0x13];
          unaff_ESI[1] = iVar1;
          *unaff_ESI = iVar1;
          unaff_ESI[2] = unaff_ESI[0x14] + iVar1;
          return 0;
        }
      }
      else {
        iVar3 = FUN_00893520(param_1,iVar1,&local_8);
        unaff_ESI[0x13] = iVar3;
        if ((local_8 == 0) && (local_8 = FUN_008931b0(), local_8 == 0)) {
          unaff_ESI[0x14] = iVar1;
          goto LAB_008aebf8;
        }
      }
    }
  }
  if ((char)unaff_ESI[0x15] == '\0') {
    FUN_00891fe0(param_1,unaff_ESI[0x13]);
    unaff_ESI[0x13] = 0;
  }
  return local_8;
}

