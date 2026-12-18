// rea decompile_all
// name: thunk_FUN_009e9c50
// address: 0x9e45f0
// body: available
// range: 0x9e45f0-0x9e45f4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 ******* thunk_FUN_009e9c50(undefined4 *******param_1)

{
  undefined4 *******pppppppuVar1;
  undefined4 *******pppppppuVar2;
  undefined4 *******pppppppuVar3;
  undefined4 *******pppppppuVar4;
  int iVar5;
  int iVar6;
  undefined4 *******pppppppuVar7;
  int iStack_8;
  undefined4 *******pppppppuStack_4;
  
  pppppppuVar3 = param_1;
  if (param_1 == (undefined4 *******)0x0) {
    return (undefined4 *******)0x0;
  }
  param_1 = (undefined4 *******)0x1;
  do {
    iStack_8 = 0;
    pppppppuStack_4 = (undefined4 *******)0x0;
    pppppppuVar1 = &pppppppuStack_4;
joined_r0x009e9c7f:
    if (pppppppuVar3 != (undefined4 *******)0x0) {
      iStack_8 = iStack_8 + 1;
      iVar5 = 0;
      pppppppuVar2 = pppppppuVar3;
      iVar6 = (int)param_1;
      if (0 < (int)param_1) {
        do {
          if (pppppppuVar2 == (undefined4 *******)0x0) break;
          pppppppuVar2 = (undefined4 *******)*pppppppuVar2;
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)param_1);
      }
      do {
        pppppppuVar7 = pppppppuVar2;
        if (iVar5 < 1) goto joined_r0x009e9cdd;
        if ((iVar6 < 1) || (pppppppuVar7 == (undefined4 *******)0x0)) goto joined_r0x009e9cc9;
        if (pppppppuVar7 < pppppppuVar3) {
          pppppppuVar2 = (undefined4 *******)*pppppppuVar7;
          iVar6 = iVar6 + -1;
          pppppppuVar4 = pppppppuVar3;
        }
        else {
          iVar5 = iVar5 + -1;
          pppppppuVar2 = pppppppuVar7;
          pppppppuVar4 = (undefined4 *******)*pppppppuVar3;
          pppppppuVar7 = pppppppuVar3;
        }
        *pppppppuVar1 = pppppppuVar7;
        pppppppuVar1 = pppppppuVar7;
        pppppppuVar3 = pppppppuVar4;
      } while( true );
    }
    *pppppppuVar1 = (undefined4 ******)0x0;
    if (iStack_8 < 2) {
      return pppppppuStack_4;
    }
    param_1 = (undefined4 *******)((int)param_1 * 2);
    pppppppuVar3 = pppppppuStack_4;
  } while( true );
joined_r0x009e9cc9:
  for (; pppppppuVar2 = pppppppuVar3, 0 < iVar5; iVar5 = iVar5 + -1) {
    *pppppppuVar1 = pppppppuVar2;
    pppppppuVar3 = (undefined4 *******)*pppppppuVar2;
    pppppppuVar1 = pppppppuVar2;
  }
joined_r0x009e9cdd:
  while ((pppppppuVar3 = pppppppuVar7, 0 < iVar6 && (pppppppuVar3 != (undefined4 *******)0x0))) {
    *pppppppuVar1 = pppppppuVar3;
    iVar6 = iVar6 + -1;
    pppppppuVar1 = pppppppuVar3;
    pppppppuVar7 = (undefined4 *******)*pppppppuVar3;
  }
  goto joined_r0x009e9c7f;
}

