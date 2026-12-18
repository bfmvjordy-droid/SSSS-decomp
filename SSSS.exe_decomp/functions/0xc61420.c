// rea decompile_all
// name: FUN_00c61420
// address: 0xc61420
// body: available
// range: 0xc61420-0xc614f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c61420(float param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_2 + 0x50)) {
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 0x4c) + iVar2 * 4);
      FUN_00e7f8e0(param_1,iVar1 + 0xf0);
      if (*(char *)(iVar2 + *param_3) != '\x10') {
        if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_4,4);
        }
        *(int *)(*param_4 + param_4[1] * 4) = iVar1;
        param_4[1] = param_4[1] + 1;
        *(undefined1 *)(iVar2 + *param_3) = 0x10;
      }
      *(undefined4 *)(iVar1 + 0x130) = *(undefined4 *)(iVar1 + 0x140);
      *(undefined4 *)(iVar1 + 0x134) = *(undefined4 *)(iVar1 + 0x144);
      *(undefined4 *)(iVar1 + 0x150) = *(undefined4 *)(iVar1 + 0x160);
      *(undefined4 *)(iVar1 + 0x138) = *(undefined4 *)(iVar1 + 0x148);
      *(undefined4 *)(iVar1 + 0x154) = *(undefined4 *)(iVar1 + 0x164);
      *(undefined4 *)(iVar1 + 0x158) = *(undefined4 *)(iVar1 + 0x168);
      *(undefined4 *)(iVar1 + 0x15c) = *(undefined4 *)(iVar1 + 0x16c);
      *(float *)(iVar1 + 0x13c) = param_1;
      fVar3 = (float10)FUN_00c44fc0();
      iVar2 = iVar2 + 1;
      *(float *)(iVar1 + 0x14c) = (float)((float10)1 / (fVar3 - (float10)param_1));
    } while (iVar2 < *(int *)(param_2 + 0x50));
  }
  return;
}

