// rea decompile_all
// name: FUN_00b365b0
// address: 0xb365b0
// body: available
// range: 0xb365b0-0xb36e64 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b365b0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_68;
  undefined1 local_64 [4];
  int local_60 [23];
  
  local_60[0] = DAT_01b055e0;
  local_60[4] = DAT_01b055e0;
  local_60[8] = DAT_01b055e0;
  local_60[0xc] = DAT_01b055e0;
  local_60[1] = DAT_01b055e4;
  local_60[5] = DAT_01b055e4;
  local_60[9] = DAT_01b055e4;
  local_60[0xd] = DAT_01b055e4;
  local_60[0x11] = param_2[1];
  iVar7 = param_1[1] + 3 >> 2;
  local_60[2] = DAT_01b055e8;
  local_60[6] = DAT_01b055e8;
  local_60[10] = DAT_01b055e8;
  local_60[0xe] = DAT_01b055e8;
  local_60[3] = DAT_01b055ec;
  local_60[7] = DAT_01b055ec;
  local_60[0xb] = DAT_01b055ec;
  local_60[0xf] = DAT_01b055ec;
  iVar4 = local_60[0x11] + iVar7;
  iVar6 = 0;
  if ((int)(param_2[2] & 0x3fffffffU) < iVar4) {
    iVar1 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar1 <= iVar4) {
      iVar1 = iVar4;
    }
    FUN_009afb80(local_64,&PTR_vftable_01b05524,param_2,iVar1,0x30);
  }
  param_2[1] = param_2[1] + iVar7;
  local_60[0x12] = param_1[1];
  piVar2 = (int *)(local_60[0x11] * 0x30 + *param_2);
  iVar4 = 0;
  if (3 < local_60[0x12]) {
    local_60[0x11] = (local_60[0x12] - 4U >> 2) + 1;
    iVar4 = local_60[0x11] * 4;
    piVar3 = piVar2 + 8;
    piVar5 = piVar2 + 4;
    local_68 = 0;
    do {
      piVar8 = (int *)(*param_1 + local_68);
      iVar7 = iVar6 + 1;
      local_60[iVar6 * 4] = *piVar8;
      local_60[iVar6 * 4 + 1] = piVar8[1];
      local_60[iVar6 * 4 + 2] = piVar8[2];
      local_60[iVar6 * 4 + 3] = piVar8[3];
      if (iVar7 == 4) {
        *piVar2 = local_60[0];
        piVar2[1] = local_60[4];
        piVar2[2] = local_60[8];
        piVar2[3] = local_60[0xc];
        *piVar5 = local_60[1];
        piVar5[1] = local_60[5];
        piVar5[2] = local_60[9];
        piVar5[3] = local_60[0xd];
        *piVar3 = local_60[2];
        piVar3[1] = local_60[6];
        piVar3[2] = local_60[10];
        piVar3[3] = local_60[0xe];
        iVar7 = 0;
        piVar2 = piVar2 + 0xc;
        piVar5 = piVar5 + 0xc;
        piVar3 = piVar3 + 0xc;
      }
      piVar8 = (int *)(local_68 + 0x10 + *param_1);
      local_60[iVar7 * 4] = *piVar8;
      local_60[iVar7 * 4 + 1] = piVar8[1];
      local_60[iVar7 * 4 + 2] = piVar8[2];
      iVar6 = iVar7 + 1;
      local_60[iVar7 * 4 + 3] = piVar8[3];
      if (iVar6 == 4) {
        *piVar2 = local_60[0];
        piVar2[1] = local_60[4];
        piVar2[2] = local_60[8];
        piVar2[3] = local_60[0xc];
        *piVar5 = local_60[1];
        piVar5[1] = local_60[5];
        piVar5[2] = local_60[9];
        piVar5[3] = local_60[0xd];
        *piVar3 = local_60[2];
        piVar3[1] = local_60[6];
        piVar3[2] = local_60[10];
        piVar3[3] = local_60[0xe];
        iVar6 = 0;
        piVar2 = piVar2 + 0xc;
        piVar5 = piVar5 + 0xc;
        piVar3 = piVar3 + 0xc;
      }
      piVar8 = (int *)(local_68 + 0x20 + *param_1);
      local_60[iVar6 * 4] = *piVar8;
      local_60[iVar6 * 4 + 1] = piVar8[1];
      local_60[iVar6 * 4 + 2] = piVar8[2];
      iVar7 = iVar6 + 1;
      local_60[iVar6 * 4 + 3] = piVar8[3];
      if (iVar7 == 4) {
        *piVar2 = local_60[0];
        piVar2[1] = local_60[4];
        piVar2[2] = local_60[8];
        piVar2[3] = local_60[0xc];
        *piVar5 = local_60[1];
        piVar5[1] = local_60[5];
        piVar5[2] = local_60[9];
        piVar5[3] = local_60[0xd];
        *piVar3 = local_60[2];
        piVar3[1] = local_60[6];
        piVar3[2] = local_60[10];
        piVar3[3] = local_60[0xe];
        iVar7 = 0;
        piVar2 = piVar2 + 0xc;
        piVar5 = piVar5 + 0xc;
        piVar3 = piVar3 + 0xc;
      }
      piVar8 = (int *)(*param_1 + local_68 + 0x30);
      local_60[iVar7 * 4] = *piVar8;
      local_60[iVar7 * 4 + 1] = piVar8[1];
      local_60[iVar7 * 4 + 2] = piVar8[2];
      iVar6 = iVar7 + 1;
      local_60[iVar7 * 4 + 3] = piVar8[3];
      if (iVar6 == 4) {
        *piVar2 = local_60[0];
        piVar2[1] = local_60[4];
        piVar2[2] = local_60[8];
        piVar2[3] = local_60[0xc];
        *piVar5 = local_60[1];
        piVar5[1] = local_60[5];
        piVar5[2] = local_60[9];
        piVar5[3] = local_60[0xd];
        *piVar3 = local_60[2];
        piVar3[1] = local_60[6];
        piVar3[2] = local_60[10];
        piVar3[3] = local_60[0xe];
        iVar6 = 0;
        piVar2 = piVar2 + 0xc;
        piVar5 = piVar5 + 0xc;
        piVar3 = piVar3 + 0xc;
      }
      local_68 = local_68 + 0x40;
      local_60[0x11] = local_60[0x11] + -1;
    } while (local_60[0x11] != 0);
  }
  if (iVar4 < local_60[0x12]) {
    local_60[0x11] = iVar4 << 4;
    local_68 = local_60[0x12] - iVar4;
    piVar3 = piVar2 + 8;
    iVar4 = iVar6;
    do {
      piVar5 = (int *)(*param_1 + local_60[0x11]);
      local_60[iVar4 * 4] = *piVar5;
      local_60[iVar4 * 4 + 1] = piVar5[1];
      iVar7 = piVar5[3];
      iVar6 = iVar4 + 1;
      local_60[iVar4 * 4 + 2] = piVar5[2];
      local_60[iVar4 * 4 + 3] = iVar7;
      if (iVar6 == 4) {
        *piVar2 = local_60[0];
        piVar2[1] = local_60[4];
        piVar2[2] = local_60[8];
        piVar2[3] = local_60[0xc];
        piVar3[-4] = local_60[1];
        piVar3[-3] = local_60[5];
        piVar3[-2] = local_60[9];
        piVar3[-1] = local_60[0xd];
        *piVar3 = local_60[2];
        piVar3[1] = local_60[6];
        piVar3[2] = local_60[10];
        piVar3[3] = local_60[0xe];
        iVar6 = 0;
        piVar2 = piVar2 + 0xc;
        piVar3 = piVar3 + 0xc;
      }
      local_60[0x11] = local_60[0x11] + 0x10;
      local_68 = local_68 + -1;
      iVar4 = iVar6;
    } while (local_68 != 0);
  }
  if (iVar6 != 0) {
    if (iVar6 < 4) {
      iVar4 = 4 - iVar6;
      piVar3 = local_60 + iVar6 * 4;
      do {
        *piVar3 = local_60[0];
        piVar3[1] = local_60[1];
        piVar3[2] = local_60[2];
        iVar4 = iVar4 + -1;
        piVar3[3] = local_60[3];
        piVar3 = piVar3 + 4;
      } while (iVar4 != 0);
    }
    *piVar2 = local_60[0];
    piVar2[1] = local_60[4];
    piVar2[2] = local_60[8];
    piVar2[3] = local_60[0xc];
    piVar2[4] = local_60[1];
    piVar2[5] = local_60[5];
    piVar2[6] = local_60[9];
    piVar2[8] = local_60[2];
    piVar2[7] = local_60[0xd];
    piVar2[9] = local_60[6];
    piVar2[10] = local_60[10];
    piVar2[0xb] = local_60[0xe];
  }
  return;
}

