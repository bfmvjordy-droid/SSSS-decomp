// rea decompile_all
// name: FUN_008d87d2
// address: 0x8d87d2
// body: available
// range: 0x8d87d2-0x8d88a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008d87d2(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  float10 fVar4;
  char *pcVar5;
  int iVar6;
  
  fVar4 = (float10)FUN_00920b3d((float)*(int *)(in_EAX + 8),*(undefined4 *)(in_EAX + 4));
  if ((float10)0 <= fVar4) {
    iVar3 = *(int *)(in_EAX + 4);
    iVar1 = *(int *)(in_EAX + 0xc);
    if (iVar1 < iVar3) {
      iVar2 = *(int *)(in_EAX + 8);
      iVar6 = *(int *)(in_EAX + 0x10);
      if (iVar6 < iVar2) {
        iVar2 = FUN_00e6bbf0();
        iVar2 = (int)((0x7fff - iVar2) + (0x7fff - iVar2 >> 0x1f & 0x7fffU)) >> 0xf;
        if (iVar2 < 3) {
          iVar2 = 2;
        }
        unaff_EDI[2] = iVar2 * (iVar3 - iVar1);
        *unaff_EDI = iVar3 - iVar1;
        unaff_EDI[1] = 0x8000;
        unaff_EDI[3] = 0x200;
        iVar3 = FUN_008d832e();
        if (iVar3 <= 0x7fffffff) {
          return 1;
        }
        FUN_0091ebbb(0,
                     "E2010060103:D-BAS buffer size over 2GByte.(decrease max_streams or max_bps of CriAtomDbasConfig.)"
                    );
        return 0;
      }
      pcVar5 = "E2014073105:Max bps(%d) more than max mana bps(%d).";
    }
    else {
      pcVar5 = "E2014073104:Max streams(%d) more than max mana streams(%d).";
      iVar2 = iVar3;
      iVar6 = iVar1;
    }
    FUN_0091ebed(0,pcVar5,iVar2,iVar6);
  }
  return 0;
}

