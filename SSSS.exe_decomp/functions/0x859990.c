// rea decompile_all
// name: FUN_00859990
// address: 0x859990
// body: available
// range: 0x859990-0x859c3c inclusive
// range: 0x859c40-0x859f53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00859990(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  double dVar8;
  undefined1 local_50 [12];
  undefined1 local_44 [12];
  undefined1 local_38 [12];
  undefined1 local_2c [12];
  undefined1 local_20 [4];
  longlong local_1c;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1c0fd;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  if (DAT_01b01adc != 0) {
    if (DAT_01ff0a88 != 0) {
      FUN_007e7290("..\\src\\Gpu\\GPURenderTextureArray.cpp(%d) : PPFX: ",0x567,uVar1);
      FUN_007e7290("==== CRenderTextureArray::Initialize() ====\n");
    }
    if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
      FUN_007e7290("..\\src\\Gpu\\GPURenderTextureArray.cpp(%d) : PPFX: ",0x568,uVar1);
      FUN_007e7290("Instance name: %s\n",*(undefined4 *)(in_ECX + 0x14));
    }
  }
  local_14 = *(undefined4 *)(in_ECX + 0x18);
  FUN_00881570();
  *(int *)(in_ECX + 0x24) = param_1;
  if (param_1 == 0) {
    ExceptionList = local_10;
    return -0x7fffbffb;
  }
  *(undefined4 *)(in_ECX + 0x20) = param_5;
  piVar2 = (int *)FUN_007e94b0(param_1 * 4 + 4,"..\\src\\Gpu\\GPURenderTextureArray.cpp",0x583,0);
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_1;
    piVar2 = piVar2 + 1;
  }
  *(int **)(in_ECX + 0x2c) = piVar2;
  memset(piVar2,0,*(int *)(in_ECX + 0x24) * 4);
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    do {
      uVar3 = FUN_00824130(local_50,iVar5);
      local_8 = 0;
      FUN_00823010(local_44,"::m_ppTexture[");
      local_8._0_1_ = 1;
      FUN_00822f10(local_38,uVar3);
      local_8._0_1_ = 2;
      FUN_00823010(local_20,&DAT_011db92c);
      local_8._0_1_ = 4;
      FUN_008205e0();
      local_8._0_1_ = 5;
      FUN_008205e0();
      local_8._0_1_ = 6;
      FUN_008205e0();
      iVar4 = FUN_007e94b0(0xc4,"..\\src\\Gpu\\GPURenderTextureArray.cpp",0x595,0);
      local_8._0_1_ = 7;
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00826930();
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x2c) + iVar5 * 4) = uVar3;
      local_8 = CONCAT31(local_8._1_3_,6);
      iVar4 = FUN_008272f0();
      if (iVar4 < 0) {
        local_8 = 0xffffffff;
        FUN_008205e0();
        ExceptionList = local_10;
        return iVar4;
      }
      if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
        FUN_007e7290();
        FUN_007e7290("CRenderTextureArray::Initialize(): %s->Initialize() succeeded.\n",
                     *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x2c) + iVar5 * 4) + 0x14));
      }
      local_8 = 0xffffffff;
      FUN_008205e0();
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x24));
  }
  iVar5 = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    piVar2 = *(int **)(in_ECX + 0x2c);
    do {
      if (((*piVar2 != 0) && (iVar4 = *piVar2, (*(uint *)(iVar4 + 0x20) & 0x80000000) == 0)) &&
         (*(int *)(iVar4 + 0x30) != 1)) {
        if ((1 < *(uint *)(iVar4 + 0x24)) && (1 < *(uint *)(iVar4 + 0x28))) {
          fVar6 = (float10)_CIlog();
          fVar7 = (float10)_CIlog();
          dVar8 = ceil((double)((float)fVar6 / (float)fVar7));
          local_1c = (longlong)ROUND((float)dVar8);
          *(undefined4 *)(in_ECX + 0x28) = (undefined4)local_1c;
          fVar6 = (float10)_CIlog();
          dVar8 = ceil((double)((float)fVar6 / (float)fVar7));
          iVar5 = *(int *)(in_ECX + 0x28);
          local_1c = (longlong)ROUND((float)dVar8);
          piVar2 = (int *)FUN_007e94b0(iVar5 * 4 + 4,"..\\src\\Gpu\\GPURenderTextureArray.cpp",0x607
                                       ,0);
          if (piVar2 != (int *)0x0) {
            *piVar2 = iVar5;
            piVar2 = piVar2 + 1;
          }
          iVar5 = 0;
          *(int **)(in_ECX + 0x30) = piVar2;
          if (0 < *(int *)(in_ECX + 0x28)) {
            do {
              uVar3 = FUN_00824130(local_38,iVar5);
              local_8 = 8;
              FUN_00823010(local_44,"::m_ppTexGenMipMap[");
              local_8._0_1_ = 9;
              FUN_00822f10(local_50,uVar3);
              local_8._0_1_ = 10;
              FUN_00823010(local_2c,&DAT_011dba30);
              local_8._0_1_ = 0xc;
              FUN_008205e0();
              local_8._0_1_ = 0xd;
              FUN_008205e0();
              local_8._0_1_ = 0xe;
              FUN_008205e0();
              iVar4 = FUN_007e94b0(0xc4,"..\\src\\Gpu\\GPURenderTextureArray.cpp",0x60c,0);
              local_8._0_1_ = 0xf;
              if (iVar4 == 0) {
                uVar3 = 0;
              }
              else {
                uVar3 = FUN_00826930();
              }
              *(undefined4 *)(*(int *)(in_ECX + 0x30) + iVar5 * 4) = uVar3;
              local_8 = CONCAT31(local_8._1_3_,0xe);
              iVar4 = FUN_008272f0();
              if (iVar4 < 0) {
                if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                  FUN_007e7290("..\\src\\Gpu\\GPURenderTextureArray.cpp(%d) : Nov  6 2014 PPFX ERROR: "
                               ,0x616);
                  uVar3 = FUN_0081f7d0(iVar4);
                  FUN_007e7290("CRenderTextureArray::Initialize(): m_ppTexGenMipMap[%d]->Initialize() failed (0x%x: %s).\n"
                               ,iVar5,iVar4,uVar3);
                }
                local_8 = 0xffffffff;
                FUN_008205e0();
                ExceptionList = local_10;
                return iVar4;
              }
              local_8 = 0xffffffff;
              FUN_008205e0();
              iVar5 = iVar5 + 1;
            } while (iVar5 < *(int *)(in_ECX + 0x28));
          }
        }
        break;
      }
      iVar5 = iVar5 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x24));
  }
  *(undefined4 *)(in_ECX + 0x34) = param_3;
  iVar5 = FUN_00881530();
  ExceptionList = local_10;
  return iVar5;
}

