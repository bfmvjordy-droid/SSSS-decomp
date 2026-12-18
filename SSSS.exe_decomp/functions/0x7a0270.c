// rea decompile_all
// name: FUN_007a0270
// address: 0x7a0270
// body: available
// range: 0x7a0270-0x7a055a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007a0270(float param_1,uint param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 *puVar6;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  local_18 = in_ECX;
  FUN_00607c90();
  uVar2 = FUN_00535460();
  iVar3 = FUN_00536a50(uVar2);
  if (iVar3 != 0) {
    local_1c = FUN_005353c0();
    if ((param_2 & 2) == 0) {
      if ((param_2 & 1) != 0) {
        uVar2 = FUN_00619880(param_1);
        FUN_0060f3b0(uVar2);
      }
    }
    else {
      FUN_00651850(param_1,0);
      FUN_00656d20(param_1,param_2 & 1);
      local_14 = FUN_0079c640();
      iVar3 = 0;
      if (0 < local_14) {
        do {
          iVar4 = FUN_0079c660(iVar3);
          FUN_004134e0(*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                       *(undefined4 *)(iVar4 + 0x18),0x3f800000);
          FUN_004134e0(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),
                       *(undefined4 *)(iVar4 + 0xc),0x3f800000);
          FUN_0063d810(local_50,local_40,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_14);
        in_ECX = local_18;
      }
      FUN_0079f220();
      FUN_007a1900();
      FUN_0064fef0(param_1);
      FUN_00608c30();
      puVar5 = (undefined4 *)FUN_0045ef00();
      local_30 = *puVar5;
      local_2c = puVar5[1];
      local_28 = puVar5[2];
      local_24 = puVar5[3];
      puVar5 = &local_30;
      puVar6 = local_60;
      FUN_00608c30(puVar6,puVar5);
      FUN_005196e0();
      FUN_00413370(puVar6,puVar5);
      FUN_0079fde0(&local_30,local_60,0x3c888889);
    }
    switch(*(undefined4 *)(in_ECX + 100)) {
    case 1:
      FUN_0079c5d0(0,0x3fc00000);
      *(undefined4 *)(in_ECX + 100) = 2;
      break;
    case 2:
      iVar3 = FUN_0079c620();
      if (iVar3 == 0) {
        FUN_0079e830();
        FUN_0079c5d0(0x3f800000,0x3fc00000);
        *(undefined4 *)(in_ECX + 100) = 3;
      }
      break;
    case 3:
    case 6:
      iVar3 = FUN_0079c620();
      if (iVar3 == 0) {
        *(undefined4 *)(in_ECX + 100) = 0;
      }
      break;
    case 4:
      FUN_0079c5d0(0,0x3fc00000);
      *(undefined4 *)(in_ECX + 100) = 5;
      break;
    case 5:
      iVar3 = FUN_0079c620();
      if (iVar3 == 0) {
        FUN_0079e8e0();
        FUN_0079c5d0(0x3f800000,0x3fc00000);
        *(undefined4 *)(in_ECX + 100) = 6;
      }
    }
    fVar1 = param_1 * *(float *)(in_ECX + 0x58) + *(float *)(in_ECX + 0x60);
    *(float *)(in_ECX + 0x60) = fVar1;
    if ((0.0 <= *(float *)(in_ECX + 0x58)) || (*(float *)(in_ECX + 0x5c) <= fVar1)) {
      if ((0.0 < *(float *)(in_ECX + 0x58)) && (*(float *)(in_ECX + 0x5c) < fVar1)) {
        *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x5c);
        *(undefined4 *)(in_ECX + 0x58) = 0;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x5c);
      *(undefined4 *)(in_ECX + 0x58) = 0;
    }
    FUN_005bc7f0();
    uVar2 = FUN_007475a0(local_60);
    FUN_0079ccc0(uVar2);
  }
  return;
}

