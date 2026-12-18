// rea decompile_all
// name: FUN_009e6180
// address: 0x9e6180
// body: available
// range: 0x9e6180-0x9e6392 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_009e6180(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  int local_c4 [2];
  sockaddr local_bc;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined1 *local_8c;
  undefined4 local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  memset(&local_bc,0,0x10);
  local_bc.sa_family = 2;
  local_bc.sa_data._0_2_ = htons((u_short)param_3);
  pcVar1 = (char *)FUN_009e6010();
  if (*pcVar1 == '\0') {
    local_ac = 0;
    local_a0 = 0;
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    local_8c = local_80;
    local_a8 = 2;
    local_a4 = 1;
    local_84 = 0x80000080;
    local_88 = 1;
    local_80[0] = 0;
    FUN_009e0170(&local_8c,&DAT_019f0cec,param_3);
    iVar2 = getaddrinfo(param_2,local_8c,&local_ac,local_c4);
    if (iVar2 != 0) {
      *param_1 = 1;
      local_88 = 0;
      if (-1 < (int)local_84) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(local_8c,local_84 & 0x3fffffff);
      }
      return param_1;
    }
    iVar2 = local_c4[0];
    if (local_c4[0] != 0) {
      do {
        if (*(int *)(iVar2 + 4) == 2) {
          memcpy(local_bc.sa_data + 2,(void *)(*(int *)(iVar2 + 0x18) + 4),4);
        }
        piVar3 = (int *)(iVar2 + 0x1c);
        iVar2 = *piVar3;
      } while (*piVar3 != 0);
    }
    freeaddrinfo(local_c4[0]);
    local_88 = 0;
    if (-1 < (int)local_84) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(local_8c,local_84 & 0x3fffffff);
    }
  }
  else {
    iVar2 = inet_pton(2,param_2,local_c4);
    if (iVar2 != 1) goto LAB_009e6334;
    local_bc.sa_data[2] = (undefined1)local_c4[0];
    local_bc.sa_data[3] = local_c4[0]._1_1_;
    local_bc.sa_data[4] = local_c4[0]._2_1_;
    local_bc.sa_data[5] = local_c4[0]._3_1_;
  }
  if ((in_ECX[8] != -1) || (piVar3 = (int *)FUN_009e5e60(local_c4), *piVar3 == 0)) {
    iVar2 = connect(in_ECX[8],&local_bc,0x10);
    if ((-1 < iVar2) || (iVar2 = WSAGetLastError(), iVar2 == 0x2733)) {
      *param_1 = 0;
      return param_1;
    }
    (**(code **)(*in_ECX + 0x14))();
  }
LAB_009e6334:
  *param_1 = 1;
  return param_1;
}

