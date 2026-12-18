// rea decompile_all
// name: FUN_008dd13c
// address: 0x8dd13c
// body: available
// range: 0x8dd13c-0x8dd3b4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008dd13c(int param_1,void *param_2,int param_3)

{
  float fVar1;
  undefined4 uVar2;
  size_t _Size;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int local_16c [8];
  undefined4 local_14c;
  undefined4 *local_148;
  undefined4 local_144;
  undefined4 local_140;
  uint local_13c;
  int *local_138;
  int local_134;
  undefined2 local_130;
  undefined2 local_12e;
  undefined4 local_12c;
  int local_128;
  undefined2 local_124;
  undefined2 local_122;
  undefined2 local_120;
  undefined2 local_11e;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108 [64];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_108 + 0x41);
  _Size = FUN_008dd0f0(param_1);
  if (param_3 < (int)_Size) {
    FUN_0091ec08(0,"E2009042314",0xfffffffd);
  }
  else {
    local_134 = *(int *)(param_1 + 4);
    if (local_134 < 7) {
      if (2 < local_134) {
        local_134 = 6;
      }
      if (8 < local_134) {
        FUN_0091ebed(0,
                     "E2011042010:Can not create %d channel sound buffer. (The number of channels needs to be %d and below.)"
                     ,local_134,8);
        goto LAB_008dd3a7;
      }
    }
    else {
      local_134 = 8;
    }
    memset(param_2,0,_Size);
    puVar6 = (undefined4 *)((int)param_2 + 7U & 0xfffffff8);
    local_138 = (int *)(param_1 + 8);
    puVar7 = puVar6 + 0x11;
    FUN_00e6bbf0();
    iVar5 = 4;
    local_13c = FUN_008dcc37(local_134,*local_138);
    local_13c = local_13c >> 2;
    puVar4 = puVar6 + 8;
    do {
      *puVar4 = puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + local_13c);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    memset(&local_130,0,0x28);
    local_120 = 0x16;
    local_130 = 0xfffe;
    local_12e = (undefined2)local_134;
    local_124 = (undefined2)(local_134 << 2);
    local_128 = (local_134 << 2 & 0xffffU) * 48000;
    local_11e = 0x20;
    local_140 = DAT_01ff3e88;
    local_148 = &local_144;
    local_122 = 0x20;
    local_12c = 48000;
    local_118 = 3;
    fVar1 = (float)*local_138 * 2.0833333e-05;
    uStack_114 = 0x100000;
    uStack_110 = 0xaa000080;
    uStack_10c = 0x719b3800;
    local_11c = 0;
    local_144 = 0;
    local_14c = 1;
    if (fVar1 <= 1.0) {
      fVar1 = 1.0;
    }
    iVar3 = (**(code **)(*DAT_01ff3e78 + 0x20))
                      (DAT_01ff3e78,puVar6,&local_130,0,fVar1,&PTR_vftable_01b03a1c,&local_14c,0);
    iVar5 = local_134;
    if (iVar3 < 0) {
      FUN_0091ebd3(0,"E2009042305:IXAudio2_CreateSourceVoice failed (HRESULT = 0x%08X).",iVar3);
      *puVar6 = 0;
      FUN_008dcc69(puVar6);
    }
    else {
      puVar6[2] = 48000;
      puVar6[4] = 48000;
      puVar6[0xc] = local_13c;
      DAT_01ff3e9c = DAT_01ff3e9c + 1;
      puVar6[1] = local_134;
      puVar6[0xe] = 4;
      puVar6[0xd] = (uint)((int)local_13c / local_134) >> 2;
      iVar3 = 0;
      if (0 < local_134) {
        puVar4 = local_108;
        do {
          iVar8 = 0;
          puVar7 = puVar4;
          do {
            if (iVar3 == iVar8) {
              uVar2 = 0x3f800000;
            }
            else {
              uVar2 = 0;
            }
            *puVar7 = uVar2;
            iVar8 = iVar8 + 1;
            puVar7 = puVar7 + 1;
          } while (iVar8 < 8);
          local_16c[iVar3] = (int)puVar4;
          iVar3 = iVar3 + 1;
          puVar4 = puVar7;
        } while (iVar3 < iVar5);
      }
      FUN_008dce17(puVar6,iVar5,8,local_16c);
    }
  }
LAB_008dd3a7:
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x41));
  return;
}

