// rea decompile_all
// name: FUN_00895840
// address: 0x895840
// body: available
// range: 0x895840-0x895a0c inclusive
// range: 0x895a10-0x895a3e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 *
FUN_00895840(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int *param_6
            ,size_t *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  size_t *psVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  void *_Base;
  int iVar9;
  int *piVar10;
  int local_c;
  
  uVar2 = param_2;
  uVar1 = *param_1;
  param_1 = (undefined4 *)FUN_008914a0(param_2,param_3);
  if (param_1 == (undefined4 *)0x0) {
    uVar5 = FUN_008917b0(uVar2,&param_1);
    if (param_1 == (undefined4 *)0x0) {
      local_c = (int)param_1;
      if ((uVar5 & 0xffff) != 0xffffffff) {
        do {
          iVar6 = FUN_00891900(uVar2,&param_1);
          if (param_1 != (undefined4 *)0x0) {
            return (undefined4 *)(int)param_1;
          }
          uVar7 = FUN_008917b0(uVar2,&param_1);
          if (param_1 != (undefined4 *)0x0) {
            return (undefined4 *)(int)param_1;
          }
          uVar8 = FUN_008917b0(uVar2,&param_1);
          psVar3 = param_7;
          if (param_1 != (undefined4 *)0x0) {
            return (undefined4 *)(int)param_1;
          }
          if (iVar6 == param_5) {
            *param_7 = (uVar7 & 0xffff) + 1;
            param_1 = (undefined4 *)FUN_008914a0(uVar2,(uVar8 & 0xffff) + param_3);
            if (param_1 != (undefined4 *)0x0) {
              return (undefined4 *)(int)param_1;
            }
            _Base = (void *)FUN_00894f00(uVar1,8,0,*psVar3,0,&param_1);
            if (param_1 != (undefined4 *)0x0) {
              return (undefined4 *)(int)param_1;
            }
            local_c = (int)param_1;
            if (0 < (int)*psVar3) goto LAB_00895940;
            goto LAB_008959c8;
          }
          local_c = local_c + 1;
        } while (local_c < (int)((uVar5 & 0xffff) + 1));
      }
      param_1 = (undefined4 *)0x1;
    }
  }
  return param_1;
LAB_00895940:
  do {
    uVar4 = FUN_008917b0(uVar2,&param_1);
    *(undefined2 *)((int)_Base + local_c * 8) = uVar4;
    iVar6 = (int)param_1;
    if (param_1 != (undefined4 *)0x0) goto LAB_00895a26;
    param_1 = (undefined4 *)FUN_008914e0(uVar2,2);
    iVar6 = (int)param_1;
    if (param_1 != (undefined4 *)0x0) goto LAB_00895a26;
    uVar5 = FUN_00891900(uVar2,&param_1);
    iVar6 = (int)param_1;
    if (param_1 != (undefined4 *)0x0) goto LAB_00895a26;
    param_1 = (undefined4 *)FUN_008914e0(uVar2,4);
    iVar6 = (int)param_1;
    if (param_1 != (undefined4 *)0x0) goto LAB_00895a26;
    *(uint *)((int)_Base + local_c * 8 + 4) = uVar5 & 0xffffff;
    local_c = local_c + 1;
  } while (local_c < (int)*psVar3);
LAB_008959c8:
  qsort(_Base,*psVar3,8,FUN_00891410);
  iVar9 = FUN_00894f00(uVar1,4,0,*psVar3,0,&param_1);
  iVar6 = (int)param_1;
  if (param_1 == (undefined4 *)0x0) {
    iVar6 = 0;
    if (0 < (int)*psVar3) {
      piVar10 = (int *)((int)_Base + 4);
      do {
        *(int *)(iVar9 + iVar6 * 4) = *piVar10 + param_4;
        iVar6 = iVar6 + 1;
        piVar10 = piVar10 + 2;
      } while (iVar6 < (int)*psVar3);
    }
    *param_6 = iVar9;
    iVar6 = 0;
  }
LAB_00895a26:
  FUN_00891fe0(uVar1,_Base);
  return (undefined4 *)iVar6;
}

