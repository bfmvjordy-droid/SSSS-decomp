// rea decompile_all
// name: FUN_004a3f50
// address: 0x4a3f50
// body: available
// range: 0x4a3f50-0x4a40e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x004a3fe0) */
/* WARNING: Removing unreachable block (ram,0x004a3ffe) */
/* WARNING: Removing unreachable block (ram,0x004a3ff7) */

void FUN_004a3f50(char *param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f27ab0;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = 0;
  local_8 = 0;
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_14 = uVar2;
  FUN_0040ee20(param_1,(int)pcVar3 - (int)(param_1 + 1));
  local_8._0_1_ = 1;
  FUN_0043aff0(local_30,uVar2);
  local_8 = (uint)local_8._1_3_ << 8;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 4);
  EnterCriticalSection(lpCriticalSection);
  for (iVar5 = *(int *)(in_ECX + 0x2c); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x22c)) {
    iVar4 = _stricmp(param_1,(char *)(iVar5 + 0x28));
    if (iVar4 == 0) goto LAB_004a40ba;
  }
  iVar5 = *(int *)(in_ECX + 0x1c);
  if (iVar5 < *(int *)(in_ECX + 0x20)) {
    iVar4 = *(int *)(*(int *)(in_ECX + 0x28) + iVar5 * 4);
    *(int *)(in_ECX + 0x1c) = iVar5 + 1;
    LeaveCriticalSection(lpCriticalSection);
    iVar5 = FUN_004a48e0(param_2);
    if (iVar5 == 0) {
      EnterCriticalSection(lpCriticalSection);
      *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + -1;
      *(int *)(*(int *)(in_ECX + 0x28) + *(int *)(in_ECX + 0x1c) * 4) = iVar4;
    }
    else {
      EnterCriticalSection(lpCriticalSection);
      if (*(int *)(in_ECX + 0x30) == 0) {
        *(int *)(in_ECX + 0x30) = iVar4;
        *(int *)(in_ECX + 0x2c) = iVar4;
        *(undefined4 *)(iVar4 + 0x22c) = 0;
        *(undefined4 *)(iVar4 + 0x228) = 0;
      }
      else {
        *(int *)(*(int *)(in_ECX + 0x30) + 0x22c) = iVar4;
        *(undefined4 *)(iVar4 + 0x228) = *(undefined4 *)(in_ECX + 0x30);
        *(undefined4 *)(iVar4 + 0x22c) = 0;
        *(int *)(in_ECX + 0x30) = iVar4;
      }
    }
  }
LAB_004a40ba:
  LeaveCriticalSection(lpCriticalSection);
  FUN_0040e6c0();
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
  return;
}

