// rea decompile_all
// name: FUN_005cf6f0
// address: 0x5cf6f0
// body: available
// range: 0x5cf6f0-0x5cf7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005cf6f0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_8;
  
  iVar5 = 0;
  iVar4 = 0;
  local_8 = 0;
  *(int *)(in_ECX + 0x180) = param_1;
  *(undefined4 *)(in_ECX + 0x188) = param_2;
  *(undefined4 *)(in_ECX + 0x18c) = param_3;
  if (param_4 != 0) {
    piVar1 = (int *)FUN_00571b40(0);
    while( true ) {
      if ((piVar1 == (int *)0x0) || (*piVar1 == 0x6f)) goto LAB_005cf763;
      if ((*piVar1 == *(int *)(in_ECX + 0x188)) && (piVar1[1] == *(int *)(in_ECX + 0x18c))) break;
      iVar5 = iVar5 + 1;
      piVar1 = (int *)FUN_00571b40(iVar5);
    }
    local_8 = piVar1[3];
    iVar4 = piVar1[2];
  }
LAB_005cf763:
  uVar7 = 0xffffffff;
  FUN_00547b90(iVar4,0xffffffff);
  uVar7 = FUN_007dedb0(iVar4,uVar7);
  uVar2 = FUN_0041c330(0,0,0,0xff);
  uVar6 = 0x40000000;
  uVar3 = FUN_0041c330(0xff,0xff,0xff,0xff);
  FUN_005cbc40(uVar7,1,uVar3,uVar6,uVar2);
  FUN_00541ae0((float)local_8);
  FUN_00541ae0((float)param_1);
  return;
}

