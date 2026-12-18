// rea decompile_all
// name: FUN_0087aca0
// address: 0x87aca0
// body: available
// range: 0x87aca0-0x87adf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0087aca0(int param_1,undefined4 param_2,int param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    return -0x7fffbffb;
  }
  if (param_1 == 0) {
    param_1 = *(int *)(in_ECX + 0x1f0);
  }
  if (param_3 == 0) {
    param_3 = *(int *)(in_ECX + 0x1f0);
  }
  FUN_0080c120();
  FUN_0080c1e0();
  if (param_4 != '\0') {
    uVar1 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x5c);
    uVar3 = 3;
    if ((uVar1 >> 1 & 1) == 0) {
      if ((uVar1 >> 5 & 1) != 0) {
        uVar3 = 5;
      }
    }
    else {
      uVar3 = 2;
    }
    FUN_0082af00(0x10,2,uVar3);
  }
  FUN_0086ef50();
  if (*(int *)(in_ECX + 0x1f8) != 0) {
    FUN_0086fd90();
  }
  FUN_00869840();
  iVar2 = FUN_0086ff50(param_1);
  if (((iVar2 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUDepthOfField.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x3269);
    FUN_007e7290("CDepthOfField::ApplyDepthOfField(): ApplyDepthOfField_Source() failed.\n");
  }
  iVar2 = FUN_00879cd0();
  if (((iVar2 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUDepthOfField.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x327d);
    FUN_007e7290(
                "CDepthOfField::ApplyDepthOfField(): ApplyDepthOfField_ApertureFilterAllLevels() failed.\n"
                );
  }
  iVar2 = FUN_00879db0(param_1,param_2,param_3);
  if (((iVar2 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUDepthOfField.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x3285);
    FUN_007e7290("CDepthOfField::ApplyDepthOfField(): ApplyDepthOfField_Composite() failed.\n");
  }
  return iVar2;
}

