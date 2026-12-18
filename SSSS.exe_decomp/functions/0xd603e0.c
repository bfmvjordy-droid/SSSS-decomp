// rea decompile_all
// name: FUN_00d603e0
// address: 0xd603e0
// body: available
// range: 0xd603e0-0xd6073f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd60728 with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d603e0(undefined4 param_1,float *param_2,char *param_3,char *param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  float *pfVar8;
  char *pcVar9;
  char *local_50;
  int local_48 [6];
  float local_30 [4];
  float local_20 [7];
  
  local_50 = param_4;
  if (param_4 == (char *)0x0) {
    local_50 = (char *)0xffffffff;
  }
  if (local_50 <= param_3) {
    return;
  }
  do {
    switch(*param_3) {
    case '\0':
      pfVar8 = (float *)(param_3 + 100);
      pcVar9 = param_3;
      while( true ) {
        fVar1 = pfVar8[-0x17];
        *(undefined1 *)((int)pfVar8 + -99) = 1;
        fVar5 = pfVar8[-4] + pfVar8[-9] + pfVar8[1];
        if (fVar5 <= 0.0) {
          local_48[3] = 1;
          local_48[4] = 2;
          local_48[5] = 0;
          uVar7 = (uint)(pfVar8[-9] < pfVar8[-4]);
          if (pfVar8[uVar7 * 5 + -9] < pfVar8[1]) {
            uVar7 = 2;
          }
          iVar2 = local_48[local_48[uVar7 + 3] + 3];
          iVar3 = local_48[uVar7 + 3];
          fVar6 = SQRT((pfVar8[uVar7 * 5 + -9] -
                       (pfVar8[iVar2 * 5 + -9] + pfVar8[local_48[uVar7 + 3] * 5 + -9])) + 1.0);
          fVar5 = 0.5 / fVar6;
          local_20[uVar7] = fVar6 * 0.5;
          local_20[3] = (pfVar8[iVar2 + iVar3 * 4 + -9] - pfVar8[iVar3 + iVar2 * 4 + -9]) * fVar5;
          local_20[iVar3] =
               (pfVar8[uVar7 + iVar3 * 4 + -9] + pfVar8[iVar3 + uVar7 * 4 + -9]) * fVar5;
          local_20[iVar2] =
               (pfVar8[iVar2 + uVar7 * 4 + -9] + pfVar8[uVar7 + iVar2 * 4 + -9]) * fVar5;
          fVar5 = local_20[3];
        }
        else {
          fVar5 = SQRT(fVar5 + 1.0);
          fVar6 = 0.5 / fVar5;
          local_20[0] = (pfVar8[-3] - *pfVar8) * fVar6;
          local_20[1] = (pfVar8[-1] - pfVar8[-7]) * fVar6;
          local_20[2] = (pfVar8[-8] - pfVar8[-5]) * fVar6;
          fVar5 = fVar5 * 0.5;
        }
        pcVar9 = pcVar9 + 0x80;
        pfVar8[-1] = local_20[0];
        *pfVar8 = local_20[1];
        pfVar8[1] = local_20[2];
        pfVar8[2] = fVar5;
        pfVar8[-9] = 0.0;
        pfVar8[-8] = 0.0;
        pfVar8[-7] = 0.0;
        pfVar8[-6] = 0.0;
        pfVar8[-5] = 0.0;
        pfVar8[-4] = 0.0;
        pfVar8[-3] = 0.0;
        pfVar8[-2] = 0.0;
        pfVar8[-0x15] = *param_2 * fVar1 + pfVar8[-0x15];
        pfVar8[-0x14] = fVar1 * param_2[1] + pfVar8[-0x14];
        pfVar8[-0x13] = fVar1 * param_2[2] + pfVar8[-0x13];
        pfVar8[-0x12] = fVar1 * param_2[3] + pfVar8[-0x12];
        if (*pcVar9 != '\0') break;
        pfVar8 = pfVar8 + 0x20;
        if (local_50 <= pcVar9) {
          return;
        }
      }
      break;
    case '\x01':
    case '\x02':
      param_3[1] = '\x01';
      fVar1 = *(float *)(param_3 + 0x54) + *(float *)(param_3 + 0x40) + *(float *)(param_3 + 0x68);
      if (fVar1 <= 0.0) {
        local_48[0] = 1;
        local_48[1] = 2;
        local_48[2] = 0;
        uVar7 = (uint)(*(float *)(param_3 + 0x40) < *(float *)(param_3 + 0x54));
        if (*(float *)(param_3 + uVar7 * 0x14 + 0x40) < *(float *)(param_3 + 0x68)) {
          uVar7 = 2;
        }
        iVar2 = local_48[uVar7];
        iVar3 = local_48[iVar2];
        fVar5 = SQRT((*(float *)(param_3 + uVar7 * 0x14 + 0x40) -
                     (*(float *)(param_3 + local_48[iVar2] * 0x14 + 0x40) +
                     *(float *)(param_3 + iVar2 * 0x14 + 0x40))) + 1.0);
        fVar1 = 0.5 / fVar5;
        local_30[uVar7] = fVar5 * 0.5;
        local_30[3] = (*(float *)(param_3 + (iVar3 + iVar2 * 4) * 4 + 0x40) -
                      *(float *)(param_3 + (iVar2 + iVar3 * 4) * 4 + 0x40)) * fVar1;
        local_30[iVar2] =
             (*(float *)(param_3 + (uVar7 + iVar2 * 4) * 4 + 0x40) +
             *(float *)(param_3 + (iVar2 + uVar7 * 4) * 4 + 0x40)) * fVar1;
        local_30[iVar3] =
             (*(float *)(param_3 + (uVar7 + iVar3 * 4) * 4 + 0x40) +
             *(float *)(param_3 + (iVar3 + uVar7 * 4) * 4 + 0x40)) * fVar1;
        fVar1 = local_30[3];
      }
      else {
        fVar1 = SQRT(fVar1 + 1.0);
        fVar5 = 0.5 / fVar1;
        local_30[0] = (*(float *)(param_3 + 0x58) - *(float *)(param_3 + 100)) * fVar5;
        local_30[1] = (*(float *)(param_3 + 0x60) - *(float *)(param_3 + 0x48)) * fVar5;
        local_30[2] = (*(float *)(param_3 + 0x44) - *(float *)(param_3 + 0x50)) * fVar5;
        fVar1 = fVar1 * 0.5;
      }
      pcVar9 = param_3 + 0x80;
      *(float *)(param_3 + 0x60) = local_30[0];
      *(float *)(param_3 + 100) = local_30[1];
      *(float *)(param_3 + 0x68) = local_30[2];
      *(float *)(param_3 + 0x6c) = fVar1;
      param_3[0x40] = '\0';
      param_3[0x41] = '\0';
      param_3[0x42] = '\0';
      param_3[0x43] = '\0';
      param_3[0x44] = '\0';
      param_3[0x45] = '\0';
      param_3[0x46] = '\0';
      param_3[0x47] = '\0';
      param_3[0x48] = '\0';
      param_3[0x49] = '\0';
      param_3[0x4a] = '\0';
      param_3[0x4b] = '\0';
      param_3[0x4c] = '\0';
      param_3[0x4d] = '\0';
      param_3[0x4e] = '\0';
      param_3[0x4f] = '\0';
      param_3[0x50] = '\0';
      param_3[0x51] = '\0';
      param_3[0x52] = '\0';
      param_3[0x53] = '\0';
      param_3[0x54] = '\0';
      param_3[0x55] = '\0';
      param_3[0x56] = '\0';
      param_3[0x57] = '\0';
      param_3[0x58] = '\0';
      param_3[0x59] = '\0';
      param_3[0x5a] = '\0';
      param_3[0x5b] = '\0';
      param_3[0x5c] = '\0';
      param_3[0x5d] = '\0';
      param_3[0x5e] = '\0';
      param_3[0x5f] = '\0';
      break;
    case '\x03':
      return;
    default:
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    param_3 = pcVar9;
    if (local_50 <= pcVar9) {
      return;
    }
  } while( true );
}

