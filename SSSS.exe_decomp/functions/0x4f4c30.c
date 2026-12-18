// rea decompile_all
// name: FUN_004f4c30
// address: 0x4f4c30
// body: available
// range: 0x4f4c30-0x4f504c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f4d82 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4f4dbf to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4f4f1b to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4f4fa5 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4f5002 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f4c30(void *param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  void *_Dst;
  uint _Val;
  int iVar6;
  int *in_ECX;
  size_t _Size;
  undefined1 unaff_BP;
  uint unaff_ESI;
  uint uStack_184;
  void *local_180;
  uint auStack_17c [8];
  undefined1 auStack_15c [28];
  undefined1 auStack_140 [28];
  undefined1 auStack_124 [16];
  undefined1 auStack_114 [40];
  undefined1 auStack_ec [44];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [56];
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [56];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00f28517;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)&uStack_184;
  ExceptionList = &local_c;
  local_180 = param_1;
  switch(in_ECX[0x16]) {
  case 0:
  case 1:
    if (param_2 == 0) goto switchD_004f4c8b_default;
    uVar3 = (**(code **)(*(int *)in_ECX[0x15] + 0x24))();
    uStack_184 = uVar3;
    cVar2 = (**(code **)(*(int *)in_ECX[0x15] + 0x34))();
    if (((cVar2 == '\0') || (in_ECX[0x16] != 1)) || ((uVar3 != 0 && (uVar3 <= param_2)))) {
      if (uVar3 == 0) {
        if (cVar2 == '\0') {
          FUN_0040ef70(
                      "StreamTransformationFilter: ciphertext length is not a multiple of block size"
                      );
          uStack_4 = 1;
          FUN_004ecd60(auStack_68,auStack_124);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(auStack_68,(ThrowInfo *)&DAT_01ac1530);
        }
        FUN_0040ef70(
                    "StreamTransformationFilter: plaintext length is not a multiple of block size and NO_PADDING is specified"
                    );
        uStack_4 = uVar3;
        FUN_004edc40(auStack_ec,auStack_140);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(auStack_ec,(ThrowInfo *)&DAT_01ac164c);
      }
      iVar6 = in_ECX[0x17];
      (**(code **)(*in_ECX + 0xa4))(iVar6);
      _Dst = (void *)FUN_004f1de0(iVar6);
      (**(code **)(*(int *)in_ECX[0x15] + 0x20))(_Dst,local_180,param_2);
      piVar5 = (int *)(**(code **)(*in_ECX + 0xa4))();
      goto LAB_004f5014;
    }
    auStack_17c[0] = (**(code **)(*(int *)in_ECX[0x15] + 0xc))();
    puVar4 = auStack_17c;
    if (auStack_17c[0] <= uVar3) {
      puVar4 = &uStack_184;
    }
    uVar3 = *puVar4;
    (**(code **)(*in_ECX + 0xa4))();
    _Dst = (void *)FUN_004f1db0();
    memcpy(_Dst,local_180,param_2);
    memset((void *)(param_2 + (int)_Dst),0,uVar3 - param_2);
    (**(code **)(*(int *)in_ECX[0x15] + 0x20))(_Dst,_Dst,uVar3);
    piVar5 = (int *)(**(code **)(*in_ECX + 0xa4))();
    break;
  case 2:
  case 3:
    uStack_184 = (**(code **)(*(int *)in_ECX[0x15] + 0xc))(DAT_01ed6da0 ^ (uint)(auStack_17c + -6));
    iVar6 = in_ECX[0x17];
    piVar5 = (int *)(**(code **)(*in_ECX + 0xa4))();
    auStack_17c[0] = uStack_184;
    if ((uint)in_ECX[0x13] < uStack_184) {
      _Dst = (void *)(**(code **)(*piVar5 + 0x84))(&DAT_01ed9720,auStack_17c);
      if (auStack_17c[0] < uStack_184) {
        FUN_004eab80(iVar6);
        goto LAB_004f4e5e;
      }
    }
    else {
LAB_004f4e5e:
      _Dst = (void *)in_ECX[0x14];
    }
    cVar2 = (**(code **)(*(int *)in_ECX[0x15] + 0x34))();
    if (cVar2 == '\0') {
      if (param_2 != uStack_184) {
        FUN_0040ef70("StreamTransformationFilter: ciphertext length is not a multiple of block size"
                    );
        uStack_4 = 2;
        FUN_004ecd60(auStack_c0,auStack_15c);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(auStack_c0,(ThrowInfo *)&DAT_01ac1530);
      }
      (**(code **)(*(int *)in_ECX[0x15] + 0x1c))(_Dst,local_180,uStack_184);
      if (in_ECX[0x16] == 2) {
        bVar1 = *(byte *)((int)_Dst + (unaff_ESI - 1));
        if ((bVar1 == 0) || (unaff_ESI < bVar1)) {
LAB_004f4f6d:
          FUN_0040ef70("StreamTransformationFilter: invalid PKCS #7 block padding found");
          local_10 = 3;
          FUN_004ecd60(auStack_a0,&uStack_184);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(auStack_a0,(ThrowInfo *)&DAT_01ac1530);
        }
        param_2 = unaff_ESI - bVar1;
        iVar6 = FUN_004f7e30(CONCAT11(bVar1,unaff_BP));
        if (iVar6 != (int)_Dst + unaff_ESI) goto LAB_004f4f6d;
      }
      else {
        for (; (1 < param_2 && (*(char *)((int)_Dst + (param_2 - 1)) == '\0'));
            param_2 = param_2 - 1) {
        }
        param_2 = param_2 - 1;
        if (*(char *)(param_2 + (int)_Dst) != -0x80) {
          FUN_0040ef70("StreamTransformationFilter: invalid ones-and-zeros padding found");
          local_10 = 4;
          FUN_004ecd60(auStack_48,auStack_114);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(auStack_48,(ThrowInfo *)&DAT_01ac1530);
        }
      }
      piVar5 = (int *)(**(code **)(*in_ECX + 0xa4))();
LAB_004f5014:
      uVar3 = param_2;
    }
    else {
      memcpy(_Dst,local_180,param_2);
      if (in_ECX[0x16] == 2) {
        _Size = uStack_184 - param_2;
        _Val = (uint)(byte)((char)uStack_184 - (char)param_2);
        uVar3 = param_2;
      }
      else {
        _Size = (uStack_184 - param_2) - 1;
        _Val = 0;
        uVar3 = param_2 + 1;
        *(undefined1 *)(param_2 + (int)_Dst) = 0x80;
      }
      memset((void *)(uVar3 + (int)_Dst),_Val,_Size);
      uVar3 = uStack_184;
      (**(code **)(*(int *)in_ECX[0x15] + 0x1c))(_Dst,_Dst,uStack_184);
      piVar5 = (int *)(**(code **)(*in_ECX + 0xa4))();
    }
    break;
  default:
    goto switchD_004f4c8b_default;
  }
  (**(code **)(*piVar5 + 0x14))(_Dst,uVar3,0,1);
switchD_004f4c8b_default:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_184);
  return;
}

