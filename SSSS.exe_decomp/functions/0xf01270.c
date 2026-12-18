// rea decompile_all
// name: FUN_00f01270
// address: 0xf01270
// body: available
// range: 0xf01270-0xf01404 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00f01270(int param_1,undefined4 *param_2,int param_3,int param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  char local_36;
  char local_35;
  int local_34 [12];
  
  param_5[1] = 0;
  if (0 < param_3) {
    do {
      if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,param_5,0x10);
      }
      puVar1 = (undefined4 *)(param_5[1] * 0x10 + *param_5);
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      param_5[1] = param_5[1] + 1;
      param_3 = param_3 + -1;
      param_2 = param_2 + 4;
    } while (param_3 != 0);
  }
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_34[4] = 0;
  local_34[5] = 0;
  local_34[6] = 0;
  local_34[7] = 0;
  local_34[8] = 0;
  if (*(char *)(param_1 + 1) != '\0') {
    FUN_00ef9c40(param_5,local_34 + 5,local_34 + 1);
  }
  if (1 < param_5[1]) {
    FUN_00f02570(*param_5,0,param_5[1] + -1,&LAB_00ef98a0);
  }
  FUN_00efa1d0(*(undefined4 *)(param_1 + 4),param_5,local_34);
  if ((*(char *)(param_1 + 2) != '\0') && (local_34[0] < 300)) {
    FUN_00efc730(param_5,0x3a83126f);
  }
  local_36 = '\x01';
  cVar3 = '\0';
  while ((cVar3 == '\0' || (local_36 != '\0'))) {
    local_35 = local_36 == '\0';
    iVar2 = 0;
    if (0 < param_5[1]) {
      iVar4 = 0;
      do {
        *(undefined4 *)(iVar4 + 0xc + *param_5) = 0;
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 0x10;
      } while (iVar2 < param_5[1]);
    }
    *(undefined4 *)(param_4 + 8) = 0;
    FUN_00f00d40(param_1,param_5,0,param_5[1] + -1,param_4);
    FUN_00efe8a0(param_4,param_5);
    FUN_00efac90(param_5);
    FUN_00efccd0(param_4,0,param_5[1] + -1,param_1,&local_36);
    FUN_00efac90(param_5);
    cVar3 = local_35;
  }
  if (*(char *)(param_1 + 1) != '\0') {
    FUN_00efa030(param_5,local_34 + 5,local_34 + 1);
  }
  return;
}

