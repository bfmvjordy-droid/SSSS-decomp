// rea decompile_all
// name: FUN_009232e3
// address: 0x9232e3
// body: available
// range: 0x9232e3-0x9233fa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009232e3(byte param_1,int param_2,undefined1 *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *local_12c;
  char local_128 [256];
  byte abStack_28 [16];
  byte local_18 [16];
  undefined4 local_8;
  
  uVar2 = DAT_01ed6da0 ^ (uint)(local_18 + 0x14);
  local_8 = uVar2;
  bVar4 = param_1 >> 4;
  iVar7 = 0;
  do {
    bVar4 = bVar4 * ((param_1 & 1) << 3 | 5) + (param_1 & 0xe | 1) & 0xf;
    local_18[iVar7] = bVar4;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x10);
  local_12c = local_128;
  iVar7 = 0;
  do {
    bVar4 = (local_18 + iVar7)[param_2 - (int)local_18];
    bVar5 = bVar4 >> 4;
    iVar8 = 0;
    do {
      bVar5 = bVar5 * ((bVar4 & 1) << 3 | 5) + (bVar4 & 0xe | 1) & 0xf;
      abStack_28[iVar8] = bVar5;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x10);
    bVar4 = local_18[iVar7];
    iVar8 = 0;
    do {
      local_12c[iVar8] = abStack_28[iVar8] | bVar4 << 4;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x10);
    local_12c = local_12c + 0x10;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x10);
  uVar3 = 0;
  pcVar6 = param_3 + 1;
  iVar7 = 0x100;
  do {
    uVar3 = uVar3 + 0x11 & 0xff;
    cVar1 = local_128[uVar3];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *pcVar6 = cVar1;
      pcVar6 = pcVar6 + 1;
    }
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *param_3 = 0;
  param_3[0xff] = 0xff;
  __security_check_cookie(uVar2 ^ (uint)(local_18 + 0x14));
  return;
}

