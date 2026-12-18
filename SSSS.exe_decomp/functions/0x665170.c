// rea decompile_all
// name: FUN_00665170
// address: 0x665170
// body: available
// range: 0x665170-0x665303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00665170(int param_1,byte param_2)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  short *psVar7;
  undefined4 local_60;
  short local_5c [32];
  int local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_1c = FUN_00667b90();
  if (local_1c == 0) {
    return 0;
  }
  local_60._0_2_ = 0;
  local_60._2_2_ = 0;
  local_5c[0] = 0;
  local_5c[1] = 0;
  local_5c[2] = 0;
  local_5c[3] = 0;
  local_5c[4] = 0;
  local_5c[5] = 0;
  local_5c[6] = 0;
  local_5c[7] = 0;
  local_5c[8] = 0;
  local_5c[9] = 0;
  local_5c[10] = 0;
  local_5c[0xb] = 0;
  local_5c[0xc] = 0;
  local_5c[0xd] = 0;
  local_5c[0xe] = 0;
  local_5c[0xf] = 0;
  local_5c[0x10] = 0;
  local_5c[0x11] = 0;
  local_5c[0x12] = 0;
  local_5c[0x13] = 0;
  local_5c[0x14] = 0;
  local_5c[0x15] = 0;
  local_5c[0x16] = 0;
  local_5c[0x17] = 0;
  local_5c[0x18] = 0;
  local_5c[0x19] = 0;
  local_5c[0x1a] = 0;
  local_5c[0x1b] = 0;
  local_5c[0x1c] = 0;
  local_5c[0x1d] = 0;
  local_18 = FUN_0051e850();
  local_14 = (uint)param_2;
  uVar6 = 4;
  local_10 = 0;
  psVar7 = local_5c;
  local_8 = param_1;
  local_c = 10;
  while (psVar2 = (short *)FUN_0051d5b0(local_14,local_8), psVar2 != (short *)0x0) {
    psVar3 = (short *)FUN_00664e30(local_14,local_8);
    *psVar7 = *psVar3;
    if (*psVar2 == 0) {
      uVar6 = uVar6 + 2;
      psVar7 = psVar7 + 1;
    }
    else {
      psVar7[1] = *psVar2;
      local_60._0_2_ = (ushort)local_60 | 1 << ((char)local_c - 6U & 0x1f);
      uVar6 = uVar6 + 4;
      psVar7 = psVar7 + 2;
    }
    if (((char)psVar2[1] != '\0') || (*(char *)((int)psVar2 + 3) != '\0')) {
      *(char *)psVar7 = (char)psVar2[1];
      *(char *)((int)psVar7 + 1) = *(char *)((int)psVar2 + 3);
      psVar7 = psVar7 + 1;
      uVar6 = uVar6 + 2;
      local_60._0_2_ = (ushort)local_60 | 1 << ((byte)local_c & 0x1f);
    }
    local_10 = local_10 + 1;
    local_c = local_c + 1;
    if ((local_8 == 0) || (local_8 = local_8 + -1, 0xd < local_c)) break;
  }
  iVar1 = local_10;
  if ((uVar6 & 3) != 0) {
    do {
      uVar6 = uVar6 + 1;
    } while ((uVar6 & 3) != 0);
  }
  if (local_10 == 0) {
    return 0;
  }
  local_60 = CONCAT22((short)param_1,(ushort)local_60);
  iVar4 = FUN_00664ea0(local_14);
  if (param_1 == iVar4) {
    local_60 = CONCAT22((short)param_1,(ushort)local_60) | 0x80000000;
  }
  if (param_2 == 1) {
    local_60 = local_60 | 8;
  }
  local_60 = CONCAT22(local_60._2_2_,(ushort)local_60 | (ushort)iVar1);
  uVar5 = FUN_00663c30(local_1c,8,&local_60,uVar6);
  return uVar5;
}

