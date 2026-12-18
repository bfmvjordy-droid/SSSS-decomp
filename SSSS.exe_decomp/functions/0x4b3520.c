// rea decompile_all
// name: FUN_004b3520
// address: 0x4b3520
// body: available
// range: 0x4b3520-0x4b3672 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004b3520(void)

{
  uint uVar1;
  HRESULT HVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f217f3;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  in_ECX[3] = 6;
  in_ECX[4] = 0x20;
  in_ECX[5] = 48000;
  in_ECX[6] = 0;
  HVar2 = CoCreateInstance((IID *)&DAT_01a81354,(LPUNKNOWN)0x0,1,(IID *)&DAT_01a81364,&local_14);
  if (-1 < HVar2) {
    iVar3 = (**(code **)(*local_14 + 0x14))(local_14,0,0xffffffff,uVar1);
    if (iVar3 < 0) {
      (**(code **)(*local_14 + 8))(local_14);
    }
    else {
      in_ECX[1] = (int)local_14;
    }
    if (-1 < iVar3) {
      if (DAT_026b5e20 == 0) {
        iVar3 = FUN_00401290();
      }
      else {
        iVar3 = (*DAT_026b62ec)(0x70,0x10,0,0xffffffff,0);
      }
      local_8 = 0;
      if (iVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_004c10e0(in_ECX[1]);
      }
      local_8 = 0xffffffff;
      in_ECX[1] = (int)piVar4;
      local_18 = 0;
      (**(code **)(*piVar4 + 0xc))(piVar4,&local_18);
      if ((local_18 == 0) ||
         (iVar3 = (**(code **)(*(int *)in_ECX[1] + 0x28))((int *)in_ECX[1],in_ECX + 2,0,48000,0,0,0)
         , -1 < iVar3)) {
        (**(code **)(*in_ECX + 0x18))(in_ECX[6]);
        ExceptionList = local_10;
        return 0;
      }
      ExceptionList = local_10;
      return 0xffffffff;
    }
  }
  ExceptionList = local_10;
  return 0xffffffff;
}

