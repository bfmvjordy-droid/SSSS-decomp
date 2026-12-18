// rea decompile_all
// name: FUN_004a2e20
// address: 0x4a2e20
// body: available
// range: 0x4a2e20-0x4a2edc inclusive
// range: 0x4a2ee0-0x4a30c5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x004a2e7d) */
/* WARNING: Removing unreachable block (ram,0x004a2e95) */
/* WARNING: Removing unreachable block (ram,0x004a2e97) */
/* WARNING: Removing unreachable block (ram,0x004a2e9b) */

void FUN_004a2e20(char *param_1,uint *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  char ****ppppcVar6;
  BOOL BVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  undefined1 auStack_2ac [2];
  undefined1 auStack_2aa [2];
  uint local_2a8;
  char *local_2a4;
  char ****local_2a0 [4];
  int local_290;
  uint local_28c;
  undefined1 local_284 [16];
  undefined4 local_274;
  undefined4 local_270;
  uint local_268;
  char local_264 [260];
  _WIN32_FIND_DATAA local_160;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = -1;
  puStack_10 = &LAB_00f26971;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)auStack_2ac;
  uVar3 = DAT_01ed6da0 ^ (uint)(auStack_2ac + -0xc);
  ExceptionList = &local_14;
  uVar2 = *param_2;
  local_2a4 = param_1;
  if (uVar2 != param_2[1]) {
    param_2[1] = uVar2;
    local_2a8 = uVar2;
  }
  if (param_1 != (char *)0x0) {
    local_28c = 0xf;
    local_290 = 0;
    local_2a0[0] = (char ****)((uint)local_2a0[0] & 0xffffff00);
    local_c = 0;
    local_270 = 0xf;
    local_274 = 0;
    local_284[0] = 0;
    pcVar4 = param_1;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_0040ee20(param_1,(int)pcVar4 - (int)(param_1 + 1));
    local_c._0_1_ = 1;
    FUN_0043aff0(local_2a0,uVar3);
    local_c = (uint)local_c._1_3_ << 8;
    FUN_0040e6c0();
    if (local_290 != 0) {
      ppppcVar6 = local_2a0[0];
      if (local_28c < 0x10) {
        ppppcVar6 = (char ****)local_2a0;
      }
      if (*(char *)((int)ppppcVar6 + local_290 + -1) == '\\') {
        uVar5 = FUN_004149e0(local_284,0,local_290 + -1);
        local_c._0_1_ = 2;
        FUN_0040e580(uVar5);
        local_c = (uint)local_c._1_3_ << 8;
        FUN_0040e6c0();
      }
    }
    ppppcVar6 = local_2a0[0];
    if (local_28c < 0x10) {
      ppppcVar6 = (char ****)local_2a0;
    }
    if (*(char *)ppppcVar6 != '\0') {
      FUN_004a3880(1,0x5c);
    }
    FUN_004a3880(1,0x2a);
    ppppcVar6 = local_2a0[0];
    if (local_28c < 0x10) {
      ppppcVar6 = (char ****)local_2a0;
    }
    local_2a4 = FindFirstFileA((LPCSTR)ppppcVar6,&local_160);
    if (local_2a4 != (char *)0xffffffff) {
      do {
        memset(&local_268,0,0x104);
        if (((byte)local_160.dwFileAttributes & 0x10) != 0) {
          local_268 = local_268 | 1;
        }
        strncpy(local_264,local_160.cFileName,0xff);
        puVar10 = (uint *)param_2[1];
        if ((&local_268 < puVar10) && (puVar9 = (uint *)*param_2, puVar9 <= &local_268)) {
          if (puVar10 == (uint *)param_2[2]) {
            FUN_004a3230();
          }
          puVar10 = (uint *)param_2[1];
          puVar9 = (uint *)((((int)&local_268 - (int)puVar9) / 0x104) * 0x104 + *param_2);
          if (puVar10 != (uint *)0x0) {
LAB_004a3067:
            for (iVar8 = 0x41; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
          }
        }
        else {
          if (puVar10 == (uint *)param_2[2]) {
            FUN_004a3230();
          }
          puVar10 = (uint *)param_2[1];
          if (puVar10 != (uint *)0x0) {
            puVar9 = &local_268;
            goto LAB_004a3067;
          }
        }
        pcVar4 = local_2a4;
        param_2[1] = param_2[1] + 0x104;
        BVar7 = FindNextFileA(local_2a4,&local_160);
      } while (BVar7 != 0);
      FindClose(pcVar4);
    }
    FUN_0040e6c0();
  }
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)auStack_2ac);
  return;
}

