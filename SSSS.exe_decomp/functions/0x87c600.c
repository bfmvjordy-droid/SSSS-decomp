// rea decompile_all
// name: FUN_0087c600
// address: 0x87c600
// body: available
// range: 0x87c600-0x87c95a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0087c600(float param_1,int *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *_Dst;
  int in_ECX;
  bool bVar9;
  float10 fVar10;
  float10 fVar11;
  double dVar12;
  int local_6c;
  int local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1cca3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00823010();
  local_6c = 0xc4;
  local_8 = 0;
  iVar3 = FUN_007e94b0();
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00826930();
  }
  *(undefined4 *)(in_ECX + 0x20) = uVar4;
  local_8 = 0xffffffff;
  FUN_008205e0();
  *(float *)(in_ECX + 0x3c) = param_3;
  iVar3 = DAT_01b03058;
  iVar5 = FUN_008272f0();
  fVar1 = param_1;
  if (-1 < iVar5) {
    bVar9 = param_1 != 0.0;
    if (param_2 < 2) {
      param_2 = (int *)0x2;
    }
    param_3 = *(float *)((int)param_1 + 0x44);
    _CIlog();
    _CIlog();
    param_3 = (float)FUN_00e6bbf0();
    _CIpow();
    iVar5 = FUN_00e6bbf0();
    param_3 = *(float *)((int)fVar1 + 0x48);
    _CIlog();
    param_3 = (float)FUN_00e6bbf0();
    _CIpow();
    iVar6 = FUN_00e6bbf0();
    if (bVar9) {
      fVar1 = (float)iVar5;
      if (iVar5 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      param_3 = 1.0 / fVar1;
      fVar2 = (float)iVar6;
      if (iVar6 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      param_1 = 1.0 / fVar2;
      puVar8 = &param_3;
      if (1.0 / fVar1 <= 1.0 / fVar2) {
        puVar8 = &param_1;
      }
      param_3 = (float)*puVar8;
      param_1 = (float)(int)param_2;
      if ((int)param_2 < 0) {
        param_1 = param_1 + 4.2949673e+09;
      }
      param_1 = 1.0 / param_1;
      fVar10 = (float10)_CIlog();
      param_3 = (float)fVar10;
      fVar11 = (float10)_CIlog();
      param_3 = (float)fVar10 / (float)fVar11;
      dVar12 = ceil((double)param_3);
      param_3 = (float)dVar12;
      iVar7 = FUN_00e6bbf0();
      *(int *)(in_ECX + 0x58) = iVar7 + -1;
      param_3 = 0.0;
      puVar8 = (undefined4 *)(in_ECX + 0x58);
      if (iVar7 + -1 < 1) {
        puVar8 = &param_3;
      }
      *(undefined4 *)(in_ECX + 0x58) = *puVar8;
    }
    *(undefined4 *)(in_ECX + 0x54) = 0;
    if (*(int *)(in_ECX + 0x58) != 0) {
      FUN_0080c120();
      FUN_0080c1e0();
      iVar7 = *(int *)(in_ECX + 0x58);
      local_6c = iVar7 * 4 + 4;
      _Dst = (int *)FUN_007e94b0();
      if (_Dst != (int *)0x0) {
        *_Dst = iVar7;
        _Dst = _Dst + 1;
      }
      *(int **)(in_ECX + 0x54) = _Dst;
      local_6c = 0x87c876;
      memset(_Dst,0,*(int *)(in_ECX + 0x58) * 4);
      param_3 = 0.0;
      if (0 < *(int *)(in_ECX + 0x58)) {
        param_1 = (float)(int)param_2;
        if ((int)param_2 < 0) {
          param_1 = param_1 + 4.2949673e+09;
        }
        do {
          fVar1 = (float)iVar5;
          if (iVar5 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          local_1c = (int)(longlong)ROUND(fVar1 / param_1 + 0.99);
          iVar5 = local_1c;
          fVar1 = (float)iVar6;
          if (iVar6 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          param_2 = &local_6c;
          local_6c = iVar3;
          local_1c = (int)(longlong)ROUND(fVar1 / param_1 + 0.99);
          FUN_00882dd0(*(int *)(in_ECX + 0x54) + (int)param_3 * 4,iVar5,local_1c);
          param_3 = (float)((int)param_3 + 1);
          iVar6 = local_1c;
        } while ((int)param_3 < *(int *)(in_ECX + 0x58));
      }
    }
    iVar5 = 0;
  }
  ExceptionList = local_10;
  return iVar5;
}

