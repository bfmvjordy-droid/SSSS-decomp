// rea decompile_all
// name: FUN_00466c80
// address: 0x466c80
// body: available
// range: 0x466c80-0x466d7c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00466c80(uint *param_1)

{
  uint uVar1;
  uintptr_t uVar2;
  int iVar3;
  int *in_ECX;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  (**(code **)(*in_ECX + 0xc))();
  if (param_1[3] != 0) {
    in_ECX[7] = 0;
    in_ECX[8] = 0;
    in_ECX[9] = 0;
    in_ECX[10] = 0;
    in_ECX[3] = 0;
    uVar2 = _beginthreadex((void *)0x0,param_1[2],FUN_00466f30,in_ECX,4,(uint *)(in_ECX + 2));
    in_ECX[1] = uVar2;
    if ((uVar2 != 0) && (uVar2 != 0xffffffff)) {
      FUN_00466ea0(in_ECX[2],param_1[6]);
      SetThreadPriority((HANDLE)in_ECX[1],param_1[5]);
      in_ECX[6] = param_1[3];
      in_ECX[7] = param_1[4];
      uVar1 = *param_1;
      in_ECX[4] = uVar1;
      if ((uVar1 & 1) != 0) {
        if (DAT_026b5e20 == 0) {
          iVar3 = FUN_00401290();
        }
        else {
          iVar3 = (*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
        }
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_00443660();
        }
        in_ECX[5] = iVar3;
      }
      in_ECX[3] = 1;
      ResumeThread((HANDLE)in_ECX[1]);
      return 1;
    }
  }
  return 0;
}

