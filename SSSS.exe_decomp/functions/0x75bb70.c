// rea decompile_all
// name: FUN_0075bb70
// address: 0x75bb70
// body: available
// range: 0x75bb70-0x75bbd7 inclusive
// range: 0x75bbe0-0x75bfd1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0075bb70(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 local_1d0 [16];
  undefined1 local_1c0 [16];
  undefined1 local_1b0 [16];
  undefined1 local_1a0 [16];
  float local_190;
  float local_18c;
  float local_188;
  undefined4 local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_a0 [17];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar2 = (int)*(short *)(param_1 + 0x18a);
  uVar4 = *(undefined4 *)(param_1 + 0x130);
  uVar8 = 0;
  uVar6 = 0;
  FUN_0073cae0(uVar4,iVar2,0,0);
  iVar2 = FUN_0073c640(uVar4,iVar2,uVar6,uVar8);
  if (iVar2 != 0) {
    return 1;
  }
  local_24 = FUN_00739d40();
  local_20 = 0;
  while( true ) {
    local_4c = *(undefined4 *)(param_1 + 0x84);
    local_48 = *(undefined4 *)(param_1 + 0x88);
    local_50 = *(undefined4 *)(param_1 + 0x80);
    local_44 = *(undefined4 *)(param_1 + 0x8c);
    FUN_00757e40(&local_190,param_1,&local_50,PTR_DAT_01ed8ea4,0,0);
    local_34 = *(undefined4 *)(param_2 + 0x60);
    local_1c = *(float *)(param_2 + 0x58);
    iVar2 = *(int *)(param_3 + 0x14);
    local_28 = *(undefined4 *)(param_2 + 0x54);
    local_2c = *(float *)(param_2 + 0x70);
    *(int *)(param_3 + 0x14) = iVar2 + 1;
    if (iVar2 % 3 != 0) {
      return 0;
    }
    local_14 = *(float *)(param_2 + 0x80);
    if (local_14 == 0.0) break;
    local_a0[0] = 0.0;
    local_18 = (float)((iVar2 / 3) % (int)local_14);
    local_a0[1] = 0.4375;
    local_a0[2] = 0.845;
    local_a0[3] = 0.5325;
    local_a0[4] = 0.25;
    local_a0[5] = 0.72;
    local_a0[6] = 0.3125;
    local_a0[7] = 0.6575;
    local_a0[8] = 0.1875;
    local_a0[9] = 0.9075;
    local_a0[10] = 0.47;
    local_5c = *(undefined4 *)(param_1 + 0x94);
    local_a0[0xb] = 0.0625;
    local_58 = *(undefined4 *)(param_1 + 0x98);
    local_a0[0xc] = 0.595;
    local_a0[0xd] = 0.125;
    local_a0[0xe] = 0.7825;
    local_a0[0xf] = 0.375;
    local_a0[0x10] = *(float *)(param_1 + 0x90);
    local_54 = *(undefined4 *)(param_1 + 0x9c);
    local_30 = *(float *)(param_3 + 0x18) * 360.0 +
               ((float)(int)local_18 * 360.0) / (float)(int)local_14;
    fVar5 = (float10)FUN_00413a60(local_30);
    local_14 = (float)fVar5;
    fVar5 = (float10)FUN_00423740((float)fVar5);
    local_190 = (float)fVar5;
    fVar5 = (float10)FUN_00423720(local_14);
    local_188 = (float)fVar5;
    local_18c = 0.0;
    FUN_0041c0c0();
    iVar2 = FUN_00e6bbf0();
    uVar3 = iVar2 * 100 + (int)local_18 & 0x8000000f;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffff0) + 1;
    }
    fVar1 = ((local_a0[uVar3] - 0.5) + 1.0) * 90.0 + local_30;
    if (!(NAN(fVar1) || 360.0 < fVar1 == (fVar1 == 360.0))) {
      fVar1 = fVar1 - 360.0;
    }
    fVar5 = (float10)FUN_00413a60(fVar1);
    local_14 = (float)fVar5;
    FUN_00722050();
    fVar5 = (float10)FUN_00721f20();
    fVar5 = (float10)FUN_00413a60((float)(fVar5 * (float10)15.0 + (float10)local_2c));
    if (*(float *)(param_3 + 0x18) < 0.5) {
      fVar5 = fVar5 * (float10)-1.0;
    }
    local_18 = (float)fVar5;
    fVar5 = (float10)FUN_00423740((float)fVar5);
    local_17c = (float)fVar5;
    fVar5 = (float10)FUN_00423720(local_18);
    local_178 = (float)fVar5;
    fVar5 = (float10)FUN_00423740(local_14);
    local_180 = (float)(fVar5 * (float10)local_178);
    fVar5 = (float10)FUN_00423720(local_14);
    local_178 = (float)(fVar5 * (float10)local_178);
    FUN_0041c0c0();
    FUN_00722050();
    uVar3 = FUN_00721f10();
    if ((uVar3 & 1) != 0) {
      FUN_0041c120(0xbf800000);
    }
    FUN_0041c120(local_34);
    FUN_00722050();
    fVar5 = (float10)FUN_00721f20();
    local_190 = (float)((fVar5 - (float10)0.5) * (float10)local_1c + (float10)local_190);
    FUN_00722050();
    fVar5 = (float10)FUN_00721f20();
    local_188 = (float)((fVar5 - (float10)0.5) * (float10)local_1c + (float10)local_188);
    FUN_00722050();
    fVar5 = (float10)FUN_00721f20();
    local_18c = (float)((fVar5 - (float10)0.5) * (float10)local_1c + (float10)local_18c);
    uVar4 = FUN_0041c140(local_1d0,0x40900000);
    puVar7 = local_1b0;
    uVar6 = FUN_0041c140(local_1a0,local_28);
    FUN_0041c1a0(local_1c0,uVar6);
    uVar4 = FUN_00413370(puVar7,uVar4);
    FUN_0041c180(uVar4);
    local_184 = 0x3f800000;
    if ((*(int *)(param_1 + 0xf0) != 0) && (iVar2 = FUN_0051bce0(), iVar2 == 0)) {
      local_18c = local_18c - 1.8000001;
    }
    FUN_007390d0(&local_190);
    local_20 = local_20 + 1;
    if (1 < local_20) {
      return 0;
    }
  }
  return 0;
}

