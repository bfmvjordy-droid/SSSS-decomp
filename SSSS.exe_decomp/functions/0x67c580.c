// rea decompile_all
// name: FUN_0067c580
// address: 0x67c580
// body: available
// range: 0x67c580-0x67c67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0067c580(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *in_ECX;
  undefined8 uVar6;
  undefined1 local_5600 [22000];
  undefined8 local_10;
  int local_8;
  
  local_8 = 0x67c58d;
  iVar2 = FUN_00679710();
  if (((iVar2 != 0) && (in_ECX[0x10] != 0)) && (iVar2 = FUN_006798a0(), iVar2 != 0)) {
    local_10 = FUN_006621e0();
    piVar3 = (int *)FUN_0067bc90(&local_8,&local_10);
    local_8 = *piVar3;
    uVar4 = FUN_0067b2b0((int)&local_10 + 4);
    cVar1 = FUN_0067a2d0(uVar4);
    if (cVar1 != '\0') {
      iVar2 = thunk_FUN_00679b20();
      *(undefined4 *)(iVar2 + 8) = 0;
      uVar6 = FUN_00672410();
      *(undefined8 *)(iVar2 + 0x10) = uVar6;
      local_8 = 0;
      piVar3 = (int *)SteamUser();
      iVar5 = (**(code **)(*piVar3 + 0x2c))(param_3,param_4,local_5600,22000,&local_8,11000);
      if ((iVar5 == 0) && (local_8 != 0)) {
        if (*(int *)(iVar2 + 0x18) == 0) {
          uVar4 = (**(code **)*in_ECX)();
          *(undefined4 *)(iVar2 + 0x18) = uVar4;
        }
        (**(code **)(*in_ECX + 8))(*(undefined4 *)(iVar2 + 0x18),local_5600,local_8);
      }
    }
  }
  return;
}

