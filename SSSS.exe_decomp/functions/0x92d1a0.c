// rea decompile_all
// name: FUN_0092d1a0
// address: 0x92d1a0
// body: available
// range: 0x92d1a0-0x92d3e7 inclusive
// range: 0x92d3ea-0x92d467 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0092d1a0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_1f8;
  int *local_1f4;
  undefined4 local_1ec;
  undefined1 local_1e8 [64];
  int local_1a8;
  undefined4 local_1a4;
  undefined1 local_1a0 [176];
  int local_f0;
  int local_ec;
  int local_e8 [44];
  uint local_38;
  undefined1 local_34 [48];
  
  local_38 = DAT_01ed6da0 ^ (uint)(local_34 + 0x30);
  local_ec = 0;
  memset(local_e8,0,0xac);
  local_1a4 = 0;
  memset(local_1a0,0,0xac);
  local_1ec = 0;
  memset(local_1e8,0,0x3c);
  local_1a8 = 0;
  if (param_1 == 0) {
    FUN_0091ec08(0,"E2010052712M",0xfffffffe);
LAB_0092d458:
    __security_check_cookie(local_38 ^ (uint)(local_34 + 0x30));
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  local_1f4 = *(int **)(param_1 + 0x130);
  while( true ) {
    if (local_1f4 == (int *)0x0) goto LAB_0092d3bd;
    local_f0 = *local_1f4;
    if (*(int *)(local_f0 + 0x34) == *param_2) break;
    local_1f4 = (int *)local_1f4[1];
  }
  local_1a8 = 1;
  puVar3 = (undefined4 *)(local_f0 + 0x30);
  puVar4 = &local_1a4;
  for (iVar2 = 0x2c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(local_f0 + 0xe0);
  puVar4 = &local_1ec;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (local_1f4 == *(int **)(param_1 + 0x130)) {
    *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(*(int *)(param_1 + 0x130) + 4);
    if (*(int *)(param_1 + 0x130) == 0) {
      *(undefined4 *)(param_1 + 0x134) = 0;
    }
  }
  else {
    for (local_1f8 = *(int *)(param_1 + 0x130);
        (local_1f8 != 0 && (*(int **)(local_1f8 + 4) != local_1f4));
        local_1f8 = *(int *)(local_1f8 + 4)) {
    }
    if ((local_1f8 != 0) &&
       (*(undefined4 *)(local_1f8 + 4) = *(undefined4 *)(*(int *)(local_1f8 + 4) + 4),
       local_1f4 == *(int **)(param_1 + 0x134))) {
      *(int *)(param_1 + 0x134) = local_1f8;
    }
  }
  local_1f4[1] = 0;
  *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + -1;
LAB_0092d3bd:
  if (local_1a8 == 0) {
    FUN_00940340(&local_ec,&DAT_01ffd4b8);
    if ((local_ec == 0) || (local_e8[0] != *param_2)) goto LAB_0092d458;
    FUN_009403c0(local_34,&local_1a4,&local_1ec,&DAT_01ffd4b8);
  }
  FUN_00940420(&local_1a4,&local_1ec,&DAT_01ffd4b8);
  iVar2 = FUN_0092f170();
  if (iVar2 == 1) {
    FUN_0092d730(uVar1,param_2);
  }
  goto LAB_0092d458;
}

