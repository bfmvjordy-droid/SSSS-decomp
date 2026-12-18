// rea decompile_all
// name: FUN_009c0030
// address: 0x9c0030
// body: available
// range: 0x9c0030-0x9c0049 inclusive
// range: 0x9c0050-0x9c013f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009c0030(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  LPVOID pvVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int local_4;
  
  local_4 = 0;
  if (0 < *(int *)(param_2 + 100)) {
    do {
      iVar1 = *(int *)(*(uint *)(param_2 + 0x60) + local_4 * 4);
      iVar2 = FUN_009bf180(*(undefined4 *)(iVar1 + 0x7c),*(uint *)(param_2 + 0x60) & 0xffffff00);
      if (iVar2 == 0) {
        pvVar3 = TlsGetValue(DAT_022a13a8);
        iVar2 = (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x90);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_009bf8f0(param_1,*(undefined4 *)(iVar1 + 0x7c),*(undefined2 *)(iVar1 + 0x88));
        }
      }
      iVar6 = 2;
      piVar4 = (int *)(iVar2 + 0x30);
      piVar5 = (int *)(iVar1 + 0x34);
      do {
        piVar4[-0xc] = (int)((float)piVar5[-0xd] + (float)piVar4[-0xc]);
        *piVar4 = *piVar4 + *(int *)((iVar1 - iVar2) + -0x18 + (int)(piVar4 + 6));
        piVar4[-0xb] = (int)((float)piVar5[-0xc] + (float)piVar4[-0xb]);
        piVar4[1] = piVar4[1] + *piVar5;
        piVar4[-10] = (int)((float)piVar5[-0xb] + (float)piVar4[-10]);
        piVar4[2] = piVar4[2] + piVar5[1];
        piVar4[-9] = (int)((float)piVar5[-10] + (float)piVar4[-9]);
        piVar4[3] = piVar4[3] + piVar5[2];
        piVar4[-8] = (int)((float)piVar5[-9] + (float)piVar4[-8]);
        piVar4[4] = piVar4[4] + piVar5[3];
        piVar4[-7] = (int)((float)piVar5[-8] + (float)piVar4[-7]);
        piVar4[5] = piVar4[5] + piVar5[4];
        iVar6 = iVar6 + -1;
        piVar4 = piVar4 + 6;
        piVar5 = piVar5 + 6;
      } while (iVar6 != 0);
      FUN_009c0030(iVar2,iVar1);
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(param_2 + 100));
  }
  return;
}

