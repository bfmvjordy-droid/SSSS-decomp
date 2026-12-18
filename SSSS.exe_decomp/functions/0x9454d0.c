// rea decompile_all
// name: FUN_009454d0
// address: 0x9454d0
// body: available
// range: 0x9454d0-0x945829 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void * FUN_009454d0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *_Dst;
  int iVar6;
  uint uVar7;
  void *_Dst_00;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  uint local_c;
  
  iVar9 = param_2[1];
  iVar1 = param_2[4];
  iVar2 = *param_2;
  iVar3 = param_2[5];
  iVar4 = param_2[6];
  iVar5 = param_2[7];
  if (param_1 == 0) {
    return (void *)0x0;
  }
  _Dst = (void *)FUN_00e6da91(param_1,0x1cc,"CriVmpv: HnObj",4);
  if (_Dst == (void *)0x0) {
    FUN_0091eafb(0,"E05070701M : Can\'t allocate vmpv handle object memory.",0x1cc,0,0);
    return (void *)0x0;
  }
  memset(_Dst,0,0x1cc);
  *(int *)((int)_Dst + 8) = param_1;
  iVar6 = FUN_00944ab0();
  if (iVar6 != 1) {
    FUN_00943c10(_Dst);
    return (void *)0x0;
  }
  iVar6 = FUN_00e70974(param_1,0,0x20);
  *(int *)((int)_Dst + 0x11c) = iVar6;
  if (iVar6 == 0) {
    pcVar11 = "E05070702M : Can\'t create SJ for input video.";
    iVar9 = 0;
  }
  else {
    *(int *)((int)_Dst + 0x1c) = iVar2;
    *(int *)((int)_Dst + 0x20) = iVar9;
    iVar6 = DAT_01ffd634;
    if (iVar1 != 0) {
      iVar6 = DAT_01ffd634 + -1 + iVar1;
    }
    *(int *)((int)_Dst + 0x24) = iVar6;
    *(int *)((int)_Dst + 0x28) = DAT_01ffd634;
    uVar7 = iVar2 + 0xfU & 0xfffffff0;
    uVar10 = iVar9 + 0x1fU >> 5;
    *(int *)((int)_Dst + 0x34) = iVar6;
    *(uint *)((int)_Dst + 0x38) =
         (((uVar7 >> 1) + 0x7f >> 7) * uVar10 * 0x10 + (uVar7 + 0x7f >> 7) * uVar10 * 0x10) * 0x100;
    *(undefined4 *)((int)_Dst + 0x2c) = 0x7512;
    *(undefined4 *)((int)_Dst + 0x30) = 1000;
    *(undefined4 *)((int)_Dst + 0x40) = 0xa8;
    _Dst_00 = (void *)FUN_00e6da91(param_1,iVar6 * 0xa8,"CriVmpv: FrmPoolInfoAry",4);
    *(void **)((int)_Dst + 0x3c) = _Dst_00;
    if (_Dst_00 == (void *)0x0) {
      iVar9 = *(int *)((int)_Dst + 0x34) * *(int *)((int)_Dst + 0x40);
      pcVar11 = "E05092801M : Can\'t allocate frame pool info array memory.";
    }
    else {
      memset(_Dst_00,0,*(int *)((int)_Dst + 0x34) * *(int *)((int)_Dst + 0x40));
      local_c = 0;
      if (*(int *)((int)_Dst + 0x34) != 0) {
        iVar9 = 0;
        do {
          uVar8 = FUN_00e6da91(param_1,*(undefined4 *)((int)_Dst + 0x38),"CriVmpv: FrmPoolBuf",0x800
                              );
          *(undefined4 *)(iVar9 + *(int *)((int)_Dst + 0x3c)) = uVar8;
          if (*(int *)(*(int *)((int)_Dst + 0x3c) + iVar9) == 0) {
            iVar9 = *(int *)((int)_Dst + 0x38);
            pcVar11 = "E05070902M : Can\'t allocate frame pool memory.";
            goto LAB_009457a4;
          }
          *(undefined4 *)(*(int *)((int)_Dst + 0x3c) + 4 + iVar9) =
               *(undefined4 *)((int)_Dst + 0x38);
          local_c = local_c + 1;
          iVar9 = iVar9 + 0xa8;
        } while (local_c < *(uint *)((int)_Dst + 0x34));
      }
      iVar9 = FUN_00e70974(param_1,0,*(undefined4 *)((int)_Dst + 0x34));
      *(int *)((int)_Dst + 0x44) = iVar9;
      if (iVar9 != 0) {
        *(undefined4 *)((int)_Dst + 0x50) = 0;
        *(undefined4 *)((int)_Dst + 0x148) = 0;
        *(undefined4 *)((int)_Dst + 0x14c) = 0;
        *(undefined4 *)((int)_Dst + 0x150) = 0;
        *(undefined4 *)((int)_Dst + 0x154) = 0;
        *(undefined4 *)((int)_Dst + 0x158) = 0;
        *(undefined4 *)((int)_Dst + 0x15c) = 0;
        *(undefined4 *)((int)_Dst + 0x160) = 0;
        *(undefined4 *)((int)_Dst + 0x164) = 0;
        *(undefined4 *)((int)_Dst + 0x168) = 0;
        *(undefined4 *)((int)_Dst + 0x16c) = 0;
        *(undefined4 *)((int)_Dst + 0x170) = 0;
        *(undefined4 *)((int)_Dst + 0x174) = 0;
        *(undefined4 *)((int)_Dst + 0x178) = 0;
        *(undefined4 *)((int)_Dst + 0x17c) = 0;
        *(undefined4 *)((int)_Dst + 0x180) = 0;
        *(undefined4 *)((int)_Dst + 0x184) = 0;
        *(undefined4 *)((int)_Dst + 0x188) = 0;
        *(undefined4 *)((int)_Dst + 0x18c) = 0;
        if (iVar3 == 0) {
          *(undefined4 *)((int)_Dst + 0x1a4) = 0;
        }
        else {
          uVar8 = FUN_00947490();
          iVar9 = FUN_00e6da91(param_1,uVar8,"CriVmpv: mpv_decfrm_sj",4);
          if (iVar9 == 0) {
            FUN_0091eafb(0,"E2015050700M : Can\'t allocate SJRBF handle work memory.",0,0,0);
            FUN_00943c10(_Dst);
          }
          iVar9 = FUN_00948120(iVar9,uVar8);
          *(int *)((int)_Dst + 0x1a4) = iVar9;
          if (iVar9 == 0) {
            iVar9 = 0;
            pcVar11 = 
            "E2014031001M : Failed to create SJRBF object due to exceeding the resource limit.";
            goto LAB_009457a4;
          }
          FUN_00948140(iVar9,iVar3,iVar4,iVar5);
          FUN_00947b80(*(undefined4 *)((int)_Dst + 0x1a4));
        }
        *(int *)((int)_Dst + 0x1a8) = iVar3;
        *(int *)((int)_Dst + 0x1b0) = iVar5;
        *(undefined4 *)((int)_Dst + 0x1b4) = 0;
        *(undefined4 *)((int)_Dst + 0x1b8) = 0;
        *(int *)((int)_Dst + 0x1ac) = iVar4;
        iVar9 = param_2[0xe];
        *(undefined4 *)((int)_Dst + 0xc) = 0;
        *(int *)((int)_Dst + 0x1c8) = iVar9;
        *(undefined4 *)((int)_Dst + 4) = 1;
        return _Dst;
      }
      iVar9 = 0;
      pcVar11 = "E05070903M : Can\'t create frame pool SJ.";
    }
  }
LAB_009457a4:
  FUN_0091eafb(0,pcVar11,iVar9,0,0);
  FUN_00943c10(_Dst);
  return (void *)0x0;
}

