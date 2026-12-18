// rea decompile_all
// name: FUN_008b3070
// address: 0x8b3070
// body: available
// range: 0x8b3070-0x8b3108 inclusive
// range: 0x8b3110-0x8b32c9 inclusive
// range: 0x8b32d0-0x8b33e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008b3070(int param_1)

{
  char *_Str1;
  char *_Str;
  char *pcVar1;
  char *_Str1_00;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int in_ECX;
  int *unaff_ESI;
  char *pcVar6;
  char *local_11c;
  int local_118;
  char local_114 [10];
  char local_10a [258];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_10a + 0x106);
  memset(unaff_ESI,0,100);
  (*(code *)**(undefined4 **)(param_1 + 4))();
  unaff_ESI[0x12] = in_ECX;
  iVar2 = FUN_00891510();
  iVar3 = FUN_00893220();
  if (iVar3 == 0) {
    iVar3 = strncmp(*(char **)(in_ECX + 0x20),"%!PS-Adobe-3.0 Resource-CIDFont",0x1f);
    FUN_008932e0();
    if (iVar3 == 0) {
LAB_008b3110:
      local_11c = local_114;
      iVar3 = 0x10a;
      local_118 = FUN_00891510(in_ECX);
      while( true ) {
        iVar4 = FUN_00891510(in_ECX);
        iVar4 = *(int *)(in_ECX + 4) - iVar4;
        if (iVar4 == 0) break;
        if (iVar4 <= iVar3) {
          iVar3 = iVar4;
        }
        iVar4 = FUN_008931b0(in_ECX,local_11c,iVar3);
        if (iVar4 != 0) break;
        if (iVar3 < 0x100) {
          local_11c[iVar3] = '\0';
        }
        for (pcVar6 = local_114; pcVar6 < local_11c + iVar3 + -10; pcVar6 = pcVar6 + 1) {
          if ((*pcVar6 == 'S') && (iVar4 = strncmp(pcVar6,"StartData",9), iVar4 == 0)) {
            iVar3 = (local_118 + 10) - (int)local_114;
LAB_008b3227:
            pcVar6 = pcVar6 + iVar3;
            iVar4 = (int)pcVar6 - iVar2;
            iVar3 = FUN_008914a0(in_ECX,iVar2);
            if ((iVar3 != 0) || (iVar3 = FUN_00894ed0(in_ECX,iVar4,unaff_ESI + 0x13), iVar3 != 0))
            goto LAB_008b33d6;
            _Str1 = (char *)unaff_ESI[0x13];
            unaff_ESI[0x15] = (int)pcVar6;
            unaff_ESI[0x14] = iVar4;
            unaff_ESI[1] = (int)_Str1;
            *unaff_ESI = (int)_Str1;
            unaff_ESI[2] = (int)(_Str1 + iVar4);
            unaff_ESI[0x18] = -1;
            (*(code *)unaff_ESI[8])();
            (*(code *)unaff_ESI[7])();
            _Str = (char *)*unaff_ESI;
            (*(code *)unaff_ESI[8])();
            (*(code *)unaff_ESI[7])();
            pcVar1 = (char *)unaff_ESI[2];
            _Str1_00 = (char *)*unaff_ESI;
            goto joined_r0x008b32c6;
          }
          if ((pcVar6[1] == 's') && (iVar4 = strncmp(pcVar6,"/sfnts",6), iVar4 == 0)) {
            iVar3 = (local_118 + 7) - (int)local_114;
            goto LAB_008b3227;
          }
        }
        memmove(local_114,pcVar6,10);
        iVar3 = 0x100;
        local_11c = local_10a;
        local_118 = local_118 + 0x100;
      }
    }
  }
LAB_008b33d6:
  __security_check_cookie(local_8 ^ (uint)(local_10a + 0x106));
  return;
joined_r0x008b32c6:
  if (pcVar1 <= _Str1_00) goto LAB_008b3342;
  if (unaff_ESI[3] != 0) {
    __security_check_cookie(local_8 ^ (uint)(local_10a + 0x106));
    return;
  }
  if ((*_Str1_00 == 'S') && (iVar3 = strncmp(_Str1_00,"StartData",9), iVar3 == 0)) {
    iVar2 = strncmp(_Str1,"(Hex)",5);
    if (iVar2 == 0) {
      lVar5 = atol(_Str);
      unaff_ESI[0x16] = lVar5;
      __security_check_cookie(local_8 ^ (uint)(local_10a + 0x106));
      return;
    }
    goto LAB_008b33d6;
  }
  if ((_Str1_00[1] == 's') && (iVar3 = strncmp(_Str1_00,"/sfnts",6), iVar3 == 0)) goto LAB_008b33d6;
  (*(code *)unaff_ESI[8])();
  (*(code *)unaff_ESI[7])();
  _Str1 = _Str;
  _Str = _Str1_00;
  _Str1_00 = (char *)*unaff_ESI;
  goto joined_r0x008b32c6;
LAB_008b3342:
  FUN_008931d0(in_ECX,unaff_ESI + 0x13);
  iVar3 = FUN_008914a0(in_ECX,pcVar6);
  if (iVar3 != 0) {
    __security_check_cookie(local_8 ^ (uint)(local_10a + 0x106));
    return;
  }
  goto LAB_008b3110;
}

