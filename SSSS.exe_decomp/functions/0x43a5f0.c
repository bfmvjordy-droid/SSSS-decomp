// rea decompile_all
// name: FUN_0043a5f0
// address: 0x43a5f0
// body: available
// range: 0x43a5f0-0x43a712 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0043a5f0(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  char ****ppppcVar5;
  char *in_ECX;
  undefined1 local_4c [16];
  undefined4 local_3c;
  undefined4 local_38;
  char ****local_30 [4];
  int local_20;
  uint local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  char ***local_8;
  
  local_8 = (char ***)0xffffffff;
  puStack_c = &LAB_00f26358;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_30 + 0xb);
  ExceptionList = &local_10;
  local_14 = uVar2;
  if (in_ECX == (char *)0x0) {
    DAT_026b5e30 = 0;
  }
  else {
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (char ****)((uint)local_30[0] & 0xffffff00);
    local_8 = (char ***)0x0;
    local_38 = 0xf;
    local_3c = 0;
    local_4c[0] = 0;
    pcVar3 = in_ECX;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_0040ee20(in_ECX,(int)pcVar3 - (int)(in_ECX + 1));
    local_8._0_1_ = 1;
    FUN_0043aff0(local_30,uVar2);
    local_8 = (char ***)((uint)local_8._1_3_ << 8);
    FUN_0040e6c0();
    if (local_20 != 0) {
      ppppcVar5 = local_30[0];
      if (local_1c < 0x10) {
        ppppcVar5 = (char ****)local_30;
      }
      if (*(char *)((int)ppppcVar5 + local_20 + -1) == '\\') {
        uVar4 = FUN_004149e0(local_4c,0,local_20 + -1);
        local_8 = (char ***)CONCAT31(local_8._1_3_,2);
        FUN_0040e580(uVar4);
        FUN_0040e6c0();
      }
    }
    memset(&DAT_026b5e30,0,0x100);
    ppppcVar5 = local_30[0];
    if (local_1c < 0x10) {
      ppppcVar5 = (char ****)local_30;
    }
    strncpy(&DAT_026b5e30,(char *)ppppcVar5,0xff);
    FUN_0040e6c0();
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0xb));
  return;
}

