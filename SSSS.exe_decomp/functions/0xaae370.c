// rea decompile_all
// name: FUN_00aae370
// address: 0xaae370
// body: available
// range: 0xaae370-0xaae8a8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aae370(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  size_t sVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  LPVOID pvVar7;
  void *_Dst;
  char *pcVar8;
  char *pcVar9;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int *local_134;
  int local_130;
  int local_12c;
  int local_128;
  int *local_124;
  int local_120;
  int local_11c;
  void *local_118;
  int local_114;
  int *local_110;
  undefined4 local_10c;
  undefined4 local_108;
  int local_104;
  size_t local_f8;
  int local_f4;
  undefined4 local_f0;
  int local_ec;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90;
  
  piVar6 = *(int **)(DAT_02469600 + 0xc);
  FUN_00e737c0(param_1,"bindings");
  piVar1 = (int *)FUN_00e73820();
  if (0 < piVar1[1]) {
    local_124 = piVar1;
    FUN_00e737c0(param_2,"bindings");
    local_134 = (int *)FUN_00e73820();
    iVar2 = FUN_009ddf50(*param_1,0xffffffff);
    local_110 = (int *)(*piVar6 + iVar2 * 8);
    FUN_00e73990();
    local_104 = FUN_009dbee0();
    FUN_00e73990();
    sVar3 = FUN_009dbee0();
    local_ec = DAT_02469600 + 0x20;
    local_120 = DAT_02469600 + 0x2c;
    local_12c = 0;
    local_f8 = sVar3;
    FUN_00e73990();
    local_f0 = FUN_009dbcb0();
    local_11c = 0;
    if (0 < piVar1[1]) {
      local_13c = 0;
      local_128 = 0;
      local_130 = 0;
      do {
        local_f4 = *piVar1 + local_130;
        FUN_00e737c0(&local_f4,"object");
        puVar4 = (undefined4 *)FUN_00e73820();
        iVar2 = FUN_009ddf50(*puVar4,0);
        if (iVar2 == 0) {
          local_140 = local_110[1];
          local_144 = *local_110;
        }
        else {
          local_140 = FUN_009ddf50(iVar2,0);
          local_144 = iVar2;
        }
        FUN_00e737c0(&local_f4,"memberPath");
        puVar4 = (undefined4 *)FUN_00e73820();
        uVar5 = FUN_009ce6a0(*puVar4);
        puVar4 = (undefined4 *)FUN_00e73820();
        FUN_009dff90(*puVar4,uVar5);
        piVar6 = local_110;
        uVar5 = FUN_009bd4f0("hkbBlenderGenerator");
        iVar2 = FUN_009ce570(uVar5);
        if (iVar2 == 0) {
LAB_00aae5c0:
          pcVar9 = "boneWeights/boneWeights";
          pcVar8 = "boneWeights";
LAB_00aae5cc:
          FUN_009e08f0(pcVar8,pcVar9,0);
        }
        else {
          uVar5 = FUN_009bd4f0("hkbPoweredRagdollControlsModifier");
          iVar2 = FUN_009ce570(uVar5);
          if (iVar2 == 0) goto LAB_00aae5c0;
          uVar5 = FUN_009bd4f0("hkbRigidBodyRagdollModifier");
          iVar2 = FUN_009ce570(uVar5);
          if (iVar2 == 0) {
LAB_00aae5b2:
            pcVar9 = "keyframedBonesList/boneIndices";
            pcVar8 = "keyframedBonesList";
            goto LAB_00aae5cc;
          }
          uVar5 = FUN_009bd4f0("hkbKeyframeBonesModifier");
          iVar2 = FUN_009ce570(uVar5);
          if (iVar2 == 0) goto LAB_00aae5b2;
          uVar5 = FUN_009bd4f0("hkbJigglerModifier");
          iVar2 = FUN_009ce570(uVar5);
          if (iVar2 == 0) {
            pcVar9 = "boneIndices/boneIndices";
            pcVar8 = "boneIndices";
            goto LAB_00aae5cc;
          }
        }
        local_114 = 0;
        local_138 = 0;
        FUN_00aad940(local_98,&local_114,&local_138,&local_118);
        iVar2 = local_128;
        if (*piVar6 == local_114) {
          memcpy((void *)(*local_134 + local_128),(void *)(local_13c + *local_134),sVar3);
          local_12c = local_12c + 1;
          local_128 = iVar2 + sVar3;
        }
        else {
          iVar2 = local_114;
          if (local_144 != local_114) {
            iVar2 = FUN_009ddf50(local_114,local_114);
          }
          local_140 = local_138;
          local_144 = iVar2;
          FUN_00e737c0(&local_144,"variableBindingSet");
          piVar6 = (int *)FUN_00e73830(0);
          if (*piVar6 == 0) {
            FUN_009bd7d0("variableBindingSet");
            local_108 = FUN_009dbcb0();
            local_10c = FUN_00aaebf0(local_108);
            FUN_00e737c0(&local_144,"variableBindingSet");
            puVar4 = (undefined4 *)FUN_00e73830(0);
            *puVar4 = local_10c;
            iVar2 = *param_3;
            uVar5 = FUN_00e73820();
            (**(code **)(iVar2 + 0x18))(local_10c,uVar5);
            FUN_00e737c0(&local_10c,"bindings");
            FUN_00aadbc0(param_3);
            iVar2 = FUN_00e73820();
            *(undefined4 *)(iVar2 + 4) = 0;
          }
          FUN_00e73990();
          uStack_ac = FUN_009dbcb0();
          puVar4 = (undefined4 *)FUN_00e73830(0);
          uStack_b0 = *puVar4;
          FUN_00e737c0(&uStack_b0,"bindings");
          piVar6 = (int *)FUN_00e73820();
          memcpy((void *)(piVar6[1] * sVar3 + *piVar6),(void *)(*local_134 + local_13c),sVar3);
          iStack_c8 = piVar6[1] * sVar3 + *piVar6;
          FUN_00e73990();
          uStack_c4 = FUN_009dbcb0();
          FUN_00e737c0(&iStack_c8,"memberPath");
          sVar3 = FUN_009ce6a0(local_118);
          FUN_00e73820();
          local_138 = DAT_02469600;
          pvVar7 = TlsGetValue(DAT_022a13a8);
          _Dst = (void *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(sVar3 + 1);
          (**(code **)(**(int **)(local_13c + 0x10) + 0x14))(_Dst,sVar3 + 1,7);
          memcpy(_Dst,local_118,sVar3);
          *(undefined1 *)((int)_Dst + sVar3) = 0;
          piVar6[1] = piVar6[1] + 1;
          piVar1 = local_124;
          sVar3 = local_f8;
        }
        local_94 = 0;
        if (-1 < (int)local_90) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_98,local_90 & 0x3fffffff);
        }
        local_130 = local_130 + local_104;
        local_13c = local_13c + sVar3;
        local_11c = local_11c + 1;
      } while (local_11c < piVar1[1]);
    }
    local_134[1] = local_12c;
  }
  return;
}

