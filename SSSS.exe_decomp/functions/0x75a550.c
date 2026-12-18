// rea decompile_all
// name: FUN_0075a550
// address: 0x75a550
// body: available
// range: 0x75a550-0x75a79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075a550(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined1 *puVar4;
  float fVar5;
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined4 local_130;
  float local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_14;
  
  puVar1 = (undefined4 *)FUN_00519bb0();
  local_30 = *puVar1;
  local_2c = (float)puVar1[1];
  local_28 = puVar1[2];
  local_24 = puVar1[3];
  puVar1 = (undefined4 *)FUN_0074af30(local_50);
  local_40 = *puVar1;
  local_3c = puVar1[1];
  local_38 = puVar1[2];
  local_34 = puVar1[3];
  fVar3 = (float10)FUN_00463880(*(undefined4 *)(param_2 + 0x60));
  local_14 = (float)(fVar3 * (float10)0.011111111);
  local_2c = local_2c - *(float *)(param_2 + 0x7c) * 3.0;
  FUN_00757e40(local_140,param_1,PTR_DAT_01ed9538,PTR_DAT_01ed8ea4,0,0);
  uVar2 = *(undefined4 *)(param_1 + 0x168);
  puVar4 = local_140;
  FUN_00519b60(puVar4,uVar2);
  FUN_004cfb30(puVar4,uVar2);
  switch(*(undefined4 *)(param_3 + 0x14)) {
  case 0:
    local_12c = *(float *)(param_3 + 0x18) + local_2c;
    local_130 = local_30;
    fVar5 = *(float *)(param_2 + 0x7c) + *(float *)(param_3 + 0x18);
    local_128 = local_28;
    local_124 = local_24;
    *(undefined4 *)(param_3 + 0x14) = 1;
    break;
  case 1:
    FUN_00423d10(&local_30,&local_40,local_14 * 0.5);
    local_12c = *(float *)(param_3 + 0x18) + local_12c;
    fVar5 = *(float *)(param_2 + 0x7c);
    *(undefined4 *)(param_3 + 0x14) = 2;
    fVar5 = fVar5 + *(float *)(param_3 + 0x18);
    break;
  case 2:
    fVar5 = local_14 * 0.5;
    uVar2 = FUN_00429690(local_50);
    FUN_00423d10(&local_30,uVar2,fVar5);
    local_12c = *(float *)(param_3 + 0x18) + local_12c;
    fVar5 = *(float *)(param_2 + 0x7c);
    *(undefined4 *)(param_3 + 0x14) = 3;
    fVar5 = fVar5 + *(float *)(param_3 + 0x18);
    break;
  case 3:
    FUN_00423d10(&local_30,&local_40,local_14);
    local_12c = *(float *)(param_3 + 0x18) + local_12c;
    fVar5 = *(float *)(param_2 + 0x7c);
    *(undefined4 *)(param_3 + 0x14) = 4;
    fVar5 = fVar5 + *(float *)(param_3 + 0x18);
    break;
  case 4:
    fVar5 = local_14;
    uVar2 = FUN_00429690(local_150);
    FUN_00423d10(&local_30,uVar2,fVar5);
    local_12c = *(float *)(param_3 + 0x18) + local_12c;
    fVar5 = *(float *)(param_2 + 0x7c) + *(float *)(param_3 + 0x18);
    goto LAB_0075a776;
  default:
    fVar5 = 0.0;
LAB_0075a776:
    *(undefined4 *)(param_3 + 0x14) = 0;
  }
  puVar4 = local_140;
  *(float *)(param_3 + 0x18) = fVar5;
  FUN_00739d40(puVar4);
  FUN_007390d0(puVar4);
  return 0;
}

