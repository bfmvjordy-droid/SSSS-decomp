// rea decompile_all
// name: FUN_00431040
// address: 0x431040
// body: available
// range: 0x431040-0x431239 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00431040(float param_1)

{
  int in_EAX;
  int iVar1;
  uint *unaff_ESI;
  
  if (*(short *)(in_EAX + 0x22) == 0) {
    iVar1 = FUN_004745a0();
    if (-1 < iVar1) {
      if (*(short *)(in_EAX + 0x20) == 0) {
        FUN_00473590(iVar1,in_EAX + 0x24,1);
        return;
      }
      if (*(short *)(in_EAX + 0x20) == 1) {
        param_1 = (float)*(int *)(in_EAX + 0x24);
        FUN_00473590(iVar1,&param_1,1);
        return;
      }
    }
  }
  else if (*(short *)(in_EAX + 0x22) == 1) {
    iVar1 = FUN_00432b10();
    switch(iVar1) {
    case 0:
      if (*(int *)(in_EAX + 0x24) == 0) {
        *unaff_ESI = *unaff_ESI & 0xfffffffe;
        return;
      }
      *unaff_ESI = *unaff_ESI | 1;
      return;
    case 1:
      if (*(int *)(in_EAX + 0x24) == 0) {
        *unaff_ESI = *unaff_ESI & 0xfffffffd;
        return;
      }
      *unaff_ESI = *unaff_ESI | 2;
      return;
    case 2:
      *unaff_ESI = *unaff_ESI | 4;
      *(undefined1 *)(unaff_ESI + 1) = *(undefined1 *)(in_EAX + 0x24);
      return;
    case 3:
      if (*(int *)(in_EAX + 0x24) == 0) {
        *unaff_ESI = *unaff_ESI & 0xfffffff7;
        return;
      }
      *unaff_ESI = *unaff_ESI | 8;
      return;
    case 4:
      *(undefined1 *)((int)unaff_ESI + 5) = *(undefined1 *)(in_EAX + 0x24);
      return;
    case 5:
      if (*(int *)(in_EAX + 0x24) == 0) {
        *unaff_ESI = *unaff_ESI & 0xffffffdf;
        return;
      }
      *unaff_ESI = *unaff_ESI | 0x20;
      return;
    case 6:
      if (*(int *)(in_EAX + 0x24) == 0) {
        *unaff_ESI = *unaff_ESI & 0xffffffbf;
        return;
      }
      *unaff_ESI = *unaff_ESI | 0x40;
      return;
    case 7:
      FUN_00434a80(*(undefined4 *)(in_EAX + 0x24));
      return;
    case 8:
      FUN_00434a60(*(undefined4 *)(in_EAX + 0x24));
      return;
    case 9:
      FUN_00434a40(*(undefined4 *)(in_EAX + 0x24));
      return;
    case 10:
      FUN_00434a20(*(undefined4 *)(in_EAX + 0x24));
      return;
    case 0xb:
      FUN_00434a00(*(undefined4 *)(in_EAX + 0x24));
      return;
    case 0xc:
      FUN_004349e0(*(undefined4 *)(in_EAX + 0x24));
      return;
    case 0xd:
      FUN_004349c0(*(undefined4 *)(in_EAX + 0x24));
      return;
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
      *(ushort *)(unaff_ESI + 2) = (ushort)unaff_ESI[2] | 1 << ((char)iVar1 - 0xeU & 0x1f);
      *(undefined1 *)(iVar1 + -4 + (int)unaff_ESI) = *(undefined1 *)(in_EAX + 0x24);
      return;
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
      unaff_ESI[4] = unaff_ESI[4] | 1 << ((char)iVar1 - 0x12U & 0x1f);
      unaff_ESI[iVar1 + -0xd] = *(uint *)(in_EAX + 0x24);
      return;
    case 0x16:
      unaff_ESI[9] = *(uint *)(in_EAX + 0x24);
      return;
    case 0x17:
      FUN_00434990(*(undefined4 *)(in_EAX + 0x24));
      return;
    case 0x18:
      *(undefined1 *)((int)unaff_ESI + 6) = *(undefined1 *)(in_EAX + 0x24);
      return;
    case 0x19:
      unaff_ESI[10] = *(uint *)(in_EAX + 0x24);
    }
  }
  return;
}

