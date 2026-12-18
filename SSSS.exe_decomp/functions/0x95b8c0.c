// rea decompile_all
// name: FUN_0095b8c0
// address: 0x95b8c0
// body: available
// range: 0x95b8c0-0x95bbb8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0095b8c0(uint param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 local_10 [4];
  int local_c;
  uint local_8;
  
  iVar5 = param_1;
  param_3[3] = -1;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[5] = 0;
  param_3[4] = -1;
  iVar3 = *(int *)(param_1 + 0x14e8);
  *(undefined4 *)(param_1 + 0x16b0) = 0;
  iVar4 = *(int *)(param_1 + 0x14ec);
  *(undefined4 *)(param_1 + 0x1644) = *(undefined4 *)(param_1 + 0x1450);
  (**(code **)(*param_2 + 0x18))(param_2,1,0x7fffffff,(uint *)(param_1 + 0x1628));
  uVar6 = *(uint *)(param_1 + 0x1628);
  puVar12 = (undefined1 *)(uVar6 & 0xfffffffc);
  iVar9 = uVar6 - (int)puVar12;
  iVar10 = iVar9 * 8;
  uVar6 = CONCAT31(CONCAT21(CONCAT11(*puVar12,puVar12[1]),puVar12[2]),puVar12[3]) <<
          ((byte)iVar10 & 0x1f);
  uVar7 = CONCAT31(CONCAT21(CONCAT11(puVar12[4],puVar12[5]),puVar12[6]),puVar12[7]);
  if (iVar10 != 0) {
    uVar6 = uVar7 >> ((char)iVar9 * -8 + 0x20U & 0x1f) | uVar6;
    uVar7 = uVar7 << ((byte)iVar10 & 0x1f);
  }
  local_8 = CONCAT31(CONCAT21(CONCAT11(puVar12[8],puVar12[9]),puVar12[10]),puVar12[0xb]);
  iVar9 = (uVar6 & 0xff) - 1;
  puVar13 = puVar12 + 0xc;
  *(int *)(param_1 + 0x15d4) = *(int *)(param_1 + 0x1464) * iVar9 + -1;
  *(int *)(param_1 + 0x15d8) = iVar9;
  *(undefined4 *)(param_1 + 0x15dc) = 0xffffffff;
  if (iVar10 < 0x1b) {
    iVar10 = iVar10 + 5;
    *(uint *)(param_1 + 0x1588) = uVar7 >> 0x1b;
    param_1 = uVar7 << 5;
  }
  else {
    iVar10 = iVar10 + -0x1b;
    if (iVar10 == 0) {
      *(uint *)(param_1 + 0x1588) = uVar7 >> 0x1b;
    }
    else {
      *(uint *)(param_1 + 0x1588) = (local_8 >> (5 - (byte)iVar10 & 0x1f) | uVar7) >> 0x1b;
      local_8 = local_8 << ((byte)iVar10 & 0x1f);
    }
    uVar2 = *puVar13;
    puVar13 = puVar12 + 0x10;
    param_1 = local_8;
    local_8 = CONCAT31(CONCAT21(CONCAT11(uVar2,puVar12[0xd]),puVar12[0xe]),puVar12[0xf]);
  }
  FUN_009585d0(iVar5 + 0x158c);
  FUN_009585d0(iVar5 + 0x15b0);
  FUN_009585f0(iVar5);
  if ((int)param_1 < 0) {
    local_c = *(int *)(iVar5 + 0x1628);
    iVar9 = iVar10 + 7;
    iVar11 = iVar10;
    do {
      iVar10 = iVar11 + 9;
      iVar8 = iVar9 + 9;
      if (iVar10 < 0x20) {
        param_1 = param_1 << 9;
      }
      else {
        iVar10 = iVar11 + -0x17;
        param_1 = local_8 << ((byte)iVar10 & 0x1f);
        local_8 = CONCAT31(CONCAT21(CONCAT11(*puVar13,puVar13[1]),puVar13[2]),puVar13[3]);
        iVar8 = iVar9 + -0x17;
        puVar13 = puVar13 + 4;
      }
      if (*(int *)(iVar5 + 0x162c) <= (int)(puVar13 + ((iVar8 >> 3) - local_c) + -8)) {
        return;
      }
      iVar9 = iVar8;
      iVar11 = iVar10;
    } while ((int)param_1 < 0);
  }
  uVar6 = iVar10 + 1;
  if (0x1f < (int)uVar6) {
    uVar6 = iVar10 - 0x1f;
    puVar13 = puVar13 + 4;
  }
  piVar1 = (int *)(iVar5 + 0x1628);
  *(uint *)(iVar5 + 0x1630) = uVar6 & 7;
  FUN_0095f4e0(piVar1,puVar13 + (((int)((uVar6 - (uVar6 & 7)) + 7) >> 3) - *piVar1) + -8,piVar1,
               local_10);
  (**(code **)(*param_2 + 0x20))(param_2,0,iVar5 + 0x1628);
  (**(code **)(*param_2 + 0x1c))(param_2,1,local_10);
  (**(code **)(iVar5 + 0x155c))(iVar5,param_2);
  if (*(int *)(iVar5 + 0x15e0) <= *(int *)(iVar5 + 0x15d4)) {
    param_3[5] = 1;
  }
  *param_3 = *(int *)(iVar5 + 0x14e8) - iVar3;
  param_3[1] = *(int *)(iVar5 + 0x14ec) - iVar4;
  param_3[2] = *(int *)(iVar5 + 0x16b0);
  FUN_0095cd60(iVar5,param_3 + 3,param_3 + 4);
  return;
}

