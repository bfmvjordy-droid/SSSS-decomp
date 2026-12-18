// rea decompile_all
// name: FUN_006b94d0
// address: 0x6b94d0
// body: available
// range: 0x6b94d0-0x6b9655 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006b94d0(void)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int *extraout_ECX_04;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  
  piVar3 = in_ECX;
  switch(in_ECX[0x69]) {
  case 0:
    FUN_005da9b0(&DAT_01196a0c,&PTR_DAT_01aeff74,6,0);
    FUN_005da480(in_ECX[0x70]);
    piVar3 = extraout_ECX;
    break;
  case 1:
    FUN_00598d10(&PTR_DAT_01aeff8c,5,1,0,0x41300000);
    FUN_00598880(0);
    piVar3 = extraout_ECX_00;
    break;
  case 2:
    (**(code **)(*(int *)in_ECX[0x6d] + 0x1c))(1);
    FUN_00540c50(0);
    FUN_006b8ab0();
    uVar2 = FUN_00545a20();
    uVar4 = 0;
    piVar3 = extraout_ECX_01;
    if (uVar2 != 0) {
      do {
        uVar5 = 0;
        FUN_006b8aa0(uVar4);
        FUN_00540c50(uVar5);
        uVar4 = uVar4 + 1;
        piVar3 = extraout_ECX_02;
      } while (uVar4 < uVar2);
    }
    break;
  case 3:
    (**(code **)(*(int *)in_ECX[0x6e] + 0x1c))(1);
    FUN_00540c50(0);
    FUN_00509f90(1);
    piVar3 = extraout_ECX_03;
    break;
  case 4:
    (**(code **)(*(int *)in_ECX[0x6f] + 0x1c))(1);
    FUN_00540c50(0);
    piVar3 = extraout_ECX_04;
  }
  iVar1 = *in_ECX;
  FUN_0041c1e0(0xff000000);
  (**(code **)(iVar1 + 0xac))(0x41a00000,piVar3);
  FUN_00568f90(1);
  FUN_0056a8c0(1,0,0);
  FUN_0056ae80(1,PTR_DAT_01aeff70,0);
  FUN_005ed1c0(3);
  return;
}

