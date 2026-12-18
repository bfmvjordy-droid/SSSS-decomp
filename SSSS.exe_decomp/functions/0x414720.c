// rea decompile_all
// name: FUN_00414720
// address: 0x414720
// body: available
// range: 0x414720-0x414885 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00414720(undefined4 param_1,char *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  char ****_Source;
  int in_ECX;
  undefined1 local_54 [4];
  undefined1 local_50 [28];
  char ****local_34 [4];
  undefined4 local_24;
  uint local_20;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  char ***local_8;
  
  local_8 = (char ***)0xffffffff;
  puStack_c = &LAB_00f26560;
  local_10 = ExceptionList;
  local_18 = DAT_01ed6da0 ^ (uint)(local_34 + 0xc);
  ExceptionList = &local_10;
  if ((in_ECX != 0) && (param_2 != (char *)0x0)) {
    puVar3 = (undefined4 *)FUN_00415fd0(local_18);
    iVar4 = FUN_00414ea0();
    if (iVar4 == 0) {
      local_20 = 0xf;
      local_24 = 0;
      local_34[0] = (char ****)((uint)local_34[0] & 0xffffff00);
      pcVar5 = param_2;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_0040ee20(param_2,(int)pcVar5 - (int)(param_2 + 1));
      local_8 = (char ***)0x0;
      local_54[0] = 0x2e;
      iVar4 = FUN_00414b30(local_54,0,1);
      if (iVar4 != -1) {
        uVar6 = FUN_004149e0(local_50,0,iVar4);
        local_8 = (char ***)CONCAT31(local_8._1_3_,1);
        FUN_0040e580(uVar6);
        FUN_0040e6c0();
      }
      _Source = local_34[0];
      if (local_20 < 0x10) {
        _Source = (char ****)local_34;
      }
      strncpy((char *)(puVar3 + 3),(char *)_Source,0x20);
      *(undefined1 *)((int)puVar3 + 0x2b) = 0;
      if (param_3[2] == param_3[1]) {
        FUN_004042f0(param_3[1] * 2);
      }
      *(undefined4 **)(*param_3 + param_3[2] * 4) = puVar3;
      param_3[2] = param_3[2] + 1;
      FUN_0040e6c0();
    }
    else {
      piVar2 = (int *)puVar3[1];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        puVar3[1] = 0;
      }
      (**(code **)*puVar3)();
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)(local_34 + 0xc));
  return;
}

