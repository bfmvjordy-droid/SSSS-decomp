// rea decompile_all
// name: FUN_00774830
// address: 0x774830
// body: available
// range: 0x774830-0x7749ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00774830(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  float10 fVar6;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_18;
  float *local_14;
  
  local_14 = (float *)FUN_00770040();
  iVar3 = FUN_00772500(&local_30);
  *(int *)(in_ECX + 0x3a4) = iVar3;
  if (iVar3 != 0) {
    puVar4 = (undefined4 *)FUN_00772350(1,1);
    local_40 = *puVar4;
    local_3c = puVar4[1];
    local_38 = puVar4[2];
    local_34 = puVar4[3];
    fVar6 = (float10)FUN_0074c010(&local_40);
    local_18 = (float)fVar6;
    puVar4 = (undefined4 *)FUN_00772350(1,1);
    local_40 = *puVar4;
    local_3c = puVar4[1];
    local_38 = puVar4[2];
    local_34 = puVar4[3];
    fVar6 = (float10)FUN_0074c010(&local_40);
    fVar6 = (float10)FUN_0074aa40((float)(fVar6 - (float10)local_18));
    if ((float10)*local_14 <= (float10)local_2c + fVar6) {
      if (((float10)local_2c + fVar6 <= (float10)local_14[1]) ||
         (local_2c = (float)((float10)local_14[1] - fVar6),
         (float10)0 <= (float10)local_14[1] - fVar6)) goto LAB_00774933;
    }
    else {
      local_2c = (float)((float10)*local_14 - fVar6);
      if ((float10)*local_14 - fVar6 <= (float10)0) goto LAB_00774933;
    }
    local_2c = 0.0;
  }
LAB_00774933:
  puVar4 = (undefined4 *)FUN_007710b0(local_50,&local_30,1);
  local_30 = *puVar4;
  local_2c = (float)puVar4[1];
  local_28 = puVar4[2];
  local_24 = puVar4[3];
  puVar4 = (undefined4 *)(in_ECX + 0x370);
  puVar5 = (undefined4 *)FUN_00771ba0(local_50,&local_30,puVar4,local_14,param_2);
  local_3c = puVar5[1];
  uVar1 = puVar5[2];
  uVar2 = puVar5[3];
  *puVar4 = *puVar5;
  *(undefined4 *)(in_ECX + 0x374) = local_3c;
  *(undefined4 *)(in_ECX + 0x378) = uVar1;
  *(undefined4 *)(in_ECX + 0x37c) = uVar2;
  FUN_00772330(puVar4);
  return;
}

