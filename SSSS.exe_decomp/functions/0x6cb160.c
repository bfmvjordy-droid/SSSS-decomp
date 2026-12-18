// rea decompile_all
// name: FUN_006cb160
// address: 0x6cb160
// body: available
// range: 0x6cb160-0x6cb244 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006cb160(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int local_8;
  
  iVar5 = 0;
  local_8 = 0;
  iVar1 = FUN_006caa10(param_3);
  if (iVar1 != 0) {
    do {
      uVar2 = FUN_00504550(iVar5);
      piVar3 = (int *)FUN_00504490(uVar2);
      if (*(int *)(*piVar3 + 0x18) == param_3) {
        if (*(int *)(*piVar3 + 0x1c) != 0) {
          uVar4 = FUN_00504650();
          uVar4 = FUN_00504640(uVar4);
          iVar1 = FUN_00723330(uVar4);
          if (iVar1 == 0) goto LAB_006cb22d;
        }
        *(undefined4 *)(param_2 + local_8 * 4) = uVar2;
        local_8 = local_8 + 1;
      }
LAB_006cb22d:
      iVar5 = iVar5 + 1;
      if (0x91 < iVar5) {
        *param_1 = local_8;
        return;
      }
    } while( true );
  }
  iVar1 = 0;
  do {
    uVar2 = FUN_00504550(iVar1);
    piVar3 = (int *)FUN_00504490(uVar2);
    if (*(int *)(*piVar3 + 0x1c) == 0) {
LAB_006cb1b6:
      uVar2 = FUN_00504550(iVar1);
      *(undefined4 *)(param_2 + local_8 * 4) = uVar2;
      local_8 = local_8 + 1;
    }
    else {
      uVar2 = FUN_00504650();
      uVar2 = FUN_00504640(uVar2);
      iVar5 = FUN_00723330(uVar2);
      if (iVar5 != 0) goto LAB_006cb1b6;
    }
    iVar1 = iVar1 + 1;
    if (0x91 < iVar1) {
      *param_1 = local_8;
      return;
    }
  } while( true );
}

