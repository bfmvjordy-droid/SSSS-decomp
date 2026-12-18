// rea decompile_all
// name: FUN_006bb000
// address: 0x6bb000
// body: available
// range: 0x6bb000-0x6bb0e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6bb04d to 0x7dc180 FUN_007dc180 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006bb000(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined4 extraout_ECX;
  
  FUN_00607c90();
  if (in_ECX[100] != 0) {
    iVar2 = FUN_007db3c0();
    if (iVar2 == 0) goto LAB_006bb044;
  }
  if (in_ECX[0x66] != 0) {
    iVar2 = FUN_007b4060();
    if (iVar2 == 0) goto LAB_006bb044;
  }
  if (in_ECX[0x67] != 0) {
    iVar2 = FUN_007b4060();
    if (iVar2 == 0) {
LAB_006bb044:
      FUN_007dbee0();
      FUN_007dc180();
      return;
    }
  }
  cVar1 = FUN_005701e0(0x20);
  if (cVar1 == '\0') {
    if ((int *)in_ECX[0x66] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[0x66] + 4))();
    }
    if ((int *)in_ECX[0x67] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[0x67] + 4))();
    }
    iVar2 = FUN_007db800();
    in_ECX[0x65] = iVar2;
    uVar3 = FUN_005031b0();
    FUN_00520360(iVar2,uVar3);
    FUN_006ba6f0();
    FUN_006ba2d0();
    FUN_005ed1c0(2);
    iVar2 = *in_ECX;
    uVar3 = extraout_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar2 + 0xac))(0x40400000,uVar3);
  }
  return;
}

