// rea decompile_all
// name: FUN_00499490
// address: 0x499490
// body: available
// range: 0x499490-0x4995f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00499490(byte param_1)

{
  int *in_EAX;
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  int *unaff_EDI;
  
  if ((param_1 & 1) != 0) {
    memcpy((void *)(*unaff_EDI + (int)unaff_EDI),(void *)(*in_EAX + (int)in_EAX),0x40);
  }
  if ((param_1 & 2) != 0) {
    memcpy((void *)(unaff_EDI[1] + (int)unaff_EDI),(void *)(in_EAX[1] + (int)in_EAX),0x40);
  }
  if ((param_1 & 0xc) != 0) {
    uVar3 = unaff_EDI[6] << 6;
    if ((uint)(in_EAX[6] << 6) <= (uint)(unaff_EDI[6] << 6)) {
      uVar3 = in_EAX[6] << 6;
    }
    if ((param_1 & 4) != 0) {
      if (in_EAX[2] == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = (void *)(in_EAX[2] + (int)in_EAX);
      }
      if (unaff_EDI[2] == 0) {
        pvVar1 = (void *)0x0;
      }
      else {
        pvVar1 = (void *)(unaff_EDI[2] + (int)unaff_EDI);
      }
      memcpy(pvVar1,pvVar4,uVar3);
    }
    if ((param_1 & 8) != 0) {
      if (in_EAX[3] == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = (void *)(in_EAX[3] + (int)in_EAX);
      }
      if (unaff_EDI[3] == 0) {
        pvVar1 = (void *)0x0;
      }
      else {
        pvVar1 = (void *)(unaff_EDI[3] + (int)unaff_EDI);
      }
      memcpy(pvVar1,pvVar4,uVar3);
      unaff_EDI[9] = in_EAX[9];
    }
  }
  if ((param_1 & 0x10) != 0) {
    uVar2 = unaff_EDI[7] * 4 + 0xfU & 0xfffffff0;
    uVar3 = in_EAX[7] * 4 + 0xfU & 0xfffffff0;
    if (uVar2 < uVar3) {
      uVar3 = uVar2;
    }
    if (in_EAX[4] == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)(in_EAX[4] + (int)in_EAX);
    }
    if (unaff_EDI[4] == 0) {
      pvVar1 = (void *)0x0;
    }
    else {
      pvVar1 = (void *)(unaff_EDI[4] + (int)unaff_EDI);
    }
    if (((pvVar4 != (void *)0x0) && (pvVar1 != (void *)0x0)) && (uVar3 != 0)) {
      memcpy(pvVar1,pvVar4,uVar3);
    }
  }
  if ((param_1 & 0x20) != 0) {
    uVar3 = unaff_EDI[8] * 0x90;
    if ((uint)(in_EAX[8] * 0x90) <= (uint)(unaff_EDI[8] * 0x90)) {
      uVar3 = in_EAX[8] * 0x90;
    }
    if (in_EAX[5] == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)((int)in_EAX + in_EAX[5]);
    }
    if (unaff_EDI[5] == 0) {
      pvVar1 = (void *)0x0;
    }
    else {
      pvVar1 = (void *)(unaff_EDI[5] + (int)unaff_EDI);
    }
    if (((pvVar4 != (void *)0x0) && (pvVar1 != (void *)0x0)) && (uVar3 != 0)) {
      memcpy(pvVar1,pvVar4,uVar3);
    }
  }
  return;
}

