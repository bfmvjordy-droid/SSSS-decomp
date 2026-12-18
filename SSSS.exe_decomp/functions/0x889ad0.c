// rea decompile_all
// name: FUN_00889ad0
// address: 0x889ad0
// body: available
// range: 0x889ad0-0x889de2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00889ad0(int param_1,int param_2,int param_3,char param_4)

{
  uint *puVar1;
  int **ppiVar2;
  int **ppiVar3;
  int iVar4;
  int *piVar5;
  size_t *_Dst;
  int in_ECX;
  size_t _Size;
  undefined8 uVar6;
  undefined8 uVar7;
  int *local_38;
  int *local_34;
  int local_30;
  int local_2c;
  char local_25;
  char local_24 [16];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1d7fc;
  local_10 = ExceptionList;
  local_14 = DAT_01ed6da0 ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  if ((DAT_01b01adc != 0) && (DAT_01ff0a94 != 0)) {
    FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x1680,local_14);
    FUN_007e7290("CTinyEffect::CreateGlobalParameter():\nstrName: %s\neType: %d\nnElements: %d\n",
                 *(undefined4 *)(param_1 + 8),param_2,param_3);
  }
  local_30 = -1;
  if ((param_4 == '\0') || (local_30 = FUN_00888860(*(undefined4 *)(param_1 + 8),0), local_30 < 0))
  {
    if (param_3 < 1) {
      local_25 = '\0';
      if (param_3 == 0) {
        param_3 = 1;
      }
    }
    else {
      local_25 = '\x01';
    }
    puVar1 = (uint *)(in_ECX + 0x1ac);
    local_38 = (int *)0x0;
    FUN_0088e250((*(int *)(in_ECX + 0x1b0) - *(int *)(in_ECX + 0x1ac) >> 2) + param_3);
    local_2c = 0;
    if (0 < param_3) {
      uVar6 = FUN_008886e0(param_2,0);
      uVar7 = FUN_008886e0((int)((ulonglong)uVar6 >> 0x20),1);
      iVar4 = FUN_00888230((int)((ulonglong)uVar7 >> 0x20));
      do {
        piVar5 = (int *)FUN_007e94b0(0x3c,"..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp",0x16b3,0);
        local_8 = 0;
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          *piVar5 = in_ECX;
          local_34 = piVar5;
          FUN_00820250(&DAT_019f0ff4);
          *(undefined1 *)(piVar5 + 4) = 0;
          local_8 = CONCAT31(local_8._1_3_,1);
          piVar5[0xc] = 0;
          FUN_00820170();
          *(undefined2 *)(piVar5 + 0xd) = 0;
          piVar5[0xe] = 0;
          piVar5[5] = 0;
        }
        ppiVar2 = *(int ***)(in_ECX + 0x1b0);
        local_8 = 0xffffffff;
        local_34 = piVar5;
        if (&local_34 < ppiVar2) {
          ppiVar3 = (int **)*puVar1;
          if (&local_34 < ppiVar3) goto LAB_00889c83;
          if (ppiVar2 == *(int ***)(in_ECX + 0x1b4)) {
            FUN_0088e540(1);
          }
          if (*(undefined4 **)(in_ECX + 0x1b0) != (undefined4 *)0x0) {
            **(undefined4 **)(in_ECX + 0x1b0) =
                 *(undefined4 *)(*puVar1 + ((int)&local_34 - (int)ppiVar3 >> 2) * 4);
          }
        }
        else {
LAB_00889c83:
          if (ppiVar2 == *(int ***)(in_ECX + 0x1b4)) {
            FUN_0088e540(1);
          }
          if (*(undefined4 **)(in_ECX + 0x1b0) != (undefined4 *)0x0) {
            **(undefined4 **)(in_ECX + 0x1b0) = piVar5;
          }
        }
        *(int *)(in_ECX + 0x1b0) = *(int *)(in_ECX + 0x1b0) + 4;
        if (local_2c == 0) {
          piVar5[9] = param_3;
          local_30 = ((int)(*(int *)(in_ECX + 0x1b0) - *puVar1) >> 2) + -1;
          local_38 = piVar5;
        }
        else {
          piVar5[9] = param_3 - local_2c;
        }
        piVar5[5] = param_2;
        piVar5[6] = (int)uVar6;
        piVar5[7] = (int)uVar7;
        piVar5[8] = iVar4;
        FUN_00820cd0(param_1);
        FUN_00820cd0(param_1);
        *(char *)((int)piVar5 + 0x35) = local_25;
        if (local_25 != '\0') {
          sprintf(local_24,"[%d]",local_2c);
          FUN_00821660(local_24);
        }
        if ((DAT_01b01adc != 0) && (DAT_01ff0a94 != 0)) {
          FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX FX: ",0x16dc);
          FUN_007e7290("\nm_strName       : %s\nm_strElementName: %s\n",piVar5[3],piVar5[0xc]);
        }
        if (local_2c == 0) {
          *(undefined1 *)(piVar5 + 0xd) = 1;
          _Size = piVar5[6] * param_3;
          _Dst = (size_t *)
                 FUN_007e94b0(_Size + 4,"..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp",0x16ea,0);
          if (_Dst != (size_t *)0x0) {
            *_Dst = _Size;
            _Dst = _Dst + 1;
          }
          piVar5[0xe] = (int)_Dst;
          memset(_Dst,0,_Size);
        }
        else {
          *(undefined1 *)(piVar5 + 0xd) = 0;
          piVar5[0xe] = piVar5[6] * local_2c + local_38[0xe];
        }
        local_2c = local_2c + 1;
      } while (local_2c < param_3);
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_24 + 0x20));
  return;
}

