// rea decompile_all
// name: FUN_00882af0
// address: 0x882af0
// body: available
// range: 0x882af0-0x882b88 inclusive
// range: 0x882b90-0x882dc8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x882dc3 to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00882af0(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5,char param_6,
                uint param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [8];
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1d0a9;
  local_10 = ExceptionList;
  uVar3 = DAT_01ed6da0 ^ (uint)(local_2c + 0x28);
  if (param_1 == 0) {
    return 0;
  }
  ExceptionList = &local_10;
  local_18 = in_ECX;
  local_14 = (int *)FUN_007e94b0(param_1 * 4 + 4,"..\\src\\Gpu\\GPURenderTexturePool.cpp",0x77,0);
  if (local_14 == (int *)0x0) {
    local_14 = (int *)0x0;
  }
  else {
    *local_14 = param_1;
    local_14 = local_14 + 1;
  }
  if (0 < param_1) {
    piVar8 = local_14;
    for (iVar6 = param_1; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar8 = 0;
      piVar8 = piVar8 + 1;
    }
  }
  iVar6 = 0;
  local_1c = 0;
  if ((param_6 != '\0') &&
     (piVar8 = (int *)**(int **)(in_ECX + 0x20), piVar8 != *(int **)(in_ECX + 0x20))) {
    do {
      iVar7 = *(int *)(piVar8[2] + 4);
      if ((*(char *)(iVar7 + 8) != '\0') &&
         ((((*(int *)(iVar7 + 0x44) == param_3 && (*(int *)(iVar7 + 0x48) == param_4)) &&
           (*(int *)(iVar7 + 0x2c) == param_5)) &&
          ((*(uint *)(iVar7 + 0x20) & param_8) == (param_7 & param_8))))) {
        local_14[iVar6] = iVar7;
        iVar6 = iVar6 + 1;
        if (param_1 <= iVar6) break;
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)*(int *)(local_18 + 0x20));
    local_1c = iVar6;
  }
  iVar6 = param_1 - local_1c;
  if ((param_2 != (undefined4 *)0x0) && (0 < param_1)) {
    puVar4 = param_2;
    iVar7 = param_1;
    do {
      *puVar4 = *(undefined4 *)(((int)local_14 - (int)param_2) + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (local_14 != (int *)0x0) {
    FUN_007e9450(local_14 + -1,uVar3);
  }
  if (param_2 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return iVar6;
  }
  iVar7 = 0;
  if (0 < param_1) {
    do {
      if (param_2[iVar7] == 0) {
        FUN_00824130(local_2c,iVar7);
        piVar8 = local_24;
        local_8 = 0;
        local_14 = local_24;
        local_20 = FUN_007e94b0(0xc4,"..\\src\\Gpu\\GPURenderTexturePool.cpp",0xbe,local_24);
        local_8._0_1_ = 1;
        if (local_20 == 0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = (undefined4 *)FUN_00826930(piVar8);
        }
        param_2[iVar7] = puVar4;
        *(char *)(puVar4 + 2) = param_6;
        local_4c = param_7;
        local_48 = param_3;
        local_40 = param_5;
        local_8 = (uint)local_8._1_3_ << 8;
        local_44 = param_4;
        local_3c = 1;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        FUN_008272f0(&local_4c);
        iVar2 = local_18;
        if (*(int *)(local_18 + 0x18) != 0) {
          (**(code **)*puVar4)(*(int *)(local_18 + 0x18));
        }
        local_14 = (int *)FUN_007e94b0(8,"..\\src\\Gpu\\GPURenderTexturePool.cpp",0xcc,0);
        *(undefined1 *)local_14 = 1;
        local_14[1] = (int)puVar4;
        iVar1 = *(int *)(iVar2 + 0x20);
        iVar5 = FUN_008833e0(iVar1,*(undefined4 *)(iVar1 + 4),&local_14);
        if (*(int *)(iVar2 + 0x24) == 0x3ffffffe) {
                    /* WARNING: Subroutine does not return */
          std::_Xlength_error("list<T> too long");
        }
        *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 1;
        *(int *)(iVar1 + 4) = iVar5;
        **(int **)(iVar5 + 4) = iVar5;
        local_8 = 0xffffffff;
        FUN_008205e0();
      }
      else {
        piVar8 = (int *)(param_2[iVar7] + 4);
        *piVar8 = *piVar8 + 1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_1);
  }
  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPURenderTexturePool.cpp(%d) : PPFX: ",0xd3);
    FUN_007e7290("CRenderTexturePool::AllocateTextures(): Shared: %d, Generated: %d %s\n",local_1c,
                 iVar6,*(undefined4 *)(local_18 + 0x14));
  }
  ExceptionList = local_10;
  return iVar6;
}

