// rea decompile_all
// name: FUN_00c15020
// address: 0xc15020
// body: available
// range: 0xc15020-0xc150c6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c15020(int *param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  piVar3 = *(int **)*param_1;
  iVar5 = 4;
  do {
    iVar1 = *piVar3;
    piVar6 = piVar3 + 4;
    do {
      piVar7 = piVar6;
      switch((char)*piVar6) {
      case '\0':
        piVar7 = (int *)((int)piVar6 + (uint)*(byte *)((int)piVar6 + 3));
        break;
      case '\x01':
        return;
      case '\x02':
      case '\x03':
      case '\x06':
      case '\n':
      case '\v':
      case '\x0e':
        piVar4 = piVar6 + 4;
        goto LAB_00c15060;
      case '\x04':
      case '\x05':
      case '\f':
      case '\r':
        piVar4 = piVar6 + 8;
        piVar6[3] = -0x40800000;
        piVar6[4] = 0;
        piVar6[5] = 0;
        piVar6[6] = 0;
        piVar6[7] = 0;
LAB_00c15060:
        piVar7 = (int *)((int)piVar6 + (uint)*(byte *)((int)piVar6 + 3));
        pcVar2 = *(code **)((uint)*(byte *)((int)piVar6 + 1) * 0x40 + 0x19fc + *param_2);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)(piVar6,piVar4,param_2);
        }
      }
      piVar6 = piVar7;
    } while (piVar7 < (int *)(iVar1 + 0x10 + (int)piVar3));
    piVar3 = *(int **)(iVar5 + *param_1);
    iVar5 = iVar5 + 4;
  } while( true );
}

