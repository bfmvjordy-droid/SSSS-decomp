// rea decompile_all
// name: FUN_0074dff0
// address: 0x74dff0
// body: available
// range: 0x74dff0-0x74e2dc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0074dff0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  undefined4 local_f0 [16];
  undefined4 local_b0 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [28];
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_14;
  
  FUN_00745290();
  local_14 = FUN_006a9bf0();
  switch(*(undefined2 *)(param_1 + 0x18e)) {
  case 8:
  case 0xe:
  case 0x11:
  case 0x17:
    puVar3 = (undefined4 *)FUN_0045ef00();
    local_40 = *puVar3;
    local_3c = puVar3[1];
    local_38 = puVar3[2];
    local_34 = puVar3[3];
    puVar3 = (undefined4 *)FUN_005196e0();
    local_14 = 0x3f800000;
    local_30 = *puVar3;
    local_2c = puVar3[1];
    local_28 = puVar3[2];
    if (*(short *)(param_1 + 0x18e) == 0x17) {
      local_14 = 0x3e4ccccd;
    }
    local_34 = 0x3f800000;
    local_24 = 0x3f800000;
    uVar5 = FUN_00429670();
    FUN_00429680(uVar5);
    puVar4 = (undefined4 *)FUN_00413370(local_70,&local_40);
    puVar3 = (undefined4 *)(param_1 + 0x90);
    *puVar3 = *puVar4;
    *(undefined4 *)(param_1 + 0x94) = puVar4[1];
    *(undefined4 *)(param_1 + 0x98) = puVar4[2];
    *(undefined4 *)(param_1 + 0x9c) = puVar4[3];
    FUN_0041c000(puVar3);
    uVar5 = FUN_0041c140(local_60,local_14);
    FUN_0041c180(uVar5);
    FUN_0074d030(&local_30,puVar3,1,(int)*(short *)(param_1 + 0x184),
                 (int)*(short *)(param_1 + 0x18e));
    break;
  default:
    if (*(short *)(param_1 + 400) != 3) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_0045ef00();
    local_30 = *puVar3;
    local_2c = puVar3[1];
    local_28 = puVar3[2];
    local_24 = puVar3[3];
    puVar3 = (undefined4 *)FUN_005196e0();
    local_40 = *puVar3;
    local_24 = 0x3f800000;
    local_3c = puVar3[1];
    local_38 = puVar3[2];
    local_34 = 0x3f800000;
    puVar4 = (undefined4 *)FUN_00413370(local_60,&local_30);
    puVar3 = (undefined4 *)(param_1 + 0x90);
    *puVar3 = *puVar4;
    *(undefined4 *)(param_1 + 0x94) = puVar4[1];
    *(undefined4 *)(param_1 + 0x98) = puVar4[2];
    *(undefined4 *)(param_1 + 0x9c) = puVar4[3];
    FUN_0041c000(puVar3);
    FUN_0074d030(&local_30,puVar3,1,(int)*(short *)(param_1 + 0x184),0);
    break;
  case 0xd:
    local_30 = *(undefined4 *)(param_1 + 0x80);
    local_44 = (undefined4 *)(param_1 + 0x80);
    local_2c = *(undefined4 *)(param_1 + 0x84);
    local_28 = *(undefined4 *)(param_1 + 0x88);
    local_24 = *(undefined4 *)(param_1 + 0x8c);
    puVar3 = (undefined4 *)FUN_00602320();
    puVar4 = local_b0;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = (undefined4 *)FUN_006022f0();
    puVar4 = local_f0;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    fVar7 = (float10)FUN_0056ff30(0);
    fVar7 = (float10)FUN_00413a60(0x42340000,(float)fVar7);
    puVar3 = local_44;
    FUN_00612910(local_44,&local_30,param_1 + 0xa0,local_f0,local_b0,(float)fVar7);
    uVar5 = puVar3[1];
    uVar1 = puVar3[2];
    *(undefined4 *)(param_1 + 0x30) = *puVar3;
    uVar2 = puVar3[3];
    *(undefined4 *)(param_1 + 0x34) = uVar5;
    *(undefined4 *)(param_1 + 0x38) = uVar1;
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
    return 1;
  }
  FUN_004298a0(&local_30);
  uVar5 = FUN_00429670();
  FUN_00429680(uVar5);
  return 1;
}

