// rea decompile_all
// name: FUN_00bf9ab0
// address: 0xbf9ab0
// body: available
// range: 0xbf9ab0-0xbf9c68 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00bf9ab0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  if (param_4 == 0) {
    pvVar2 = TlsGetValue(DAT_022a13a8);
    iVar1 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x38);
    if (iVar1 == 0) {
      return (undefined4 *)0x0;
    }
    puVar3 = (undefined4 *)FUN_00c112c0(unaff_retaddr,param_1,param_2,0);
    return puVar3;
  }
  iVar1 = (**(code **)(**(int **)(param_3 + 0x14) + 0x10))(param_1,param_2,param_3);
  if (iVar1 == 0) {
    pvVar2 = TlsGetValue(DAT_022a13a8);
    puVar3 = (undefined4 *)(**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x90);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00bf8d20(param_2,param_1,param_3,unaff_retaddr);
      *puVar3 = hkpSymmetricAgent<hkpConvexListAgent>::vftable;
      return puVar3;
    }
  }
  else if (iVar1 == 1) {
    pvVar2 = TlsGetValue(DAT_022a13a8);
    iVar1 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x38);
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)FUN_00c112c0(param_1,param_2,param_3,param_4);
      return puVar3;
    }
  }
  else if (iVar1 == 2) {
    iVar1 = (**(code **)(**(int **)(param_3 + 0x14) + 0x10))(param_2,param_1,param_3);
    if (iVar1 == 0) {
      pvVar2 = TlsGetValue(DAT_022a13a8);
      iVar1 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x90);
      if (iVar1 != 0) {
        puVar3 = (undefined4 *)FUN_00bf8d20(param_1,param_2,param_3,param_4);
        return puVar3;
      }
    }
    else if (iVar1 == 1) {
      pvVar2 = TlsGetValue(DAT_022a13a8);
      puVar3 = (undefined4 *)(**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x38);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_00c112c0(param_2,param_1,param_3,unaff_ESI);
        *puVar3 = hkpSymmetricAgent<hkpShapeCollectionAgent>::vftable;
        return puVar3;
      }
    }
    else if (iVar1 == 2) {
      pvVar2 = TlsGetValue(DAT_022a13a8);
      puVar3 = (undefined4 *)(**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x80);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_00c1b080(param_1,param_2,param_4);
        *puVar3 = hkpPredGskfAgent::vftable;
        return puVar3;
      }
    }
  }
  return (undefined4 *)0x0;
}

