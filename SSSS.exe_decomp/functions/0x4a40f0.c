// rea decompile_all
// name: FUN_004a40f0
// address: 0x4a40f0
// body: available
// range: 0x4a40f0-0x4a426f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x004a4170) */
/* WARNING: Removing unreachable block (ram,0x004a418d) */
/* WARNING: Removing unreachable block (ram,0x004a4186) */

void FUN_004a40f0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *****_Str1;
  int iVar5;
  int in_ECX;
  char *****local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  char ****local_8;
  
  puStack_c = &LAB_00f25ec8;
  local_10 = ExceptionList;
  uVar3 = DAT_01ed6da0 ^ (uint)(local_30 + 0xb);
  ExceptionList = &local_10;
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (char *****)((uint)local_30[0] & 0xffffff00);
  local_8 = (char ****)0x0;
  pcVar4 = param_1;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_14 = uVar3;
  FUN_0040ee20(param_1,(int)pcVar4 - (int)(param_1 + 1));
  local_8._0_1_ = 1;
  FUN_0043aff0(local_30,uVar3);
  local_8 = (char ****)((uint)local_8._1_3_ << 8);
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  local_8 = (char ****)CONCAT31(local_8._1_3_,2);
  iVar2 = *(int *)(in_ECX + 0x2c);
  do {
    if (iVar2 == 0) {
LAB_004a41dc:
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
      FUN_0040e6c0();
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (uint)(local_30 + 0xb));
      return;
    }
    _Str1 = local_30[0];
    if (local_1c < 0x10) {
      _Str1 = (char *****)local_30;
    }
    iVar5 = _stricmp((char *)_Str1,(char *)(iVar2 + 0x28));
    if (iVar5 == 0) {
      FUN_004a4e00();
      if (*(int *)(iVar2 + 0x228) == 0) {
        *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(iVar2 + 0x22c);
      }
      else {
        *(undefined4 *)(*(int *)(iVar2 + 0x228) + 0x22c) = *(undefined4 *)(iVar2 + 0x22c);
      }
      if (*(int *)(iVar2 + 0x22c) == 0) {
        *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(iVar2 + 0x228);
      }
      else {
        *(undefined4 *)(*(int *)(iVar2 + 0x22c) + 0x228) = *(undefined4 *)(iVar2 + 0x228);
      }
      *(undefined4 *)(iVar2 + 0x22c) = 0;
      *(undefined4 *)(iVar2 + 0x228) = 0;
      *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + -1;
      *(int *)(*(int *)(in_ECX + 0x28) + *(int *)(in_ECX + 0x1c) * 4) = iVar2;
      goto LAB_004a41dc;
    }
    iVar2 = *(int *)(iVar2 + 0x22c);
  } while( true );
}

