// rea decompile_all
// name: FUN_006069a0
// address: 0x6069a0
// body: available
// range: 0x6069a0-0x606b49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_006069a0(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_8;
  
  iVar1 = FUN_00518cc0();
  uVar2 = 0;
  if (iVar1 == 0) goto LAB_00606b3f;
  iVar1 = FUN_0051c760();
  uVar2 = 0;
  if (iVar1 == 0) goto LAB_00606b3f;
  uVar3 = 0;
  FUN_00526e90();
  uVar2 = FUN_00526ea0();
  local_8 = param_4;
  switch(param_3) {
  case 0:
    uVar2 = FUN_00502f70();
    break;
  case 1:
    uVar2 = FUN_00502f90();
    break;
  case 2:
    uVar2 = FUN_00502fb0();
    break;
  case 3:
    if (((int)param_4 < 0) || (uVar2 = FUN_00603840(), uVar2 == 0)) goto LAB_00606b3f;
    goto switchD_00606a0d_default;
  case 4:
    iVar1 = FUN_00603840();
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_00606b3f;
    uVar2 = FUN_00502fd0();
    break;
  default:
    goto switchD_00606a0d_default;
  }
  uVar3 = uVar2;
switchD_00606a0d_default:
  if ((int)param_4 < 0) {
    if (uVar3 != 0) {
      iVar1 = FUN_005f6340();
      uVar2 = 0;
      if (iVar1 != 0) {
        if (param_3 == 2) {
          uVar2 = FUN_007b8650();
        }
        else {
          FUN_0040ef70(uVar3);
          uVar2 = FUN_007b9a00();
        }
        local_8 = uVar2;
      }
    }
    if ((int)local_8 < 0) goto LAB_00606b3f;
  }
  uVar2 = FUN_005fa3e0();
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_00605ee0(param_1);
    return uVar2;
  }
LAB_00606b3f:
  return uVar2 & 0xffffff00;
}

