// rea decompile_all
// name: FUN_0067d5e0
// address: 0x67d5e0
// body: available
// range: 0x67d5e0-0x67d83d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_0067d5e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int in_ECX;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = FUN_00679af0(param_3);
  FUN_0067a510();
  iVar3 = FUN_006798a0();
  if (iVar3 == 0) {
    uVar2 = *(undefined4 *)(in_ECX + 4);
LAB_0067d610:
    FUN_0067c970(param_1,1,uVar2,param_3);
    return param_1;
  }
  uVar4 = FUN_0067b290(&local_c);
  cVar1 = FUN_00679a70(uVar4);
  if (cVar1 == '\0') {
    uVar4 = FUN_0067b2b0(&local_c);
    cVar1 = FUN_00679a70(uVar4);
    if (cVar1 == '\0') {
      local_8 = FUN_00679a90();
      local_c = FUN_0067a3b0(local_8);
      uVar2 = FUN_00679d00(uVar2);
      cVar1 = FUN_00679930(uVar2,local_c);
      if (cVar1 != '\0') {
        uVar4 = uVar2;
        FUN_0067aa00(uVar2);
        uVar5 = FUN_00679a90();
        uVar5 = FUN_0067a3b0(uVar5);
        cVar1 = FUN_00679930(uVar5,uVar4);
        if (cVar1 != '\0') {
          uVar2 = FUN_00679a90();
          puVar7 = (undefined4 *)FUN_00679ae0(uVar2);
          pcVar6 = (char *)FUN_00679ab0(*puVar7);
          if (*pcVar6 == '\0') {
            FUN_0067c970(param_1,1,local_8,param_3);
            return param_1;
          }
          FUN_0067c970(param_1,0,uVar2,param_3);
          return param_1;
        }
      }
      cVar1 = FUN_00679930(local_c,uVar2);
      if (cVar1 != '\0') {
        uVar4 = FUN_0067b2b0(&local_c);
        FUN_0067ad60(uVar4);
        cVar1 = FUN_00679a70(uVar4);
        if (cVar1 == '\0') {
          uVar4 = FUN_00679a90();
          uVar4 = FUN_0067a3b0(uVar4);
          cVar1 = FUN_00679930(uVar2,uVar4);
          if (cVar1 == '\0') goto LAB_0067d820;
        }
        uVar2 = FUN_00679a90();
        puVar7 = (undefined4 *)FUN_00679ae0(uVar2);
        pcVar6 = (char *)FUN_00679ab0(*puVar7);
        if (*pcVar6 == '\0') {
          uVar2 = FUN_00679a90(param_3);
          goto LAB_0067d610;
        }
        goto LAB_0067d6d7;
      }
    }
    else {
      puVar7 = (undefined4 *)FUN_0067a390();
      local_c = *puVar7;
      uVar4 = FUN_00679d00(uVar2);
      uVar2 = local_c;
      uVar5 = FUN_0067a3b0(local_c,uVar4);
      cVar1 = FUN_00679930(uVar5,uVar4);
      if (cVar1 != '\0') {
LAB_0067d6d7:
        FUN_0067c970(param_1,0,uVar2,param_3);
        return param_1;
      }
    }
  }
  else {
    local_8 = FUN_00679a90();
    uVar4 = FUN_0067a3b0(local_8);
    uVar2 = FUN_00679d00(uVar2,uVar4);
    cVar1 = FUN_00679930(uVar2,uVar4);
    if (cVar1 != '\0') {
      FUN_0067c970(param_1,1,local_8,param_3);
      return param_1;
    }
  }
LAB_0067d820:
  puVar7 = (undefined4 *)FUN_0067d280(local_10,param_3,0);
  *param_1 = *puVar7;
  return param_1;
}

