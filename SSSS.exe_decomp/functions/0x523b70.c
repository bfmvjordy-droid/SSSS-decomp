// rea decompile_all
// name: FUN_00523b70
// address: 0x523b70
// body: available
// range: 0x523b70-0x523d26 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00523b70(int param_1,int param_2,float param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  float10 fVar3;
  undefined4 uVar4;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_18;
  float local_14;
  
  local_30 = *param_4;
  local_28 = param_4[2];
  local_24 = 0;
  local_2c = 0;
  iVar1 = FUN_00523490();
  if (iVar1 == 0) {
    FUN_0041c0c0();
  }
  else {
    local_30 = *(undefined4 *)(in_ECX + 0xa0);
    local_2c = *(undefined4 *)(in_ECX + 0xa4);
    local_28 = *(undefined4 *)(in_ECX + 0xa8);
    local_24 = *(undefined4 *)(in_ECX + 0xac);
  }
  if (param_1 == 1) {
    if (param_2 == 0) {
      uVar4 = 0x81;
    }
    else if (param_2 == 2) {
      uVar4 = 0x83;
    }
    else {
      uVar4 = 0x82;
    }
    fVar3 = (float10)FUN_0053a4e0(uVar4);
    fVar3 = -fVar3;
  }
  else {
    if ((1 < param_1) && (param_1 < 4)) {
      if (param_2 == 0) {
        uVar4 = 0x77;
      }
      else if (param_2 == 2) {
        uVar4 = 0x79;
      }
      else {
        uVar4 = 0x78;
      }
      fVar3 = (float10)FUN_0053a4e0(uVar4);
      local_14 = (float)fVar3;
      fVar3 = (float10)FUN_0074c010(&local_30);
      local_18 = (float)fVar3;
      fVar3 = (float10)FUN_0053a4e0(0x7a);
      if (param_1 == 3) {
        fVar3 = fVar3 * (float10)-1.0;
      }
      fVar3 = (float10)FUN_00413a60((float)fVar3);
      puVar2 = (undefined4 *)FUN_0074afa0(local_40,0,(float)((float10)local_18 - fVar3));
      local_30 = *puVar2;
      local_2c = puVar2[1];
      local_28 = puVar2[2];
      local_24 = puVar2[3];
      goto LAB_00523cd4;
    }
    if (param_2 == 0) {
      fVar3 = (float10)FUN_0053a4e0(0x6e);
    }
    else if (param_2 == 2) {
      fVar3 = (float10)FUN_0053a4e0(0x70);
    }
    else {
      fVar3 = (float10)FUN_0053a4e0(0x6f);
    }
  }
  local_14 = (float)fVar3;
LAB_00523cd4:
  FUN_00522990(in_ECX + 0x120,&local_30);
  FUN_0041c120(local_14 * param_3);
  *(undefined4 *)(in_ECX + 0x124) = 0;
  *(undefined4 *)(in_ECX + 0x14c) = 1;
  *(undefined4 *)(in_ECX + 0x130) = 0;
  *(undefined4 *)(in_ECX + 0x148) = 1;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  return;
}

