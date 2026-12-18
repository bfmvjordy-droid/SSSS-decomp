// rea decompile_all
// name: FUN_0072ddb0
// address: 0x72ddb0
// body: available
// range: 0x72ddb0-0x72debd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0072ddb0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *in_ECX;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  FUN_00729a10();
  piVar1 = (int *)FUN_005ef120(0);
  uVar5 = 0;
  piVar6 = in_ECX;
  while ((piVar6 = piVar6 + 1, *piVar6 == 0 || (iVar2 = FUN_007db3c0(), iVar2 != 0))) {
    uVar5 = uVar5 + 1;
    if (1 < uVar5) {
      uVar3 = thunk_FUN_007db800();
      uVar4 = thunk_FUN_007db800();
      FUN_00744160(uVar3);
      FUN_00744590(0xffffffff,1);
      uVar3 = FUN_0072dc60(2,0);
      FUN_00744650(2,uVar3);
      FUN_007447c0(0xffffffff,5);
      FUN_00744200(uVar4,0);
      FUN_007441c0(uVar4,1);
      if (in_ECX[2] != 0) {
        FUN_007dc2b0(in_ECX[2]);
        in_ECX[2] = 0;
      }
      FUN_0073cae0();
      uVar8 = 2;
      uVar7 = 0;
      uVar4 = 0;
      uVar3 = FUN_00742c80(3);
      FUN_0073c7c0(uVar3,uVar4,uVar7,uVar8);
      FUN_00764a90();
      uVar8 = 2;
      uVar7 = 0;
      uVar4 = 1;
      uVar3 = FUN_00742c80(3);
      FUN_00763c00(uVar3,uVar4,uVar7,uVar8);
      (**(code **)(*piVar1 + 0xc))(param_1);
      return;
    }
  }
  return;
}

