// rea decompile_all
// name: FUN_006927b0
// address: 0x6927b0
// body: available
// range: 0x6927b0-0x69296a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_006927b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  
  iVar1 = thunk_FUN_00505350();
  if ((iVar1 != 0) && (DAT_01ee7a4c != 0)) {
    iVar1 = FUN_005708a0();
    if (iVar1 != 0) {
      uVar3 = *(undefined4 *)(in_ECX + 0x264);
      uVar4 = 0x54;
      FUN_00404710(uVar3,0x54);
      puVar2 = (undefined4 *)FUN_00445b10(uVar3,uVar4);
      puVar2[7] = param_1;
      iVar1 = FUN_00690020(param_2);
      if (iVar1 == 0) {
        *puVar2 = 0;
      }
      else {
        FUN_0068fd90(&param_1,&param_2);
        uVar3 = FUN_00424e60();
        *puVar2 = uVar3;
        uVar3 = FUN_0068fdb0();
        uVar3 = FUN_006a4e20(uVar3);
        puVar2[8] = uVar3;
        puVar2[5] = param_1;
        puVar2[6] = param_2;
      }
      iVar1 = FUN_00690020(param_3);
      if (iVar1 == 0) {
        puVar2[1] = 0;
      }
      else {
        FUN_0068fd90(&param_1,&param_2);
        uVar3 = FUN_0068fdb0();
        uVar3 = FUN_006a4e20(uVar3);
        puVar2[9] = uVar3;
        uVar3 = FUN_00424e60();
        puVar2[1] = uVar3;
        puVar2[5] = param_1;
        puVar2[6] = param_2;
      }
      iVar1 = FUN_00690020(param_4);
      if (iVar1 == 0) {
        puVar2[2] = 0;
      }
      else {
        FUN_0068fd90(&param_1,&param_2);
        uVar3 = FUN_0068fdb0();
        uVar3 = FUN_006a4e20(uVar3);
        puVar2[10] = uVar3;
        uVar3 = FUN_00424e60();
        puVar2[0xd] = param_5;
        puVar2[0xe] = param_6;
        puVar2[2] = uVar3;
        puVar2[0xb] = param_1;
        puVar2[0xc] = param_2;
      }
      iVar1 = FUN_00690020(param_7);
      if (iVar1 == 0) {
        puVar2[3] = 0;
        return 1;
      }
      FUN_0068fd90(&param_1,&param_2);
      uVar3 = FUN_0068fdb0();
      uVar3 = FUN_006a4e20(uVar3);
      puVar2[0x12] = uVar3;
      uVar3 = FUN_00424e60();
      puVar2[3] = uVar3;
      puVar2[0x13] = param_1;
      puVar2[0x14] = param_2;
      return 1;
    }
  }
  return 0;
}

