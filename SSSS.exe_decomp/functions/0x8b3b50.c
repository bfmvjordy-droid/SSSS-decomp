// rea decompile_all
// name: FUN_008b3b50
// address: 0x8b3b50
// body: available
// range: 0x8b3b50-0x8b3cd2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008b3b50(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  char cVar8;
  char *in_ECX;
  byte *pbVar9;
  char *local_110;
  char local_109;
  byte local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_108 + 0x104);
  iVar2 = *(int *)(param_3 + 0x68);
  iVar4 = FUN_008914a0(iVar2,param_2);
  if (iVar4 == 0) {
    pbVar9 = local_108;
    local_109 = '\x01';
    bVar3 = false;
    pbVar7 = pbVar9;
    local_110 = in_ECX;
    while (local_110 < in_ECX + param_1) {
      if (pbVar7 <= pbVar9) {
        iVar4 = FUN_00891510(iVar2);
        uVar5 = *(int *)(iVar2 + 4) - iVar4;
        if (uVar5 == 0) goto LAB_008b3cbd;
        if (0xff < uVar5) {
          uVar5 = 0x100;
        }
        iVar6 = FUN_008931b0(iVar2,local_108,uVar5);
        if (iVar6 != 0) break;
        pbVar9 = local_108;
        iVar6 = FUN_00891510(iVar2);
        pbVar7 = pbVar9 + (iVar6 - iVar4);
      }
      bVar1 = *pbVar9;
      if (bVar1 - 0x30 < 10) {
        cVar8 = bVar1 - 0x30;
LAB_008b3c61:
        if (local_109 == '\0') {
          *local_110 = *local_110 + cVar8;
          local_110 = local_110 + 1;
        }
        else {
          *local_110 = cVar8 << 4;
        }
        local_109 = '\x01' - local_109;
        if (bVar3) break;
      }
      else {
        if ((0x60 < bVar1) && (bVar1 < 0x67)) {
          cVar8 = bVar1 + 0x9f;
          goto LAB_008b3c61;
        }
        if ((0x40 < bVar1) && (bVar1 < 0x47)) {
          cVar8 = bVar1 - 0x37;
          goto LAB_008b3c61;
        }
        if ((((bVar1 != 0x20) && (bVar1 != 9)) && (bVar1 != 0xd)) &&
           (((bVar1 != 10 && (bVar1 != 0xc)) && (bVar1 != 0)))) {
          if (bVar1 != 0x3e) {
LAB_008b3cbd:
            __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
            return;
          }
          cVar8 = '\0';
          bVar3 = true;
          goto LAB_008b3c61;
        }
      }
      pbVar9 = pbVar9 + 1;
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return;
}

