// rea decompile_all
// name: FUN_00b97250
// address: 0xb97250
// body: available
// range: 0xb97250-0xb973a6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b97250(uint param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  int *piVar5;
  int local_c;
  
  in_ECX[3] = in_ECX[3] + -1;
  local_c = 0;
  piVar3 = (int *)(*in_ECX + (param_1 % (uint)in_ECX[1]) * 0xc);
  iVar1 = piVar3[1];
  if (0 < iVar1) {
    piVar2 = (int *)*piVar3;
    iVar4 = *param_2;
    piVar5 = piVar2;
    while (iVar4 != 0) {
      if ((*(int *)(*piVar5 + 8 + piVar5[1] * 4) ==
           *(int *)(iVar4 + 8 + (9 >> ((char)param_2[1] * '\x02' & 0x1fU) & 3U) * 4)) &&
         (*(int *)(*piVar5 + 8 + (9 >> ((char)piVar5[1] * '\x02' & 0x1fU) & 3U) * 4) ==
          *(int *)(iVar4 + 8 + param_2[1] * 4))) break;
      local_c = local_c + 1;
      piVar5 = piVar5 + 2;
      if (iVar1 <= local_c) {
        return;
      }
    }
    if (-1 < local_c) {
      local_c = 0;
      if (0 < iVar1) {
        piVar5 = piVar2;
        do {
          if (iVar4 == 0) goto LAB_00b97369;
          if ((*(int *)(*piVar5 + 8 + piVar5[1] * 4) ==
               *(int *)(iVar4 + 8 + (9 >> ((char)param_2[1] * '\x02' & 0x1fU) & 3U) * 4)) &&
             (*(int *)(*piVar5 + 8 + (9 >> ((char)piVar5[1] * '\x02' & 0x1fU) & 3U) * 4) ==
              *(int *)(iVar4 + 8 + param_2[1] * 4))) goto LAB_00b97369;
          local_c = local_c + 1;
          piVar5 = piVar5 + 2;
        } while (local_c < iVar1);
      }
      local_c = -1;
LAB_00b97369:
      iVar1 = iVar1 + -1;
      piVar3[1] = iVar1;
      if (iVar1 != local_c) {
        piVar3 = piVar2 + local_c * 2;
        iVar1 = iVar1 * 8 - (int)piVar3;
        iVar4 = 2;
        do {
          *piVar3 = *(int *)((int)piVar2 + iVar1 + (int)piVar3);
          piVar3 = piVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
  }
  return;
}

