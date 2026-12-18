// rea decompile_all
// name: FUN_009235f8
// address: 0x9235f8
// body: available
// range: 0x9235f8-0x923954 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_009235f8(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5,
            uint *param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  ushort uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  
  if (param_2 < 0x40) {
    return 0xfffffffe;
  }
  *param_6 = 0;
  local_10 = 0;
  local_14 = 0;
  local_1c = 0;
  local_18 = 0;
  local_20 = 0;
  if (((CONCAT21(CONCAT11(param_1[1],param_1[2]),param_1[3]) & 0x7f7f7f7f |
       (*param_1 & 0x7f) << 0x18) == 0x48434100) &&
     (uVar11 = (uint)CONCAT11(param_1[6],param_1[7]),
     (CONCAT21(CONCAT11(param_1[9],param_1[10]),param_1[0xb]) & 0x7f7f7f7f |
     (param_1[8] & 0x7f) << 0x18) == 0x666d7400)) {
    bVar3 = param_1[0xc];
    uVar16 = (uint)CONCAT21(CONCAT11(param_1[0xd],param_1[0xe]),param_1[0xf]);
    bVar4 = param_1[0x11];
    bVar5 = param_1[0x12];
    bVar6 = param_1[0x13];
    uVar12 = (uint)CONCAT11(param_1[0x14],param_1[0x15]);
    bVar7 = param_1[0x17];
    bVar8 = param_1[0x16];
    uVar13 = CONCAT31(CONCAT21(CONCAT11(param_1[0x18],param_1[0x19]),param_1[0x1a]),param_1[0x1b]) &
             0x7f7f7f7f;
    if (uVar13 == 0x636f6d70) {
      uVar9 = CONCAT11(param_1[0x1c],param_1[0x1d]);
      param_1 = param_1 + 0x28;
    }
    else {
      if (uVar13 != 0x64656300) {
        return 0xfffffffe;
      }
      uVar9 = CONCAT11(param_1[0x1c],param_1[0x1d]);
      param_1 = param_1 + 0x24;
    }
    uVar13 = (uint)uVar9;
    if ((CONCAT21(CONCAT11(param_1[1],param_1[2]),param_1[3]) & 0x7f7f7f7f |
        (*param_1 & 0x7f) << 0x18) == 0x61746800) {
      param_1 = param_1 + 6;
    }
    if ((CONCAT21(CONCAT11(param_1[1],param_1[2]),param_1[3]) & 0x7f7f7f7f |
        (*param_1 & 0x7f) << 0x18) == 0x6c6f6f70) {
      iVar14 = CONCAT31(CONCAT21(CONCAT11(param_1[4],param_1[5]),param_1[6]),param_1[7]);
      iVar15 = CONCAT31(CONCAT21(CONCAT11(param_1[8],param_1[9]),param_1[10]),param_1[0xb]);
      pbVar1 = param_1 + 0xf;
      pbVar2 = param_1 + 0xe;
      local_14 = iVar14 * uVar13 + uVar11;
      local_18 = (iVar14 * 0x400 - uVar12) + (uint)CONCAT11(param_1[0xc],param_1[0xd]);
      param_1 = param_1 + 0x10;
      local_1c = (iVar15 + 1) * uVar13 + uVar11;
      local_20 = ((iVar15 + 1) * 0x400 - (uint)CONCAT11(*pbVar2,*pbVar1)) - uVar12;
      local_10 = 0xffffffff;
    }
    if ((CONCAT21(CONCAT11(param_1[1],param_1[2]),param_1[3]) & 0x7f7f7f7f |
        (*param_1 & 0x7f) << 0x18) == 0x63697068) {
      param_1 = param_1 + 6;
    }
    if ((CONCAT21(CONCAT11(param_1[1],param_1[2]),param_1[3]) & 0x7f7f7f7f |
        (*param_1 & 0x7f) << 0x18) == 0x72766100) {
      local_24 = CONCAT31(CONCAT21(CONCAT11(param_1[4],param_1[5]),param_1[6]),param_1[7]);
    }
    else {
      local_24 = 0x3f800000;
    }
    FUN_0091f259(param_5,0x44);
    param_5[0xc] = local_24;
    param_5[1] = (uint)bVar3;
    param_5[6] = local_10;
    param_5[7] = local_14;
    param_5[9] = local_18;
    param_5[2] = uVar16;
    param_5[8] = local_1c;
    param_5[10] = local_20;
    param_5[0xb] = 1;
    param_5[0x10] = 1;
    *param_5 = 3;
    param_5[3] = ((uint)CONCAT21(CONCAT11(bVar4,bVar5),bVar6) * 0x400 - (uint)CONCAT11(bVar8,bVar7))
                 - uVar12;
    param_5[4] = uVar11;
    param_5[5] = (int)(uVar16 * uVar13) >> 7;
    param_5[0xd] = uVar11;
    param_5[0xe] = uVar13;
    param_5[0xf] = 0x400;
    *param_6 = uVar11;
    uVar10 = 0;
  }
  else {
    uVar10 = 0xfffffffe;
  }
  return uVar10;
}

