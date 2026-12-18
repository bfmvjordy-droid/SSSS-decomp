// rea decompile_all
// name: FUN_00896dc0
// address: 0x896dc0
// body: available
// range: 0x896dc0-0x896e3c inclusive
// range: 0x896e40-0x896e89 inclusive
// range: 0x896e90-0x896fea inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00896dc0(int param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  size_t sVar4;
  bool bVar5;
  code *in_EAX;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *_Dst;
  size_t local_28;
  int local_24;
  code *local_20;
  size_t local_1c;
  size_t local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  iVar7 = 0;
  _Dst = (undefined1 *)0x0;
  local_8 = 0;
  if (in_EAX == (code *)0x0) {
LAB_00896ddf:
    local_8 = 6;
  }
  else {
    local_18 = 0x400;
    _Dst = (undefined1 *)FUN_00894f00(uVar3,1,0,0x400,0,&local_8);
    if (local_8 == 0) {
      iVar6 = 0;
      local_14 = 1;
      *_Dst = 0;
      local_10 = 0;
      local_1c = 0;
      bVar5 = true;
      local_28 = 0;
      local_20 = in_EAX;
      do {
        local_24 = 0x100;
        local_c = iVar7;
LAB_00896e40:
        sVar4 = local_1c;
        if (bVar5) {
          local_28 = FUN_008915a0(param_1,_Dst + local_1c,local_18 - local_1c);
          iVar6 = local_28 + sVar4;
          local_1c = 0;
          bVar5 = false;
          local_10 = iVar6;
        }
        if (iVar6 <= iVar7) goto LAB_00896eaa;
        pcVar1 = _Dst + iVar7;
        iVar8 = iVar7;
        if ((char)_Dst[iVar7] != local_24) goto LAB_00896e90;
        iVar7 = iVar7 + 1;
      } while( true );
    }
  }
LAB_00896fd4:
  FUN_00891fe0(uVar3,_Dst);
  return local_8;
LAB_00896e90:
  do {
    if ((_Dst[iVar8] == '\n') || (_Dst[iVar8] == '\r')) {
      if (iVar8 < iVar6) {
        cVar2 = _Dst[iVar8];
        _Dst[iVar8] = 0;
        if (((*pcVar1 != '#') && (*pcVar1 != '\x1a')) && (local_c < iVar8)) {
          iVar7 = iVar8 - local_c;
          local_8 = (*local_20)(pcVar1,iVar7,local_14,&local_20,param_2);
          if (local_8 == -1) {
            local_8 = (*local_20)(pcVar1,iVar7,local_14,&local_20,param_2);
          }
          if (local_8 != 0) goto LAB_00896fcc;
        }
        local_14 = local_14 + 1;
        _Dst[iVar8] = cVar2;
        iVar7 = iVar8 + 1;
        iVar6 = local_10;
        local_c = iVar7;
        if (cVar2 == '\n') {
          local_24 = 0xd;
        }
        else {
          local_24 = (-(uint)(cVar2 != '\r') & 0xf6) + 10;
        }
        goto LAB_00896e40;
      }
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < iVar6);
LAB_00896eaa:
  if (local_28 == 0) {
LAB_00896fcc:
    *param_3 = local_14;
    goto LAB_00896fd4;
  }
  if (iVar7 == 0) {
    if (0xffff < local_18) goto LAB_00896ddf;
    sVar4 = local_18 * 2;
    _Dst = (undefined1 *)FUN_00894f00(uVar3,1,local_18,sVar4,_Dst,&local_8);
    if (local_8 != 0) goto LAB_00896fd4;
    local_1c = local_18;
    bVar5 = true;
    iVar6 = local_10;
    local_18 = sVar4;
  }
  else {
    local_28 = iVar6 - iVar7;
    memcpy(_Dst,_Dst + iVar7,local_28);
    local_10 = local_10 - local_28;
    local_c = 0;
    iVar7 = 0;
    bVar5 = true;
    iVar6 = local_10;
    local_1c = local_28;
  }
  goto LAB_00896e40;
}

