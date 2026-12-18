// rea decompile_all
// name: FUN_0092122f
// address: 0x92122f
// body: available
// range: 0x92122f-0x9215d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_0092122f(undefined4 *param_1,void *param_2,uint param_3,void *param_4,size_t param_5,
            undefined4 param_6,int param_7,uint *param_8,int *param_9)

{
  short sVar1;
  short sVar2;
  size_t sVar3;
  void *_Dst;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  size_t _Size;
  short *psVar12;
  size_t _Size_00;
  int local_10;
  int local_c;
  uint local_8;
  
  puVar6 = param_1;
  *param_9 = 0;
  *param_8 = 0;
  uVar4 = param_1[0x1f];
  local_8 = 0;
  local_c = 0;
  if (0 < (int)uVar4) {
    uVar9 = param_3 + param_5;
    if ((int)uVar4 < (int)(param_3 + param_5)) {
      uVar9 = uVar4;
    }
    param_1[0x1f] = uVar4 - uVar9;
    *param_8 = uVar9;
    return 0;
  }
  if (*(char *)((int)param_1 + 9) < '\x01') {
    uVar4 = 0;
    if ((int)param_3 < 1) {
      return 0;
    }
    do {
      if (((*(char *)(uVar4 + (int)param_2) == -0x80) && ((int)uVar4 < (int)(param_3 - 1))) &&
         (*(char *)(uVar4 + 1 + (int)param_2) == '\0')) break;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)param_3);
    if (0 < (int)uVar4) {
      *param_8 = uVar4;
      return 0;
    }
    uVar4 = FUN_00929076(param_2,param_3,param_1 + 1);
    if (uVar4 == 0) {
      *param_8 = 0;
      return 0xfffffffe;
    }
    iVar5 = (int)*(char *)((int)param_1 + 9);
    FUN_009286db(*param_1,iVar5);
    if ((*(char *)(param_1 + 1) == '\x04') && (*(char *)((int)param_1 + 5) == '\b')) {
      sVar1 = *(short *)(param_1 + 0x33);
      sVar8 = *(short *)((int)param_1 + 0xca);
      sVar2 = *(short *)((int)param_1 + 0xce);
    }
    else {
      sVar1 = *(short *)((int)param_1 + 0xc6);
      sVar8 = *(short *)(param_1 + 0x31);
      sVar2 = *(short *)(param_1 + 0x32);
    }
    if (param_1[0x37] != 0) {
      *(undefined2 *)(param_1 + 0x10) = 0;
    }
    iVar7 = param_1[0x36];
    if (iVar7 < 1) {
      param_1[0x1e] = 0;
    }
    else {
      iVar11 = param_1[0x11];
      iVar10 = param_1[0x13] - iVar11;
      if ((0 < iVar10) && ((int)param_1[0x13] <= iVar7)) {
        iVar7 = iVar11 + (iVar7 - iVar11) % iVar10;
      }
      iVar11 = 0;
      param_1[0x1e] = iVar7;
      if ('\0' < *(char *)((int)param_1 + 9)) {
        puVar6 = param_1 + 0x22;
        do {
          puVar6[-1] = 0;
          iVar11 = iVar11 + 1;
          *puVar6 = 0;
          puVar6 = puVar6 + 2;
        } while (iVar11 < *(char *)((int)param_1 + 9));
      }
      if (sVar2 != 0) {
        FUN_0091ebbb(1,"W2011040101:Seek playback of encrypted ADX is not recommended.");
        iVar7 = ((int)(param_1[0x36] + ((int)param_1[0x36] >> 0x1f & 0x1fU)) >> 5) *
                (int)*(char *)((int)param_1 + 9);
        if (0 < iVar7) {
          do {
            sVar8 = sVar1 * sVar8 + sVar2;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
      }
      param_1[0x36] = 0;
    }
    FUN_009286ec(*param_1,sVar8,sVar1,sVar2);
    iVar7 = 0;
    if (0 < iVar5) {
      psVar12 = (short *)((int)param_1 + 0x1a);
      do {
        FUN_0092878f(*param_1,iVar7,(float)(int)*psVar12 / 32767.0,(float)(int)psVar12[8] / 32767.0)
        ;
        iVar7 = iVar7 + 1;
        psVar12 = psVar12 + 1;
      } while (iVar7 < iVar5);
    }
    FUN_009287a8(*param_1,(int)*(short *)(param_1 + 6),param_1[3]);
    param_1[0x1f] = 0;
    if ((int)uVar4 <= (int)param_3) {
      *param_8 = uVar4;
      return 0;
    }
    param_1[0x1f] = uVar4 - param_3;
  }
  else {
    if (param_7 < 0x20) {
      return 0;
    }
    iVar5 = param_1[0x1e];
    if (*(short *)(param_1 + 0x10) == 0) {
      local_10 = param_1[4] - iVar5;
    }
    else {
      local_10 = param_1[0x13] - iVar5;
    }
    iVar7 = (int)*(char *)((int)param_1 + 9);
    iVar11 = iVar7 * 0x12;
    param_1 = (undefined4 *)param_7;
    if (local_10 <= param_7) {
      param_1 = (undefined4 *)local_10;
    }
    if (*(short *)(puVar6 + 0x10) != 0) {
      iVar5 = (puVar6[0x11] - iVar5) * iVar11;
      uVar4 = (int)(iVar5 + (iVar5 >> 0x1f & 0x1fU)) >> 5;
      if ((int)uVar4 < 1) {
        if (uVar4 == 0) {
          FUN_00920ffd();
        }
      }
      else if ((int)uVar4 < (int)(param_3 + param_5)) {
        if ((int)uVar4 <= (int)param_3) {
          param_3 = uVar4;
        }
        if ((int)(uVar4 - param_3) <= (int)param_5) {
          param_5 = uVar4 - param_3;
        }
        if ((int)param_5 < 1) {
          param_5 = 0;
        }
      }
    }
    if ((int)param_3 < iVar11) {
      if (iVar11 <= (int)(param_5 + param_3)) {
        sVar3 = puVar6[0x35];
        _Dst = (void *)puVar6[0x34];
        _Size = sVar3;
        if ((int)param_3 <= (int)sVar3) {
          _Size = param_3;
        }
        if (0 < (int)_Size) {
          memcpy(_Dst,param_2,_Size);
        }
        _Size_00 = sVar3 - _Size;
        if ((int)param_5 <= (int)(sVar3 - _Size)) {
          _Size_00 = param_5;
        }
        if (0 < (int)_Size_00) {
          memcpy((void *)(_Size + (int)_Dst),param_4,_Size_00);
        }
        local_c = FUN_009283bf(*puVar6,param_1,puVar6[0x34],puVar6[0x35],&local_8,iVar7,param_6,
                               param_7);
      }
    }
    else {
      local_c = FUN_009283bf(*puVar6,param_1,param_2,param_3,&local_8,iVar7,param_6,param_7);
    }
    if (local_c < local_10) {
      puVar6[0x1e] = puVar6[0x1e] + local_c;
    }
    else {
      puVar6[0x1e] = puVar6[0x1e] + local_10;
      if (*(short *)(puVar6 + 0x10) == 0) {
        local_8 = local_8 + 0x12;
        *(undefined1 *)((int)puVar6 + 9) = 0;
      }
      else {
        puVar6[0x1e] = puVar6[0x11];
      }
      local_c = local_10;
      if (param_3 + param_5 < local_8) {
        local_8 = param_3 + param_5;
      }
    }
    *param_9 = local_c;
    param_3 = local_8;
  }
  *param_8 = param_3;
  return 0;
}

