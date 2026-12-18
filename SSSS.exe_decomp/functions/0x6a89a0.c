// rea decompile_all
// name: FUN_006a89a0
// address: 0x6a89a0
// body: available
// range: 0x6a89a0-0x6a8ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a89a0(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  float10 fVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_14;
  
  FUN_007c2860();
  FUN_007c1ed0();
  iVar2 = FUN_007a2580();
  if (((iVar2 != 0) && (iVar2 = FUN_00570000(0), iVar2 != 0)) &&
     (cVar1 = FUN_0071af20(), cVar1 != '\0')) {
    puVar3 = (undefined4 *)FUN_006a8480();
    local_30 = *puVar3;
    local_2c = puVar3[1];
    local_28 = puVar3[2];
    local_24 = puVar3[3];
    if (*(int *)(in_ECX + 0x330) != 0) {
      fVar4 = (float10)FUN_006a85f0(0,_DAT_01aeea04);
      FUN_006a8340((float10)0.0 < fVar4);
      FUN_006a8320(*(undefined4 *)(in_ECX + 0xa0),*(undefined4 *)(in_ECX + 0xa0),0);
      FUN_0064ecc0(*(undefined4 *)(in_ECX + 0x330),&local_30);
    }
    FUN_006a8120(0);
    local_14 = in_ECX + 0xb0;
    FUN_0064d650();
    puVar3 = (undefined4 *)FUN_006a8350();
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *puVar3;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
    }
    puVar3 = (undefined4 *)FUN_006a8360();
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}

