// rea decompile_all
// name: FUN_00638f70
// address: 0x638f70
// body: available
// range: 0x638f70-0x639284 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00638f70(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *in_ECX;
  int iVar10;
  float10 fVar11;
  int local_50;
  float local_4c;
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  float local_20;
  int *local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar10 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f11478;
  local_10 = ExceptionList;
  if (param_3 < 1) {
    return 0;
  }
  ExceptionList = &local_10;
  local_1c = in_ECX;
  (**(code **)(*in_ECX + 4))();
  if (in_ECX[1] < iVar10) {
    iVar10 = in_ECX[1];
  }
  FUN_00638e80(iVar10);
  local_8 = 0;
  FUN_00637ee0();
  local_18 = 0;
  puVar3 = (undefined4 *)FUN_006381b0(&param_3);
  local_14 = *puVar3;
  uVar4 = FUN_006381e0(local_28);
  cVar2 = FUN_00637820(uVar4);
  do {
    if (cVar2 == '\0') {
      puVar3 = (undefined4 *)FUN_00638210(&param_3);
      param_3 = *puVar3;
      uVar4 = FUN_00638240(&param_1);
      cVar2 = FUN_006373d0(uVar4);
      if (cVar2 != '\0') {
        puVar3 = (undefined4 *)(param_2 + 0x1c);
        do {
          puVar8 = (undefined4 *)FUN_006381b0(&param_2);
          local_14 = *puVar8;
          puVar8 = (undefined4 *)thunk_FUN_00637880();
          FUN_00637da0(&local_14,*puVar8);
          FUN_006377f0();
          puVar9 = (undefined4 *)FUN_00637790();
          puVar3[-7] = *puVar9;
          puVar3[-6] = puVar9[1];
          puVar3[-5] = puVar9[2];
          puVar3[-4] = puVar9[3];
          puVar9 = (undefined4 *)FUN_006377a0();
          puVar3[-3] = *puVar9;
          puVar3[-2] = puVar9[1];
          puVar3[-1] = puVar9[2];
          *puVar3 = puVar9[3];
          *puVar3 = puVar8[1];
          FUN_00637b60(local_38,0);
          puVar3 = puVar3 + 8;
          uVar4 = FUN_00638240(&param_1);
          cVar2 = FUN_006373d0(uVar4);
          in_ECX = local_1c;
        } while (cVar2 != '\0');
      }
      (**(code **)(*in_ECX + 8))();
      uVar4 = FUN_006373a0();
      FUN_00638200();
      ExceptionList = local_10;
      return uVar4;
    }
    FUN_006377f0();
    iVar5 = FUN_00637720();
    if ((iVar5 != 0) && (iVar5 = FUN_00637750(), iVar5 == 0)) {
      fVar11 = (float10)FUN_00639f00(param_1);
      local_20 = (float)fVar11;
      if ((float10)0 != fVar11) {
        local_4c = (float)fVar11;
        local_50 = local_18;
        iVar5 = FUN_006373a0();
        if (iVar5 == 0) {
          FUN_006387a0(&local_50);
        }
        else {
          piVar6 = (int *)FUN_00638210(local_2c);
          iVar5 = *piVar6;
          param_3 = iVar5;
          uVar4 = FUN_00638240(local_24);
          cVar2 = FUN_006373d0(uVar4);
          if (cVar2 != '\0') {
            do {
              iVar5 = thunk_FUN_00637880();
              fVar1 = *(float *)(iVar5 + 4);
              if ((!NAN(local_20) && !NAN(fVar1)) && local_20 < fVar1 != (local_20 == fVar1)) break;
              FUN_00637b60(local_30,0);
              uVar4 = FUN_00638240(local_24);
              cVar2 = FUN_006373d0(uVar4);
            } while (cVar2 != '\0');
            iVar5 = param_3;
          }
          uVar4 = FUN_00638210(local_34);
          cVar2 = FUN_006373b0(uVar4);
          if (cVar2 == '\0') {
            iVar7 = FUN_006373a0();
            if (iVar7 == iVar10) {
              puVar3 = (undefined4 *)FUN_00638210(local_38);
              FUN_006387d0(&param_3,*puVar3);
            }
            FUN_00638a20(&param_3,iVar5,&local_50);
          }
          else {
            iVar7 = FUN_006373a0();
            if (iVar7 < iVar10) {
              FUN_00638a20(&param_3,iVar5,&local_50);
            }
          }
        }
      }
    }
    local_18 = local_18 + 1;
    FUN_00637800();
    uVar4 = FUN_006381e0(local_28);
    cVar2 = FUN_00637820(uVar4);
  } while( true );
}

