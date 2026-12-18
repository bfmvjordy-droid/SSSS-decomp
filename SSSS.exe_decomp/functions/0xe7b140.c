// rea decompile_all
// name: FUN_00e7b140
// address: 0xe7b140
// body: available
// range: 0xe7b140-0xe7b60c inclusive
// range: 0xe7b610-0xe7b633 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e7b140(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int local_30;
  int local_28;
  int local_18;
  int local_14;
  
  iVar6 = 0;
  iVar8 = 1;
  uVar7 = param_2 + 3U >> 2;
  local_18 = 2;
  local_14 = 3;
  local_30 = 0;
  puVar4 = param_3;
  if (3 < uVar7) {
    local_28 = (uVar7 - 4 >> 2) + 1;
    local_30 = local_28 * 4;
    puVar3 = param_3 + 9;
    puVar5 = (undefined4 *)(param_1 + 0x50);
    do {
      *puVar4 = puVar5[-0x14];
      puVar4[1] = puVar5[-0x13];
      puVar4[2] = puVar5[-0x12];
      puVar4[3] = puVar5[-0x11];
      puVar3[-5] = puVar5[-0x10];
      puVar3[-4] = puVar5[-0xf];
      puVar3[-3] = puVar5[-0xe];
      puVar3[-2] = puVar5[-0xd];
      puVar3[-1] = puVar5[-0xc];
      *puVar3 = puVar5[-0xb];
      puVar3[1] = puVar5[-10];
      puVar3[2] = puVar5[-9];
      puVar3[3] = iVar6;
      puVar3[4] = iVar8;
      puVar3[5] = local_18;
      puVar3[6] = local_14;
      uVar1 = puVar3[-8];
      puVar3[-8] = puVar3[-5];
      puVar3[-5] = uVar1;
      uVar2 = puVar5[-8];
      uVar1 = puVar3[-7];
      puVar3[-7] = puVar3[-1];
      puVar3[-1] = uVar1;
      uVar1 = puVar3[-6];
      puVar3[-6] = puVar3[3];
      puVar3[3] = uVar1;
      uVar1 = puVar3[-3];
      puVar3[-3] = *puVar3;
      *puVar3 = uVar1;
      uVar1 = puVar3[-2];
      puVar3[-2] = puVar3[4];
      puVar3[4] = uVar1;
      uVar1 = puVar3[2];
      puVar3[2] = puVar3[5];
      puVar3[5] = uVar1;
      puVar3[7] = uVar2;
      puVar3[8] = puVar5[-7];
      puVar3[9] = puVar5[-6];
      puVar3[10] = puVar5[-5];
      puVar3[0xb] = puVar5[-4];
      puVar3[0xc] = puVar5[-3];
      puVar3[0xd] = puVar5[-2];
      puVar3[0xe] = puVar5[-1];
      puVar3[0xf] = *puVar5;
      puVar3[0x10] = puVar5[1];
      puVar3[0x11] = puVar5[2];
      puVar3[0x12] = puVar5[3];
      puVar3[0x13] = iVar6 + 4;
      puVar3[0x14] = iVar8 + 4;
      puVar3[0x15] = local_18 + 4;
      puVar3[0x16] = local_14 + 4;
      uVar1 = puVar3[8];
      puVar3[8] = puVar3[0xb];
      puVar3[0xb] = uVar1;
      uVar2 = puVar5[4];
      uVar1 = puVar3[9];
      puVar3[9] = puVar3[0xf];
      puVar3[0xf] = uVar1;
      uVar1 = puVar3[10];
      puVar3[10] = puVar3[0x13];
      puVar3[0x13] = uVar1;
      uVar1 = puVar3[0xd];
      puVar3[0xd] = puVar3[0x10];
      puVar3[0x10] = uVar1;
      uVar1 = puVar3[0xe];
      puVar3[0xe] = puVar3[0x14];
      puVar3[0x14] = uVar1;
      uVar1 = puVar3[0x12];
      puVar3[0x12] = puVar3[0x15];
      puVar3[0x15] = uVar1;
      puVar3[0x17] = uVar2;
      puVar3[0x18] = puVar5[5];
      puVar3[0x19] = puVar5[6];
      puVar3[0x1a] = puVar5[7];
      puVar3[0x1b] = puVar5[8];
      puVar3[0x1c] = puVar5[9];
      puVar3[0x1d] = puVar5[10];
      puVar3[0x1e] = puVar5[0xb];
      puVar3[0x1f] = puVar5[0xc];
      puVar3[0x20] = puVar5[0xd];
      puVar3[0x21] = puVar5[0xe];
      puVar3[0x22] = puVar5[0xf];
      puVar3[0x23] = iVar6 + 8;
      puVar3[0x24] = iVar8 + 8;
      puVar3[0x25] = local_18 + 8;
      puVar3[0x26] = local_14 + 8;
      uVar1 = puVar3[0x18];
      puVar3[0x18] = puVar3[0x1b];
      puVar3[0x1b] = uVar1;
      uVar1 = puVar3[0x19];
      puVar3[0x19] = puVar3[0x1f];
      puVar3[0x1f] = uVar1;
      uVar1 = puVar3[0x1a];
      puVar3[0x1a] = puVar3[0x23];
      puVar3[0x23] = uVar1;
      uVar1 = puVar3[0x1d];
      puVar3[0x1d] = puVar3[0x20];
      puVar3[0x20] = uVar1;
      uVar1 = puVar3[0x1e];
      uVar2 = puVar5[0x10];
      puVar3[0x1e] = puVar3[0x24];
      puVar3[0x24] = uVar1;
      uVar1 = puVar3[0x22];
      puVar3[0x22] = puVar3[0x25];
      puVar3[0x25] = uVar1;
      puVar3[0x27] = uVar2;
      puVar3[0x28] = puVar5[0x11];
      puVar3[0x29] = puVar5[0x12];
      puVar3[0x2a] = puVar5[0x13];
      puVar3[0x2b] = puVar5[0x14];
      puVar3[0x2c] = puVar5[0x15];
      puVar3[0x2d] = puVar5[0x16];
      puVar3[0x2e] = puVar5[0x17];
      puVar3[0x2f] = puVar5[0x18];
      puVar3[0x30] = puVar5[0x19];
      puVar3[0x31] = puVar5[0x1a];
      puVar3[0x32] = puVar5[0x1b];
      puVar3[0x33] = iVar6 + 0xc;
      puVar3[0x34] = iVar8 + 0xc;
      puVar3[0x35] = local_18 + 0xc;
      puVar3[0x36] = local_14 + 0xc;
      uVar1 = puVar3[0x28];
      local_18 = local_18 + 0x10;
      puVar3[0x28] = puVar3[0x2b];
      iVar6 = iVar6 + 0x10;
      iVar8 = iVar8 + 0x10;
      puVar3[0x2b] = uVar1;
      uVar1 = puVar3[0x29];
      local_14 = local_14 + 0x10;
      puVar3[0x29] = puVar3[0x2f];
      puVar4 = puVar4 + 0x40;
      puVar3[0x2f] = uVar1;
      local_28 = local_28 + -1;
      uVar1 = puVar3[0x2a];
      puVar3[0x2a] = puVar3[0x33];
      puVar3[0x33] = uVar1;
      uVar1 = puVar3[0x2d];
      puVar3[0x2d] = puVar3[0x30];
      puVar3[0x30] = uVar1;
      uVar1 = puVar3[0x2e];
      puVar3[0x2e] = puVar3[0x34];
      puVar3[0x34] = uVar1;
      uVar1 = puVar3[0x32];
      puVar3[0x32] = puVar3[0x35];
      puVar3[0x35] = uVar1;
      puVar3 = puVar3 + 0x40;
      puVar5 = puVar5 + 0x30;
    } while (local_28 != 0);
  }
  if (local_30 < (int)uVar7) {
    local_28 = uVar7 - local_30;
    puVar3 = (undefined4 *)(param_1 + 0x20 + local_30 * 0x30);
    puVar4 = puVar4 + 9;
    do {
      puVar4[-9] = puVar3[-8];
      puVar4[-8] = puVar3[-7];
      puVar4[-7] = puVar3[-6];
      puVar4[-6] = puVar3[-5];
      puVar4[-5] = puVar3[-4];
      puVar4[-4] = puVar3[-3];
      puVar4[-3] = puVar3[-2];
      puVar4[-2] = puVar3[-1];
      puVar4[-1] = *puVar3;
      *puVar4 = puVar3[1];
      puVar4[1] = puVar3[2];
      puVar4[2] = puVar3[3];
      puVar4[3] = iVar6;
      puVar4[4] = iVar8;
      puVar4[5] = local_18;
      puVar4[6] = local_14;
      uVar1 = puVar4[-8];
      local_18 = local_18 + 4;
      puVar4[-8] = puVar4[-5];
      iVar6 = iVar6 + 4;
      iVar8 = iVar8 + 4;
      puVar4[-5] = uVar1;
      local_14 = local_14 + 4;
      uVar1 = puVar4[-7];
      puVar3 = puVar3 + 0xc;
      local_28 = local_28 + -1;
      puVar4[-7] = puVar4[-1];
      puVar4[-1] = uVar1;
      uVar1 = puVar4[-6];
      puVar4[-6] = puVar4[3];
      puVar4[3] = uVar1;
      uVar1 = puVar4[-3];
      puVar4[-3] = *puVar4;
      *puVar4 = uVar1;
      uVar1 = puVar4[-2];
      puVar4[-2] = puVar4[4];
      puVar4[4] = uVar1;
      uVar1 = puVar4[2];
      puVar4[2] = puVar4[5];
      puVar4[5] = uVar1;
      puVar4 = puVar4 + 0x10;
    } while (local_28 != 0);
  }
  if (param_2 < (int)(uVar7 * 4)) {
    param_3 = param_3 + param_2 * 4;
    param_2 = uVar7 * 4 - param_2;
    puVar4 = param_3;
    do {
      *puVar4 = param_3[-4];
      puVar4[1] = param_3[-3];
      puVar4[2] = param_3[-2];
      puVar4[3] = param_3[-1];
      puVar4 = puVar4 + 4;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

