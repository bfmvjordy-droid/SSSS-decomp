// rea decompile_all
// name: FUN_0074f200
// address: 0x74f200
// body: available
// range: 0x74f200-0x74f3ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_0074f200(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined1 local_80 [64];
  undefined1 local_40 [12];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_14;
  
  fVar4 = (float10)0;
  local_14 = (float)fVar4;
  if (*(int *)(param_3 + 0xf0) != 0) {
    local_30 = *param_2;
    local_2c = param_2[1];
    local_28 = param_2[2];
    *param_2 = local_30;
    param_2[1] = local_2c;
    param_2[2] = local_28;
    local_24 = (float)fVar4;
    param_2[3] = local_24;
    *param_1 = *(undefined4 *)(param_3 + 0x80);
    param_1[1] = *(undefined4 *)(param_3 + 0x84);
    param_1[2] = *(undefined4 *)(param_3 + 0x88);
    param_1[3] = *(undefined4 *)(param_3 + 0x8c);
    FUN_00607c90();
    iVar1 = FUN_005141d0();
    if (iVar1 == 0x13) {
      iVar1 = FUN_0074a960(param_3);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)FUN_0074a980(param_3);
        *param_1 = *puVar2;
        param_1[1] = puVar2[1];
        param_1[2] = puVar2[2];
        param_1[3] = puVar2[3];
        FUN_00413370(local_40,param_3 + 0x80);
        local_34 = 0;
        iVar1 = FUN_0074d1a0(param_2,&local_30,local_40,1.0 - *(float *)(param_3 + 0x140));
        if (iVar1 == 0) {
          FUN_00423d10(param_2,local_40,*(undefined4 *)(param_3 + 0x140));
          FUN_0041c0c0();
        }
        fVar4 = (float10)FUN_00413400();
        return fVar4;
      }
    }
    else if (*(int *)(param_3 + 0x100) != 0) {
      uVar3 = FUN_00742b00(0x17);
      uVar3 = FUN_00425180(uVar3);
      FUN_00429db0(local_80,uVar3);
      FUN_004134e0(0,0,0xbf800000,0);
      FUN_00442570(local_80);
      return (float10)0;
    }
    fVar4 = (float10)local_14;
  }
  return fVar4;
}

