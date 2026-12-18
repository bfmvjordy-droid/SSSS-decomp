// rea decompile_all
// name: FUN_00ac4760
// address: 0xac4760
// body: available
// range: 0xac4760-0xac4840 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ac4760(undefined4 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  undefined4 unaff_EBX;
  int *unaff_EBP;
  undefined4 unaff_EDI;
  undefined1 **ppuVar4;
  char *pcVar5;
  undefined4 uStack_3c;
  undefined1 **ppuStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 local_8 [8];
  
  uStack_1c = (int *)&DAT_01863bec;
  puStack_20 = local_8;
  uStack_24 = 0xac477e;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piStack_28 = (int *)0xac478e;
  uStack_24 = unaff_EBX;
  uVar1 = (**(code **)(*unaff_EBP + 0x30))();
  piStack_28 = (int *)0x18a587c;
  puStack_2c = local_8 + -0xc;
  uStack_30 = 0xac47a3;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piStack_34 = (int *)0xac47b3;
  uStack_30 = unaff_EDI;
  uVar2 = (**(code **)(*uStack_1c + 0x30))();
  piStack_34 = (int *)0x1873208;
  ppuStack_38 = &puStack_20;
  uStack_3c = 0xac47c8;
  (**(code **)(*(int *)*param_1 + 0xc))();
  uStack_3c = uStack_24;
  sVar3 = (**(code **)(*piStack_28 + 0x30))();
  pcVar5 = "typeAndFlags";
  ppuVar4 = &puStack_2c;
  (**(code **)(*(int *)*param_1 + 0xc))(ppuVar4,"typeAndFlags");
  (**(code **)(*piStack_34 + 0x44))(uStack_30,(sVar3 * 4 | uVar2 & 3) * 2 | uVar1 & 1);
  (**(code **)(*(int *)*param_1 + 0xc))(&uStack_3c,"shapeInfo");
  (**(code **)(*ppuVar4 + 0x44))(pcVar5,0);
  return;
}

