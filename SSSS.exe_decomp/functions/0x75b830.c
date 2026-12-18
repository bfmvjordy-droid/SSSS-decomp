// rea decompile_all
// name: FUN_0075b830
// address: 0x75b830
// body: available
// range: 0x75b830-0x75b89c inclusive
// range: 0x75b8a0-0x75bb6a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075b830(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 local_180 [16];
  undefined1 local_170 [16];
  undefined1 local_160 [16];
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
  undefined4 local_fc;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = (int)*(short *)(param_1 + 0x18a);
  uVar2 = *(undefined4 *)(param_1 + 0x130);
  uVar7 = 0;
  uVar5 = 0;
  FUN_0073cae0(uVar2,iVar1,0,0);
  iVar1 = FUN_0073c640(uVar2,iVar1,uVar5,uVar7);
  if (iVar1 != 0) {
    return 1;
  }
  FUN_00745290();
  local_2c = FUN_00739d40();
  local_20 = 2;
  do {
    local_4c = *(undefined4 *)(param_1 + 0x84);
    local_48 = *(undefined4 *)(param_1 + 0x88);
    local_50 = *(undefined4 *)(param_1 + 0x80);
    local_44 = *(undefined4 *)(param_1 + 0x8c);
    FUN_00757e40(&local_150,param_1,&local_50,PTR_DAT_01ed8ea4,0,0);
    local_34 = *(float *)(param_2 + 0x60);
    local_1c = *(float *)(param_2 + 0x54);
    local_fc = *(undefined4 *)(param_1 + 0x100);
    local_28 = *(float *)(param_2 + 0x58);
    local_14 = *(float *)(param_2 + 0x70);
    local_24 = 0;
    local_18 = 1.0;
    if (0 < *(int *)(param_2 + 0x80) + 1) {
      fVar4 = (float10)FUN_00413a60(0x42b40000);
      local_30 = (float)fVar4;
      do {
        local_5c = *(undefined4 *)(param_1 + 0x94);
        local_58 = *(undefined4 *)(param_1 + 0x98);
        local_60 = *(undefined4 *)(param_1 + 0x90);
        local_54 = *(undefined4 *)(param_1 + 0x9c);
        FUN_0074cf80(&local_140,local_30);
        local_13c = 0.0;
        FUN_0041c0c0();
        FUN_00722050();
        fVar4 = (float10)FUN_00721f20();
        FUN_0041c120((float)(fVar4 * (float10)local_34));
        FUN_00722050();
        fVar4 = (float10)FUN_00721f20();
        if (fVar4 <= (float10)0.5) {
          local_18 = 1.0;
          if ((float10)0.25 < fVar4) {
            fVar4 = fVar4 - (float10)0.25;
          }
        }
        else {
          local_18 = -1.0;
          if (fVar4 < (float10)0.75) {
            fVar4 = fVar4 + (float10)0.25;
          }
        }
        local_13c = (float)((fVar4 - (float10)0.5) * (float10)local_28);
        if ((*(int *)(param_1 + 0xf0) != 0) && (iVar1 = FUN_0051bce0(), iVar1 == 0)) {
          local_13c = local_13c - local_28 * 0.5;
        }
        uVar2 = FUN_0041c140(local_180,local_1c);
        puVar6 = local_160;
        FUN_0041c1a0(local_170,&local_140);
        puVar3 = (undefined4 *)FUN_0041c1a0(puVar6,uVar2);
        local_150 = *puVar3;
        local_14c = puVar3[1];
        local_148 = puVar3[2];
        local_144 = 0x3f800000;
        local_24 = local_24 + 1;
      } while (local_24 < *(int *)(param_2 + 0x80) + 1);
    }
    FUN_00722050();
    fVar4 = (float10)FUN_00721f20();
    local_1c = (float)fVar4;
    fVar4 = (float10)FUN_00413a60((float)(fVar4 * (float10)10.0 + (float10)local_14));
    local_14 = (float)fVar4;
    fVar4 = (float10)FUN_00423740((float)fVar4);
    local_13c = (float)fVar4;
    fVar4 = (float10)FUN_00423720(local_14);
    local_138 = (float)fVar4;
    local_14 = (local_1c + local_1c) * 3.1415;
    fVar4 = (float10)FUN_00423720(local_14);
    local_140 = (float)(fVar4 * (float10)local_138);
    fVar4 = (float10)FUN_00423740(local_14);
    local_138 = (float)(fVar4 * (float10)local_138);
    FUN_0041c0c0();
    local_13c = local_13c * local_18;
    FUN_007390d0(&local_150);
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  return 0;
}

