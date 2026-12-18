// rea decompile_all
// name: FUN_00414890
// address: 0x414890
// body: available
// range: 0x414890-0x4149bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00414890(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  char *in_ECX;
  undefined4 *puVar6;
  char local_2c [36];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_2c + 0x28);
  if (DAT_026b5e20 == 0) {
    puVar3 = (undefined4 *)FUN_00401290();
  }
  else {
    puVar3 = (undefined4 *)(*DAT_026b62ec)(0x30,0x10,0,0xffffffff,0);
  }
  puVar6 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = 0;
    *puVar3 = &PTR_FUN_01a7e998;
    puVar6 = puVar3;
  }
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '\0';
  local_2c[5] = '\0';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_2c[8] = '\0';
  local_2c[9] = '\0';
  local_2c[10] = '\0';
  local_2c[0xb] = '\0';
  local_2c[0xc] = '\0';
  local_2c[0xd] = '\0';
  local_2c[0xe] = '\0';
  local_2c[0xf] = '\0';
  local_2c[0x10] = '\0';
  local_2c[0x11] = '\0';
  local_2c[0x12] = '\0';
  local_2c[0x13] = '\0';
  local_2c[0x14] = '\0';
  local_2c[0x15] = '\0';
  local_2c[0x16] = '\0';
  local_2c[0x17] = '\0';
  local_2c[0x18] = '\0';
  local_2c[0x19] = '\0';
  local_2c[0x1a] = '\0';
  local_2c[0x1b] = '\0';
  local_2c[0x1c] = '\0';
  local_2c[0x1d] = '\0';
  local_2c[0x1e] = '\0';
  local_2c[0x1f] = '\0';
  local_2c[0x20] = 0;
  strncpy(local_2c,in_ECX,0x20);
  pcVar4 = strchr(local_2c,0x2e);
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = '\0';
  }
  strncpy((char *)(puVar6 + 2),local_2c,0x20);
  *(undefined1 *)((int)puVar6 + 0x27) = 0;
  iVar5 = FUN_00412980();
  piVar1 = puVar6 + 1;
  iVar5 = (**(code **)(**(int **)(iVar5 + 4) + 0x1a8))(*(int **)(iVar5 + 4),param_1,piVar1);
  if (iVar5 == 1) {
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *piVar1 = 0;
    }
    (**(code **)*puVar6)();
    __security_check_cookie(local_8 ^ (uint)(local_2c + 0x28));
    return;
  }
  if (param_2[2] == param_2[1]) {
    FUN_004042f0(param_2[1] * 2);
  }
  *(undefined4 **)(*param_2 + param_2[2] * 4) = puVar6;
  param_2[2] = param_2[2] + 1;
  __security_check_cookie(local_8 ^ (uint)(local_2c + 0x28));
  return;
}

