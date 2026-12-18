// rea decompile_all
// name: FUN_00453be0
// address: 0x453be0
// body: available
// range: 0x453be0-0x453d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00453be0(int *param_1)

{
  short sVar1;
  float unaff_EBX;
  int unaff_ESI;
  int iVar2;
  float10 fVar3;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  
  iVar2 = *(int *)(unaff_ESI + 0x7c);
  if ((*(byte *)(iVar2 + 0x60) & 8) == 0) {
    if ((1 < *(short *)(unaff_ESI + 100)) &&
       (*(int *)(unaff_ESI + 0x50) < *(int *)(unaff_ESI + 0x54))) {
      return;
    }
    if (0 < *(short *)(iVar2 + 0x5c)) {
      if (*(short *)(unaff_ESI + 0x52) < *(short *)(iVar2 + 0x5a)) {
        *(int *)(unaff_ESI + 0x54) = (int)*(short *)(iVar2 + 0x5a) << 0x10;
      }
      *(int *)(unaff_ESI + 0x54) =
           (int)(short)(((short)(((int)*(short *)(unaff_ESI + 0x52) - (int)*(short *)(iVar2 + 0x5a))
                                / (int)*(short *)(iVar2 + 0x5c)) + 1) * *(short *)(iVar2 + 0x5c) +
                       *(short *)(iVar2 + 0x5a)) << 0x10;
    }
  }
  else if (1 < *(short *)(unaff_ESI + 100)) {
    if (*(short *)(unaff_ESI + 100) < 2) {
      iVar2 = 0;
    }
    else {
      iVar2 = ((*(short *)(unaff_ESI + 0x66) + -1 + (int)*(short *)(unaff_ESI + 0x68)) %
              (int)*(short *)(unaff_ESI + 0x68)) * 0x140 + *(int *)(unaff_ESI + 0x5c);
    }
    (**(code **)(*param_1 + 0x1c))(&local_20,*(undefined4 *)(unaff_ESI + 0x78));
    FUN_004135f0(&fStack_28,param_1 + 0x14);
    fStack_28 = fStack_28 - *(float *)(iVar2 + 0x70);
    fStack_24 = fStack_24 - *(float *)(iVar2 + 0x74);
    local_20 = local_20 - *(float *)(iVar2 + 0x78);
    fStack_1c = fStack_1c - *(float *)(iVar2 + 0x7c);
    FUN_00437c80();
    fVar3 = (float10)FUN_00413450();
    if (fVar3 < (float10)unaff_EBX) {
      return;
    }
  }
  sVar1 = *(short *)(unaff_ESI + 0x68);
  *(short *)(unaff_ESI + 0x66) = *(short *)(unaff_ESI + 0x66) + 1;
  if (sVar1 <= *(short *)(unaff_ESI + 0x66)) {
    *(undefined2 *)(unaff_ESI + 0x66) = 0;
  }
  *(short *)(unaff_ESI + 100) = *(short *)(unaff_ESI + 100) + 1;
  if (sVar1 < *(short *)(unaff_ESI + 100)) {
    *(short *)(unaff_ESI + 100) = sVar1;
  }
  return;
}

