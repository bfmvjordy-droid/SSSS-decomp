// rea decompile_all
// name: FUN_007e72e0
// address: 0x7e72e0
// body: available
// range: 0x7e72e0-0x7e7744 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007e72e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1aadf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_01b01adc != 0) {
    if (DAT_01ff0a8c != 0) {
      FUN_007e7290("PPFX: ",DAT_01ed6da0 ^ (int)register0x00000010 - 4U);
      FUN_007e7290("==== IPfxBaseContext::Initialize() ====\n");
    }
    if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
      FUN_007e7290("..\\src\\ppfx.cpp(%d) : PPFX: ",699);
      FUN_007e7290("==== IPfxBaseContext::Initialize() ====\n");
    }
  }
  if (s___AVIPfxAbstractInterface_PPFX___01b01b5c[0x22] == '\0') {
    if (DAT_01ff12b8 < 0) {
      ExceptionList = local_10;
      return DAT_01ff12b8;
    }
  }
  else {
    s___AVIPfxAbstractInterface_PPFX___01b01b5c[0x22] = '\0';
    DAT_01ff12b8 = 0;
  }
  iVar6 = 0;
  if (DAT_01ff0a9c != (int *)0x0) {
    (**(code **)(*DAT_01ff0a9c + 4))(DAT_01ff0a9c);
    DAT_01ff0a9c = (int *)0x0;
  }
  if (DAT_01ff0aa0 != (int *)0x0) {
    (**(code **)(*DAT_01ff0aa0 + 4))(DAT_01ff0aa0);
    DAT_01ff0aa0 = (int *)0x0;
  }
  if (DAT_01ff0a98 == 0) {
    iVar2 = FUN_007e94b0(0xb84,"..\\src\\ppfx.cpp",0x2e1,0);
    local_8 = 0;
    if (iVar2 == 0) {
      DAT_01ff0a98 = 0;
    }
    else {
      DAT_01ff0a98 = FUN_00808280();
    }
    local_8 = 0xffffffff;
    piVar3 = (int *)FUN_00810260(param_1);
    *piVar3 = DAT_01ff0a98;
  }
  iVar2 = 0;
  local_18 = 0;
  local_14 = (int *)0x0;
  if ((s___AVIPfxAbstractInterface_PPFX___01b01b5c[0x21] != '\0') &&
     (iVar4 = (**(code **)(*param_1 + 0x10))(param_1), iVar4 != 0)) {
    iVar2 = *(int *)(DAT_01ff0a98 + 0x238);
    local_18 = iVar2;
    local_14 = (int *)FUN_007e94b0(iVar2 * 0x10 + 4,"..\\src\\ppfx.cpp",0x2f9,0);
    if (local_14 == (int *)0x0) {
      local_14 = (int *)0x0;
    }
    else {
      *local_14 = iVar2;
      local_14 = local_14 + 1;
    }
    if (0 < iVar2) {
      do {
        iVar4 = iVar6;
        if (iVar6 == -1) {
          iVar4 = *(int *)(DAT_01ff0a98 + 0x124);
        }
        pfVar7 = (float *)(local_14 + iVar6 * 4);
        *pfVar7 = *(float *)(iVar4 * 0x60 + 0x54 + *(int *)(DAT_01ff0a98 + 0x128));
        fVar8 = (float10)FUN_007ee660(iVar6);
        fVar1 = (float)fVar8;
        pfVar7[1] = fVar1;
        if ((((65536.0 < *pfVar7) || (*pfVar7 <= 0.0)) || (256.0 < fVar1)) || (fVar1 <= 0.0)) {
          *pfVar7 = 1.0;
          pfVar7[1] = 0.18;
        }
        iVar4 = iVar6;
        if (iVar6 == -1) {
          iVar4 = *(int *)(DAT_01ff0a98 + 0x124);
        }
        pfVar7[2] = *(float *)(iVar4 * 0x40 + 0x34 + *(int *)(DAT_01ff0a98 + 300));
        fVar8 = (float10)FUN_007ee690(iVar6);
        iVar6 = iVar6 + 1;
        pfVar7[3] = (float)fVar8;
      } while (iVar6 < iVar2);
    }
  }
  iVar4 = 0;
  iVar6 = FUN_00801820(param_2,param_3,param_4,param_5,param_6);
  if ((-1 < iVar6) && (iVar2 != 0)) {
    param_6 = *(int *)(DAT_01ff0a98 + 0x238);
    piVar3 = &param_6;
    if (iVar2 <= param_6) {
      piVar3 = &local_18;
    }
    iVar2 = *piVar3;
    if (0 < iVar2) {
      piVar3 = local_14 + 2;
      do {
        FUN_007f2000();
        FUN_007f2100(iVar4,*piVar3);
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 4;
      } while (iVar4 < iVar2);
    }
  }
  if (local_14 != (int *)0x0) {
    FUN_007e9450();
  }
  if (iVar6 < 0) {
    if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\ppfx.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x333);
      uVar5 = FUN_0081f7d0();
      FUN_007e7290("IPfxBaseContext::Initialize(): s_pSinglePostEffect->Initialize() failed (0x%x: %s).\n"
                   ,iVar6,uVar5);
    }
    ExceptionList = local_10;
    return iVar6;
  }
  DAT_01ff0a9c = (int *)thunk_FUN_0081ed40();
  FUN_007ec2f0();
  FUN_0081eb50();
  if (*(int *)(DAT_01ff0a98 + 0xd0) != 0) {
    DAT_01ff0aa0 = (int *)thunk_FUN_0081ed40();
    FUN_0081eb50();
  }
  iVar6 = *(int *)(*(int *)(DAT_01ff0a98 + 0x10) + 0x224);
  fVar1 = (float)iVar6 * 0.0009765625;
  if (DAT_01b01adc != 0) {
    if (DAT_01ff0a8c != 0) {
      FUN_007e7290();
      FUN_007e7290("GPU total Resource used: %d bytes (%.2f KB / %.2f MB)\n",iVar6,(double)fVar1,
                   (double)(fVar1 * 0.0009765625));
    }
    if (DAT_01b01adc != 0) {
      if (DAT_01ff0a88 != 0) {
        FUN_007e7290("..\\src\\ppfx.cpp(%d) : PPFX: ",0x3b3);
        FUN_007e7290();
      }
      if ((DAT_01b01adc != 0) && (DAT_01ff0a8c != 0)) {
        FUN_007e7290();
        FUN_007e7290("==== IPfxBaseContext::Initialize() succeeded. ====\n");
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}

