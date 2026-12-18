// rea decompile_all
// name: FUN_0078c320
// address: 0x78c320
// body: available
// range: 0x78c320-0x78c451 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078c320(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 *puVar4;
  undefined1 local_20 [4];
  float local_1c;
  
  FUN_00607c90();
  iVar1 = FUN_0051d650(0x21);
  if (iVar1 == 0) {
    if (*(int *)(in_ECX + 0x10) != 0) {
      uVar2 = FUN_00778e60(local_20,0);
      FUN_00523520(uVar2,iVar1);
      uVar2 = FUN_00778e60(local_20,1);
      FUN_00523500(uVar2);
    }
    iVar1 = FUN_00519bc0();
    if (iVar1 != 0) {
      FUN_00785e80(local_20,0);
      if ((*(int *)(in_ECX + 0x10) != 0) && (iVar1 = FUN_00778bf0(), iVar1 != 0)) {
        iVar1 = FUN_00535370();
        local_1c = *(float *)(iVar1 + 0x10) + local_1c;
      }
      puVar4 = local_20;
      FUN_00519bc0(puVar4);
      FUN_005700d0(puVar4);
      FUN_00519bc0();
      FUN_007745e0();
    }
    FUN_00789cf0();
    FUN_0078a350();
    FUN_0078a710();
    FUN_0078a850();
    FUN_0078afb0();
    if ((param_1 == 0) && (iVar1 = FUN_00518750(), iVar1 != 0)) {
      puVar3 = (undefined4 *)FUN_00518760();
      switch(*puVar3) {
      case 0x1001:
      case 0x1006:
      case 0x100e:
      case 0x100f:
      case 0x1010:
      case 0x1011:
        FUN_007843e0();
      }
    }
    FUN_00783260();
  }
  return;
}

