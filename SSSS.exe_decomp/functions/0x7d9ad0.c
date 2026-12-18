// rea decompile_all
// name: FUN_007d9ad0
// address: 0x7d9ad0
// body: available
// range: 0x7d9ad0-0x7d9bd0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d9ad0(void)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined1 local_c [8];
  
  FUN_007d9260();
  FUN_007d9280();
  FUN_007d92c0();
  FUN_007d9340();
  FUN_007d9360();
  FUN_007d9380();
  FUN_007d93a0();
  FUN_007d93c0();
  FUN_007d93e0();
  FUN_007d9400();
  FUN_007d9430();
  FUN_007d9450();
  FUN_007d9480();
  FUN_007d94a0();
  FUN_007d94c0();
  fVar3 = (float10)FUN_007d7ae0();
  fVar5 = (float)fVar3;
  uVar4 = 0;
  FUN_007e1f90(0,fVar5);
  FUN_007e2280(uVar4,fVar5);
  fVar3 = (float10)FUN_007d7af0();
  fVar5 = (float)fVar3;
  uVar4 = 2;
  FUN_007e1f90(2,fVar5);
  FUN_007e2280(uVar4,fVar5);
  fVar3 = (float10)FUN_007d7b00();
  fVar5 = (float)fVar3;
  uVar4 = 1;
  FUN_007e1f90(1,fVar5);
  FUN_007e2280(uVar4,fVar5);
  FUN_007d63c0(DAT_01fe4be1);
  FUN_007d6620(DAT_01fe4be2);
  iVar1 = FUN_007243a0();
  if (iVar1 == 0) {
    piVar2 = (int *)SteamUser();
    (**(code **)(*piVar2 + 8))(local_c);
    uVar4 = FUN_00674fe0();
    FUN_00724390(uVar4);
  }
  return;
}

