// rea decompile_all
// name: FUN_00e73f50
// address: 0xe73f50
// body: available
// range: 0xe73f50-0xe7401b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00e73f50(void)

{
  char cVar1;
  int *in_EAX;
  int iVar2;
  char unaff_DI;
  int iVar3;
  float10 fVar4;
  undefined4 uStack_10c;
  undefined1 local_100 [256];
  
  uStack_10c = 0xe73f5f;
  FUN_00e73d70();
  uStack_10c = 0xff;
  iVar3 = 0;
  iVar2 = (**(code **)(*in_EAX + 0x1c))(local_100);
  if ((iVar2 == 0) ||
     ((((unaff_DI < '0' || ('9' < unaff_DI)) && (unaff_DI != '+')) &&
      (((unaff_DI != '-' && (unaff_DI != '.')) && (unaff_DI != ',')))))) {
    iVar2 = 1;
  }
  else {
    iVar3 = 1;
    if (1 < iVar2) {
      do {
        cVar1 = local_100[iVar3 + -8];
        if (((cVar1 < '0') || ('9' < cVar1)) &&
           ((cVar1 != '+' && (((cVar1 != '-' && (cVar1 != 'E')) && (cVar1 != 'e')))))) {
          if (cVar1 != '.') {
            if (cVar1 == ',') goto LAB_00e73fcf;
            break;
          }
LAB_00e73fd9:
          local_100[iVar3 + -8] = 0x2e;
        }
        else {
LAB_00e73fcf:
          if ((cVar1 == '.') || (cVar1 == ',')) goto LAB_00e73fd9;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
    iVar2 = iVar3;
  }
  (**(code **)(*in_EAX + 0x18))(iVar2);
  local_100[iVar3 + -0xc] = 0;
  if (iVar3 < 1) {
    return (float10)-1.0;
  }
  fVar4 = (float10)FUN_009ce780(&uStack_10c);
  return fVar4;
}

