// rea decompile_all
// name: FUN_0076a2e0
// address: 0x76a2e0
// body: available
// range: 0x76a2e0-0x76a54c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0076a2e0(undefined4 param_1,uint param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)thunk_FUN_004181e0();
  FUN_00745290();
  iVar3 = FUN_007444f0(*puVar2);
  FUN_00768f90();
  FUN_00739d40();
  FUN_0073cae0();
  if (((param_2 & 1) == 0) || (iVar4 = FUN_00739b50(iVar3), iVar4 == 0)) {
    if (((param_2 & 4) != 0) &&
       ((iVar4 = FUN_00739bc0(iVar3), iVar4 != 0 &&
        (iVar4 = FUN_00768130(iVar3,param_2 & 0x20), iVar4 != 0)))) {
      return 1;
    }
    if ((param_2 & 2) != 0) {
      cVar1 = FUN_006a80a0();
      if ((cVar1 != '\0') && ((*(byte *)(iVar3 + 0x134) & 0x80) != 0)) {
        FUN_00768110(iVar3);
        *(uint *)(iVar3 + 0x134) = *(uint *)(iVar3 + 0x134) & 0xffffff7f;
        return 1;
      }
      cVar1 = FUN_006a80a0();
      if ((cVar1 == '\0') && ((*(uint *)(iVar3 + 0x134) & 0x100) != 0)) {
        FUN_00768110(iVar3);
        *(uint *)(iVar3 + 0x134) = *(uint *)(iVar3 + 0x134) & 0xfffffeff;
        return 1;
      }
    }
    iVar4 = FUN_00735980(iVar3);
    if ((iVar4 != 0) && (iVar4 = FUN_007421b0(iVar3,iVar4), (*(byte *)(iVar4 + 0x12) & 0x80) == 0))
    {
      FUN_00607c90();
      iVar4 = FUN_0053b020();
      if ((iVar4 != 0) && (iVar4 = FUN_00768230(), iVar4 == 2)) goto LAB_0076a32e;
    }
    FUN_00767eb0(iVar3);
    iVar4 = FUN_00767da0(iVar3);
    if (iVar4 != 0) {
      FUN_00767f70(iVar3);
      return 1;
    }
    iVar4 = FUN_0073c640(*(undefined4 *)(iVar3 + 0x130),(int)*(short *)(iVar3 + 0x18a),
                         *(undefined2 *)(iVar3 + 0x186),*(undefined4 *)(iVar3 + 0xf0));
    if (iVar4 == 0) {
      iVar4 = FUN_00768680(iVar3);
      if (iVar4 != 0) {
        *(uint *)(iVar3 + 0x134) = *(uint *)(iVar3 + 0x134) & 0xfffff7ff;
        *(ushort *)(iVar3 + 0x196) = *(ushort *)(iVar3 + 0x196) & 0xefff;
        if ((*(uint *)(iVar3 + 0x134) & 0x2000000) != 0) {
          *(uint *)(iVar3 + 0x134) = *(uint *)(iVar3 + 0x134) & 0xfcffffff;
        }
        iVar4 = FUN_00768130(iVar3,param_2 & 0x20);
        if (iVar4 != 0) {
          return 1;
        }
      }
      if ((((param_2 & 8) != 0) && ((*(uint *)(iVar3 + 0x134) & 0x400) != 0)) &&
         (*(int *)(iVar3 + 0xf0) != 0)) {
        *(uint *)(iVar3 + 0x134) = *(uint *)(iVar3 + 0x134) & 0xfffffbff;
        iVar4 = FUN_00768130(iVar3,param_2 & 0x20);
        if (iVar4 != 0) {
          return 1;
        }
      }
      if ((((param_2 & 0x10) == 0) ||
          (iVar4 = FUN_0073c640(*(undefined4 *)(iVar3 + 0x130),(int)*(short *)(iVar3 + 0x188),
                                *(undefined2 *)(iVar3 + 0x186),*(undefined4 *)(iVar3 + 0xf0)),
          iVar4 == 0)) || (iVar3 = FUN_00768130(iVar3,param_2 & 0x20), iVar3 == 0)) {
        return 0;
      }
      return 1;
    }
  }
LAB_0076a32e:
  FUN_00768110(iVar3);
  return 1;
}

