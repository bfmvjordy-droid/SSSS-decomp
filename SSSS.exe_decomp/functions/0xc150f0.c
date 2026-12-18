// rea decompile_all
// name: FUN_00c150f0
// address: 0xc150f0
// body: available
// range: 0xc150f0-0xc15208 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c150f0(int *param_1,float param_2,int param_3,int *param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *local_4;
  
  piVar3 = *(int **)*param_1;
  local_4 = (int *)(*piVar3 + 0x10 + (int)piVar3);
  iVar2 = 4;
  piVar3 = piVar3 + 4;
  do {
    piVar4 = piVar3;
    switch((char)*piVar3) {
    case '\0':
      piVar4 = (int *)((int)piVar3 + (uint)*(byte *)((int)piVar3 + 3));
      break;
    case '\x01':
      return;
    case '\x02':
    case '\x03':
    case '\x06':
    case '\n':
    case '\v':
    case '\x0e':
      piVar4 = (int *)((int)piVar3 + (uint)*(byte *)((int)piVar3 + 3));
      pcVar1 = *(code **)((*(byte *)((int)piVar3 + 1) + 0x68) * 0x40 + *param_4);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(piVar3,piVar3 + 4,param_2,param_3,param_4);
      }
      break;
    case '\x04':
    case '\x05':
    case '\f':
    case '\r':
      if (param_2 == (float)piVar3[3]) {
        piVar3[3] = param_3;
      }
      else {
        piVar3[3] = -0x40800000;
      }
      piVar4 = (int *)((int)piVar3 + (uint)*(byte *)((int)piVar3 + 3));
      pcVar1 = *(code **)((*(byte *)((int)piVar3 + 1) + 0x68) * 0x40 + *param_4);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(piVar3,piVar3 + 8,param_2,param_3,param_4);
      }
    }
    piVar3 = piVar4;
    if (local_4 <= piVar4) {
      piVar3 = *(int **)(iVar2 + *param_1);
      local_4 = (int *)(*piVar3 + 0x10 + (int)piVar3);
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + 4;
    }
  } while( true );
}

