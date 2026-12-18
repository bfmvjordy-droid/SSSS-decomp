// rea decompile_all
// name: FUN_00ac3e20
// address: 0xac3e20
// body: available
// range: 0xac3e20-0xac3f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ac3e20(undefined4 *param_1)

{
  int iVar1;
  int *unaff_ESI;
  int *piVar2;
  undefined4 **ppuVar3;
  undefined4 uStack_6c;
  undefined4 **ppuStack_68;
  char *pcStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 *puStack_58;
  char *pcStack_54;
  int *piStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcStack_54 = "transform";
  puStack_58 = &local_48;
  piStack_5c = (int *)0xac3e40;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piStack_5c = (int *)&DAT_0000000c;
  piStack_60 = piStack_4c;
  pcStack_64 = (char *)0xac3e52;
  iVar1 = (**(code **)(*unaff_ESI + 0x38))();
  local_48 = *(undefined4 *)(iVar1 + 8);
  uStack_40 = *(undefined4 *)(iVar1 + 0x10);
  uStack_3c = *(undefined4 *)(iVar1 + 0x14);
  uStack_38 = *(undefined4 *)(iVar1 + 0x18);
  uStack_34 = *(undefined4 *)(iVar1 + 0x1c);
  uStack_30 = *(undefined4 *)(iVar1 + 0x20);
  uStack_2c = *(undefined4 *)(iVar1 + 0x24);
  uStack_28 = *(undefined4 *)(iVar1 + 0x28);
  uStack_44 = 0;
  uStack_24 = 0;
  pcStack_64 = "transform";
  ppuStack_68 = &puStack_58;
  uStack_6c = 0xac3ec2;
  (**(code **)(*(int *)*param_1 + 0xc))();
  uStack_6c = 0xc;
  ppuVar3 = &puStack_58;
  piVar2 = piStack_5c;
  (**(code **)(*piStack_60 + 0x48))(piStack_5c,ppuVar3);
  (**(code **)(*(int *)*param_1 + 0xc))(&uStack_6c,"extraScale");
  (**(code **)(*piVar2 + 0x48))(ppuVar3,&DAT_01b055e0,4);
  return;
}

