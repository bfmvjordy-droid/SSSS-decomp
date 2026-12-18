// rea decompile_all
// name: FUN_00786a50
// address: 0x786a50
// body: available
// range: 0x786a50-0x786c34 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00786a50(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  float10 fVar8;
  uint uVar9;
  float local_8;
  
  iVar2 = FUN_00607c90();
  if (iVar2 == 0) {
    return;
  }
  pfVar3 = (float *)FUN_0077ed00();
  local_8 = *pfVar3;
  if (param_1 == 0) {
    bVar1 = true;
  }
  else {
    bVar1 = *(int *)(param_1 + 0x18) < 1;
    if (bVar1) {
      fVar8 = (float10)FUN_0077ed10(local_8);
      local_8 = (float)fVar8;
    }
    else if (*(float *)(param_1 + 0x2c) <= 0.0) {
      fVar8 = (float10)FUN_0077ed10(0);
      local_8 = (float)fVar8;
    }
    else {
      fVar8 = (float10)FUN_0077ed10(local_8 * *(float *)(param_1 + 0x2c));
      local_8 = (float)fVar8;
    }
  }
  iVar2 = FUN_005280f0();
  if (iVar2 == 0) {
LAB_00786be0:
    if (bVar1) {
      puVar6 = (undefined4 *)FUN_0077ecc0();
      param_1 = *puVar6;
      goto LAB_00786bf2;
    }
  }
  else {
    if (bVar1) {
      FUN_0077ecf0();
      uVar4 = FUN_00e6bbf0();
    }
    else {
      uVar4 = 0;
    }
    FUN_0077e140(1,uVar4);
    if ((0.0 < local_8) && (param_2 == 0)) {
      FUN_00782300(0,&param_1,&param_2,1);
      iVar5 = param_1;
      fVar8 = (float10)FUN_0077bf60(local_8);
      FUN_00782480((float)fVar8,iVar5);
      iVar5 = param_2;
      fVar8 = (float10)FUN_0077bf90(local_8);
      FUN_00784ef0((float)fVar8,iVar5);
    }
    if (bVar1) {
      FUN_0077ecb0();
      iVar5 = FUN_006dbce0();
      if (iVar5 != 0) {
        fVar8 = (float10)FUN_0077fa60(iVar2,2);
        if (fVar8 <= (float10)0) {
          if (fVar8 < (float10)0) {
            FUN_00524b40((float)-fVar8);
          }
        }
        else {
          FUN_00782480((float)fVar8,0x3f800000);
        }
      }
      goto LAB_00786be0;
    }
  }
  param_1 = 0;
LAB_00786bf2:
  uVar7 = (uint)!bVar1;
  iVar2 = FUN_006dbf90(uVar7);
  uVar9 = (uint)(iVar2 == 0);
  puVar6 = (undefined4 *)FUN_0077ecb0(uVar9);
  FUN_007869d0(local_8,param_1,*puVar6,uVar9,uVar7);
  return;
}

