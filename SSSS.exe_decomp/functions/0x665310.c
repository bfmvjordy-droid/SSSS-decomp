// rea decompile_all
// name: FUN_00665310
// address: 0x665310
// body: available
// range: 0x665310-0x6654c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00665310(int param_1,byte param_2)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  undefined4 local_60;
  short local_5c [32];
  int local_1c;
  int local_18;
  undefined4 local_14;
  uint local_10;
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
  local_14 = FUN_0051e850();
  local_10 = (uint)param_2;
  iVar6 = 0;
  uVar5 = 4;
  local_c = 0;
  do {
    iVar1 = FUN_0051d5b0(local_10,param_1);
    if (iVar1 == 0) break;
    iVar6 = iVar6 + 1;
    param_1 = param_1 + 1;
  } while (iVar6 < 4);
  if (iVar6 == 0) {
    return 0;
  }
  param_1 = param_1 + -1;
  psVar7 = local_5c;
  local_8 = param_1;
  local_c = iVar6;
  if (0 < iVar6) {
    local_18 = 10;
    uVar5 = 4;
    do {
      psVar2 = (short *)FUN_0051d5b0(local_10,local_8);
      if (psVar2 == (short *)0x0) break;
      psVar3 = (short *)FUN_00664e30(local_10,local_8);
      *psVar7 = *psVar3;
      if (*psVar2 == 0) {
        uVar5 = uVar5 + 2;
        psVar7 = psVar7 + 1;
      }
      else {
        psVar7[1] = *psVar2;
        local_60._0_2_ = (ushort)local_60 | 1 << ((char)local_18 - 6U & 0x1f);
        uVar5 = uVar5 + 4;
        psVar7 = psVar7 + 2;
      }
      iVar6 = local_18;
      if (((char)psVar2[1] != '\0') || (*(char *)((int)psVar2 + 3) != '\0')) {
        *(char *)psVar7 = (char)psVar2[1];
        *(char *)((int)psVar7 + 1) = *(char *)((int)psVar2 + 3);
        psVar7 = psVar7 + 1;
        uVar5 = uVar5 + 2;
        local_60._0_2_ = (ushort)local_60 | 1 << ((byte)iVar6 & 0x1f);
      }
      if (local_8 == 0) break;
      local_8 = local_8 + -1;
      local_18 = iVar6 + 1;
    } while (iVar6 + -9 < local_c);
  }
  for (; (uVar5 & 3) != 0; uVar5 = uVar5 + 1) {
  }
  local_60 = CONCAT22((short)param_1,(ushort)local_60);
  iVar6 = FUN_00664ea0(local_10);
  if (param_1 == iVar6) {
    local_60 = CONCAT22((short)param_1,(ushort)local_60) | 0x80000000;
  }
  if (param_2 == 1) {
    local_60 = local_60 | 8;
  }
  local_60 = CONCAT22(local_60._2_2_,(ushort)local_60 | (ushort)local_c);
  uVar4 = FUN_00663c30(local_1c,8,&local_60,uVar5);
  return uVar4;
}

