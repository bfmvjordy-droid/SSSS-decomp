// rea decompile_all
// name: FUN_00894a40
// address: 0x894a40
// body: available
// range: 0x894a40-0x894bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00894a40(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,int *param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int local_2c;
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_28 + 0x24);
  iVar2 = FUN_008914a0(param_2,param_3);
  if ((iVar2 == 0) && (iVar2 = FUN_008931b0(param_2,local_28 + 0x10,0x10), iVar2 == 0)) {
    iVar3 = CONCAT31(CONCAT21(CONCAT11(local_28[0x10],local_28[0x11]),local_28[0x12]),local_28[0x13]
                    ) + param_3;
    *param_5 = iVar3;
    iVar2 = CONCAT31(CONCAT21(CONCAT11(local_28[0x14],local_28[0x15]),local_28[0x16]),local_28[0x17]
                    ) + param_3;
    if ((CONCAT31(CONCAT21(CONCAT11(local_28[0x18],local_28[0x19]),local_28[0x1a]),local_28[0x1b]) +
         iVar3 == iVar2) &&
       ((iVar2 != param_3 && (iVar3 = FUN_008914a0(param_2,iVar2), iVar3 == 0)))) {
      local_28[0xf] = local_28[0x1f] + '\x01';
      iVar3 = FUN_008931b0(param_2,local_28,0x10);
      if (iVar3 == 0) {
        bVar5 = true;
        bVar1 = true;
        iVar3 = 0;
        do {
          if (local_28[iVar3] != '\0') {
            bVar5 = false;
          }
          if (local_28[iVar3] != local_28[iVar3 + 0x10]) {
            bVar1 = false;
          }
          if (local_28[iVar3 + 1] != '\0') {
            bVar5 = false;
          }
          if (local_28[iVar3 + 1] != local_28[iVar3 + 0x11]) {
            bVar1 = false;
          }
          if (local_28[iVar3 + 2] != '\0') {
            bVar5 = false;
          }
          if (local_28[iVar3 + 2] != local_28[iVar3 + 0x12]) {
            bVar1 = false;
          }
          if (local_28[iVar3 + 3] != '\0') {
            bVar5 = false;
          }
          if (local_28[iVar3 + 3] != local_28[iVar3 + 0x13]) {
            bVar1 = false;
          }
          iVar3 = iVar3 + 4;
        } while (iVar3 < 0x10);
        if ((bVar5) || (bVar1)) {
          local_2c = FUN_008914e0(param_2,8);
          uVar4 = FUN_008917b0(param_2,&local_2c);
          if ((local_2c == 0) && ((uVar4 & 0xffff) != 0xffffffff)) {
            iVar2 = (uVar4 & 0xffff) + iVar2;
            iVar3 = FUN_008914a0(param_2,iVar2);
            if (iVar3 == 0) {
              *param_4 = iVar2;
              __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
              return;
            }
          }
        }
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
  return;
}

