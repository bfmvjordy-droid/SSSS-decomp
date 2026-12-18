// rea decompile_all
// name: FUN_0046a5f0
// address: 0x46a5f0
// body: available
// range: 0x46a5f0-0x46a6e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0046a5f0(void)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *unaff_ESI;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = FUN_0044a0c0("$Afx/RenderingThread");
  unaff_ESI[0x46] = iVar3;
  iVar3 = FUN_0044a0c0("$Afx/AspectMode");
  unaff_ESI[0x32] = iVar3;
  iVar3 = FUN_0044a0c0("$Afx/ScalingMode");
  pcVar1 = *(code **)(*unaff_ESI + 0xb0);
  unaff_ESI[0x33] = iVar3;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  (*pcVar1)(unaff_ESI + 0x37,&local_30);
  iVar3 = (**(code **)(*DAT_026b68e0 + 0x94))(&local_30);
  piVar2 = DAT_026b68e0;
  if (iVar3 == 0) {
    (**(code **)(*DAT_026b68e0 + 0x34))(unaff_ESI + 0x37);
    (**(code **)(*piVar2 + 0x2c))(unaff_ESI + 0x37);
    if (unaff_ESI[0x3d] != 1) {
      pcVar1 = *(code **)(*unaff_ESI + 0x60);
      if (unaff_ESI[0x3d] == 2) {
        (*pcVar1)(2);
        return 0;
      }
      (*pcVar1)(0);
      return 0;
    }
    (**(code **)(*unaff_ESI + 0x60))(1);
    iVar3 = 0;
  }
  return iVar3;
}

