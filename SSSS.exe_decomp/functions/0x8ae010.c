// rea decompile_all
// name: FUN_008ae010
// address: 0x8ae010
// body: available
// range: 0x8ae010-0x8ae28c inclusive
// range: 0x8ae290-0x8ae320 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008ae010(int param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  void *_Dst;
  char *pcVar10;
  ushort uVar11;
  size_t _Size;
  bool bVar12;
  undefined4 *local_1c;
  undefined4 local_18;
  uint local_14;
  char *local_10;
  uint local_c;
  undefined4 local_8;
  
  iVar7 = param_3;
  puVar4 = param_2;
  uVar9 = param_2[0x19];
  local_8 = uVar9;
  param_2 = (undefined4 *)FUN_008ad8c0(param_3);
  if (param_2 == (undefined4 *)0x0) {
    if (iVar7 < 0) {
      return 0;
    }
  }
  else {
    if (param_2 != (undefined4 *)0x2) goto LAB_008ae2bf;
    puVar5 = (undefined4 *)FUN_00893520(uVar9,0xac,&param_2);
    puVar4[0x21] = puVar5;
    if (param_2 != (undefined4 *)0x0) {
      return (int)param_2;
    }
    *puVar4 = 1;
    *puVar5 = 0;
    puVar5[0x29] = *(undefined4 *)(param_1 + 4);
    param_2 = (undefined4 *)FUN_008ad800();
    if (param_2 != (undefined4 *)0x0) goto LAB_008ae2bf;
    if (0 < param_3) {
      param_2 = (undefined4 *)0x6;
      FUN_008adfd0(puVar4);
      return (int)param_2;
    }
    if (param_3 < 0) {
      return 0;
    }
    iVar7 = param_3;
  }
  iVar2 = puVar4[0x21];
  puVar4[1] = iVar7;
  puVar4[2] = 0x12;
  if (*(short *)(iVar2 + 100) == *(short *)(iVar2 + 0x66)) {
    puVar4[2] = 0x16;
  }
  if (*(char *)(iVar2 + 0x56) != '\0') {
    puVar4[3] = puVar4[3] | 1;
  }
  if (799 < *(ushort *)(iVar2 + 0x5a)) {
    puVar4[3] = puVar4[3] | 2;
  }
  psVar6 = (short *)FUN_00894f00(local_8,0x10,0,1,0,&param_2);
  puVar4[8] = psVar6;
  if (param_2 == (undefined4 *)0x0) {
    puVar4[7] = 1;
    psVar6[1] = *(short *)(iVar2 + 100);
    *psVar6 = *(short *)(iVar2 + 0x54) + *(short *)(iVar2 + 0x60);
    iVar7 = (uint)*(ushort *)(iVar2 + 0x4a) << 6;
    *(int *)(psVar6 + 2) = iVar7;
    local_c = (uint)*(ushort *)(iVar2 + 0x4e);
    if (*(ushort *)(iVar2 + 0x4e) == 0) {
      local_c = 0x48;
    }
    uVar11 = *(ushort *)(iVar2 + 0x4c);
    if (uVar11 == 0) {
      uVar11 = 0x48;
    }
    local_10 = (char *)(uint)uVar11;
    iVar7 = FUN_0088efc0(iVar7,local_10,0x48);
    uVar8 = iVar7 + 0x20U & 0xffffffc0;
    *(uint *)(psVar6 + 6) = uVar8;
    iVar7 = (uint)*(ushort *)(iVar2 + 0x60) * 0x40;
    if (iVar7 < (int)uVar8) {
      *(int *)(psVar6 + 6) = iVar7;
      uVar9 = FUN_0088efc0(iVar7,0x48,local_10);
      *(undefined4 *)(psVar6 + 2) = uVar9;
    }
    iVar7 = FUN_0088efc0(*(undefined4 *)(psVar6 + 2),local_c & 0xffff,0x48);
    *(uint *)(psVar6 + 4) = iVar7 + 0x20U & 0xffffffc0;
    bVar12 = *(char *)(iVar2 + 0x5c) == 'M';
    local_18 = 0;
    local_1c = puVar4;
    if (bVar12) {
      local_18 = 0x61726d6e;
    }
    local_14 = (uint)bVar12;
    param_2 = (undefined4 *)FUN_00895470(&DAT_018446a8,0,&local_1c,0);
    if (param_2 == (undefined4 *)0x0) {
      if (puVar4[9] != 0) {
        puVar4[0x17] = *(undefined4 *)puVar4[10];
      }
      puVar4[4] = ((uint)*(byte *)(iVar2 + 0x69) - (uint)*(byte *)(iVar2 + 0x68)) + 2;
      if (*(uint *)(iVar2 + 8) <= *(uint *)(iVar2 + 0x74)) {
        param_2 = (undefined4 *)0x3;
        FUN_008adfd0(puVar4);
        return (int)param_2;
      }
      _Size = *(uint *)(iVar2 + 8) - *(uint *)(iVar2 + 0x74);
      _Dst = (void *)FUN_00893520(local_8,_Size + 1,&param_2);
      *(void **)(iVar2 + 0xa8) = _Dst;
      if (param_2 == (undefined4 *)0x0) {
        memcpy(_Dst,(void *)(*(int *)(iVar2 + 0xa0) + *(int *)(iVar2 + 0x74)),_Size);
        *(undefined1 *)(_Size + *(int *)(iVar2 + 0xa8)) = 0;
        pcVar3 = *(char **)(iVar2 + 0xa8);
        local_10 = pcVar3 + 1;
        pcVar10 = pcVar3;
        do {
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        uVar9 = FUN_00894f00(local_8,1,_Size,pcVar10 + (1 - (int)local_10),pcVar3,&param_2);
        *(undefined4 *)(iVar2 + 0xa8) = uVar9;
        if (param_2 == (undefined4 *)0x0) {
          puVar4[5] = uVar9;
          uVar8 = puVar4[3];
          puVar4[6] = "Regular";
          if ((uVar8 & 2) != 0) {
            if ((uVar8 & 1) == 0) {
              puVar4[6] = &DAT_0183461c;
              return (int)param_2;
            }
            puVar4[6] = "Bold Italic";
            return (int)param_2;
          }
          if ((uVar8 & 1) == 0) {
            return 0;
          }
          puVar4[6] = "Italic";
          return (int)param_2;
        }
      }
    }
  }
LAB_008ae2bf:
  FUN_008adfd0(puVar4);
  return (int)param_2;
}

