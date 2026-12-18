// rea decompile_all
// name: FUN_008b5af0
// address: 0x8b5af0
// body: available
// range: 0x8b5af0-0x8b5c31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b5af0(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *unaff_EDI;
  int local_8;
  
  uVar4 = 0;
  if ((unaff_EDI == (int *)0x0) || ((uint)unaff_EDI[2] <= param_1)) {
    return 6;
  }
  iVar2 = unaff_EDI[6];
  iVar1 = *unaff_EDI;
  if (iVar2 == 0) {
    iVar2 = FUN_008914a0(iVar1,unaff_EDI[1] + 3 + *(byte *)(unaff_EDI + 3) * param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar3 = FUN_008b5660();
    if (uVar3 != 0) {
      do {
        param_1 = param_1 + 1;
        uVar4 = FUN_008b5660();
        if (uVar4 != 0) break;
      } while (param_1 < (uint)unaff_EDI[2]);
    }
  }
  else {
    uVar3 = *(uint *)(iVar2 + param_1 * 4);
    iVar2 = iVar2 + param_1 * 4;
    if (uVar3 != 0) {
      do {
        uVar4 = *(uint *)(iVar2 + 4);
        iVar2 = iVar2 + 4;
        param_1 = param_1 + 1;
        if (uVar4 != 0) break;
      } while (param_1 < (uint)unaff_EDI[2]);
    }
  }
  local_8 = 0;
  iVar2 = *(int *)(iVar1 + 4);
  if ((iVar2 + 1U < uVar4) || ((iVar2 - uVar4) + 1 < (uint)unaff_EDI[4])) {
    uVar4 = (iVar2 - unaff_EDI[4]) + 1;
  }
  if ((uVar3 == 0) || (uVar4 <= uVar3)) {
    *param_2 = 0;
    *param_3 = 0;
    return 0;
  }
  *param_3 = uVar4 - uVar3;
  if (unaff_EDI[7] == 0) {
    local_8 = FUN_008914a0(iVar1,unaff_EDI[4] + -1 + uVar3);
    if (local_8 == 0) {
      iVar2 = FUN_00894ed0(iVar1,uVar4 - uVar3,param_2);
      return iVar2;
    }
  }
  else {
    *param_2 = unaff_EDI[7] + -1 + uVar3;
  }
  return local_8;
}

