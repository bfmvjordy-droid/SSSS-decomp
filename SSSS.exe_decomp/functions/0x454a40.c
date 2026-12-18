// rea decompile_all
// name: FUN_00454a40
// address: 0x454a40
// body: available
// range: 0x454a40-0x454b64 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00454a40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0xa74);
  iVar2 = *(int *)(param_2 + 0x7c);
  sVar4 = 0;
  if (0 < *(short *)(iVar2 + 0x6e)) {
    local_8 = 0x10000;
    do {
      iVar5 = (int)sVar4;
      if (((*(int *)(iVar2 + 0x70) == 0) || (*(short *)(iVar2 + 0x6e) <= iVar5)) ||
         (iVar6 = *(int *)(*(int *)(iVar2 + 0x70) + iVar2 + iVar5 * 4), iVar6 == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = iVar6 + iVar2;
      }
      iVar2 = **(int **)(*(int *)(iVar1 + 4) + (uint)*(byte *)(iVar6 + 1) * 4);
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(iVar2 + 8));
        puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x10))(3,4);
        *puVar3 = 0x2e0003;
        puVar3[1] = iVar5;
        puVar3[2] = iVar2;
      }
      local_8 = CONCAT31(CONCAT21(local_8._2_2_,(&DAT_01a7f378)[(*(byte *)(iVar6 + 2) & 0xf) * 4]),
                         (&DAT_01a7f378)[(uint)(*(byte *)(iVar6 + 2) >> 4) * 4]);
      puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x10))(3,4);
      puVar3[2] = local_8;
      *puVar3 = 0x180003;
      puVar3[1] = iVar5;
      FUN_004106d0(iVar5,*(undefined4 *)(&DAT_01a7f38c + (uint)(*(byte *)(iVar6 + 3) >> 4) * 4),
                   *(undefined4 *)(&DAT_01a7f38c + (*(byte *)(iVar6 + 3) & 0xf) * 4),2,1);
      iVar2 = *(int *)(param_2 + 0x7c);
      sVar4 = sVar4 + 1;
    } while (sVar4 < *(short *)(iVar2 + 0x6e));
  }
  return;
}

