// rea decompile_all
// name: FUN_00bb4d00
// address: 0xbb4d00
// body: available
// range: 0xbb4d00-0xbb4da2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bb4d00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  piVar1 = in_ECX + 3;
  in_ECX[1] = 0xffff0001;
  in_ECX[2] = param_4;
  *in_ECX = hkpHeightFieldAgent::vftable;
  *piVar1 = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  if (param_4 != 0) {
    iVar2 = (**(code **)(*(int *)*param_1 + 0x30))();
    if ((int)(in_ECX[5] & 0x3fffffff) < iVar2) {
      iVar3 = (in_ECX[5] & 0x3fffffff) * 2;
      if (iVar3 <= iVar2) {
        iVar3 = iVar2;
      }
      FUN_009afb80(&param_4,&PTR_vftable_01b05524,piVar1,iVar3,2);
    }
    uVar4 = iVar2 - in_ECX[4];
    if (0 < (int)uVar4) {
      puVar6 = (undefined4 *)(*piVar1 + in_ECX[4] * 2);
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = 0xffffffff;
        puVar6 = puVar6 + 1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined2 *)puVar6 = 0xffff;
        puVar6 = (undefined4 *)((int)puVar6 + 2);
      }
    }
    in_ECX[4] = iVar2;
  }
  return;
}

