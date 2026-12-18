// rea decompile_all
// name: FUN_00646c50
// address: 0x646c50
// body: available
// range: 0x646c50-0x646e6c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00646c50(undefined4 param_1,float param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 fVar6;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_1c [4];
  float local_18;
  float local_14;
  
  iVar2 = FUN_00645e00(&DAT_01a70ec0,0,0,param_1,param_2);
  if (iVar2 == 0) {
    FUN_004135f0(param_1,&DAT_01ee3bb0);
    local_18 = local_28 - param_2;
    if (_DAT_01ee3b48 <= local_28 + param_2) {
      if (_DAT_01ee3b4c < local_18) {
        return 1;
      }
      local_14 = param_2 + _DAT_01ee3b54 * local_28;
      fVar6 = (float10)FUN_005401e0(_DAT_01ee3b50 * local_30);
      if (fVar6 <= (float10)local_14) {
        local_14 = _DAT_01ee3b5c * local_28 + param_2;
        fVar6 = (float10)FUN_005401e0(_DAT_01ee3b58 * local_2c);
        if (fVar6 <= (float10)local_14) {
          FUN_004134e0(param_2,param_2,param_2,param_2);
          puVar3 = (undefined4 *)FUN_00645ef0(local_1c);
          local_14 = (float)*puVar3;
          uVar4 = FUN_00645f20(local_1c);
          cVar1 = FUN_00644c20(uVar4);
          while( true ) {
            if (cVar1 == '\0') {
              return 0;
            }
            piVar5 = (int *)thunk_FUN_00644bf0();
            iVar2 = *piVar5;
            if (local_18 < *(float *)(iVar2 + 0x34)) break;
            FUN_004135f0(param_1,iVar2 + 0xd0);
            FUN_004135f0(param_1,iVar2 + 0x110);
            FUN_004135f0(param_1,iVar2 + 0x150);
            FUN_00622ad0(local_40);
            FUN_00622ad0(local_50);
            FUN_00413350(local_60);
            FUN_00622ad0(PTR_DAT_01ed7834);
            if (0.0 <= local_2c + local_30 + local_28 + local_24) {
              return 1;
            }
            FUN_006458b0();
            uVar4 = FUN_00645f20(local_1c);
            cVar1 = FUN_00644c20(uVar4);
          }
          return 0;
        }
      }
    }
  }
  return 1;
}

