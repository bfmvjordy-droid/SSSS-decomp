// rea decompile_all
// name: FUN_00e03e30
// address: 0xe03e30
// body: available
// range: 0xe03e30-0xe04228 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e03e30(int param_1,float *param_2)

{
  uint *puVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  LPVOID pvVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int in_ECX;
  uint uVar9;
  int iStack_184;
  undefined1 uStack_17d;
  int *piStack_17c;
  float fStack_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  uint *puStack_15c;
  undefined1 auStack_154 [4];
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_118 [4];
  float fStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 auStack_e8 [4];
  int *piStack_e4;
  undefined4 local_e0;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined1 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_1c;
  
  local_16c = param_2[1];
  local_170 = *param_2;
  local_150 = param_2[0xc] + local_170;
  local_168 = param_2[2];
  local_164 = param_2[3];
  local_14c = param_2[0xd] + local_16c;
  local_148 = param_2[0xe] + local_168;
  local_144 = param_2[0xf] + local_164;
  local_140 = local_170 * 200.0 + local_150;
  local_13c = local_16c * 200.0 + local_14c;
  local_138 = local_168 * 200.0 + local_148;
  local_134 = local_164 * 200.0 + local_144;
  FUN_00c6a0d0();
  pvVar5 = TlsGetValue(DAT_022a13a8);
  iVar6 = (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0x20);
  if (iVar6 == 0) {
    local_e0 = 0;
  }
  else {
    local_e0 = FUN_00bcc340(*(undefined4 *)(in_ECX + 0x20));
  }
  uStack_54 = *(undefined4 *)(in_ECX + 0x28);
  uStack_d4 = *(undefined4 *)(in_ECX + 0x60);
  uStack_d0 = *(undefined4 *)(in_ECX + 100);
  uStack_2c = 0x3c23d70a;
  uStack_cc = *(undefined4 *)(in_ECX + 0x68);
  uStack_3c = 0x3e4ccccd;
  uStack_44 = 0x3f800000;
  uStack_c8 = *(undefined4 *)(in_ECX + 0x6c);
  uStack_1c = 6;
  uStack_30 = 2;
  FUN_00e111d0(local_e0,*(float *)(in_ECX + 0x28) + *(float *)(in_ECX + 0x28),&piStack_e4);
  uStack_54 = *(undefined4 *)(in_ECX + 0x28);
  uStack_50 = 0;
  uStack_4c = 0x3ecccccd;
  piVar7 = (int *)FUN_00e00610(auStack_118,param_1,auStack_154,0x3d4ccccd,&local_144,&fStack_114);
  fVar2 = *(float *)(in_ECX + 0x24);
  if (*piVar7 == 0) {
    FUN_00e008d0(&uStack_d4,&fStack_114,param_1 + 0x10,fVar2,&fStack_b4);
  }
  else {
    fStack_b4 = fStack_174 * fVar2;
    fStack_b0 = local_170 * fVar2;
    fStack_ac = local_16c * fVar2;
    fStack_a8 = fVar2 * local_168;
  }
  local_134 = fStack_114;
  iVar6 = 0;
  uStack_130 = uStack_110;
  uStack_12c = uStack_10c;
  uStack_128 = uStack_108;
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x14) + iVar6 * 4) + 0x18))
                (in_ECX + 0x60,&local_134);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(in_ECX + 0x18));
  }
  pvVar5 = TlsGetValue(DAT_022a13a8);
  iVar6 = (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0x220);
  if (iVar6 == 0) {
    iStack_184 = 0;
  }
  else {
    iStack_184 = FUN_00c58b40(auStack_e8);
  }
  piStack_17c = piStack_e4;
  if (*(short *)((int)piStack_e4 + 6) != 0) {
    puStack_15c = (uint *)(piStack_e4 + 1);
    do {
      uVar3 = *puStack_15c;
      uVar9 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
      LOCK();
      if (uVar3 == *puStack_15c) {
        *puStack_15c = uVar9;
        uVar8 = uVar3;
      }
      else {
        uVar8 = *puStack_15c;
      }
      UNLOCK();
    } while (uVar8 != uVar3);
    if ((uVar9 & 0xffff) == 0) {
      (**(code **)(*piStack_e4 + 0xc))();
    }
  }
  iVar6 = 0;
  *(undefined4 *)(iStack_184 + 0x98) = *(undefined4 *)(in_ECX + 0x2c);
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x14) + iVar6 * 4) + 0x10))(iStack_184);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(in_ECX + 0x18));
  }
  FUN_00c45580(iStack_184,1);
  piVar7 = *(int **)(in_ECX + 0x50);
  iVar6 = piVar7[1];
  if (iVar6 <= piVar7[4]) {
    if (iVar6 == 0) {
      iVar6 = 8;
    }
    else {
      iVar6 = iVar6 * 2;
    }
    FUN_00def2c0(iVar6);
  }
  if (piVar7[3] == piVar7[1]) {
    piVar7[3] = 0;
  }
  *(int *)(*piVar7 + piVar7[3] * 4) = iStack_184;
  piVar7[3] = piVar7[3] + 1;
  piVar7[4] = piVar7[4] + 1;
  piVar7 = *(int **)(in_ECX + 0x50);
  if (*(int *)(in_ECX + 0x30) < piVar7[4]) {
    piVar4 = *(int **)(*piVar7 + piVar7[2] * 4);
    iVar6 = piVar7[2] + 1;
    piVar7[2] = iVar6;
    if (iVar6 == piVar7[1]) {
      piVar7[2] = 0;
    }
    piVar7[4] = piVar7[4] + -1;
    iVar6 = *(int *)(in_ECX + 0x18);
    piStack_17c = piVar4;
    while (iVar6 = iVar6 + -1, -1 < iVar6) {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x14) + iVar6 * 4) + 0x14))(piVar4);
    }
    if (piVar4[2] != 0) {
      FUN_00c45710(&uStack_17d,piVar4);
    }
    if (*(short *)((int)piVar4 + 6) != 0) {
      puVar1 = (uint *)(piVar4 + 1);
      do {
        uVar3 = *puVar1;
        uVar9 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
        LOCK();
        if (uVar3 == *puVar1) {
          *puVar1 = uVar9;
          uVar8 = uVar3;
        }
        else {
          uVar8 = *puVar1;
        }
        UNLOCK();
      } while (uVar8 != uVar3);
      if ((uVar9 & 0xffff) == 0) {
        (**(code **)(*piStack_17c + 0xc))();
      }
    }
  }
  return;
}

