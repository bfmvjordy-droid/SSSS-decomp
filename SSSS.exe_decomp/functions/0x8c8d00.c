// rea decompile_all
// name: FUN_008c8d00
// address: 0x8c8d00
// body: available
// range: 0x8c8d00-0x8c8d6c inclusive
// range: 0x8c8d70-0x8c8f02 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c8d00(uint param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  int local_c;
  
  if (param_3 == 0) {
    local_c = *(int *)(param_2 + 0xc);
    iVar3 = *(int *)(param_2 + 4);
  }
  else {
    iVar3 = *(int *)(param_2 + 8);
    local_c = *(int *)(param_2 + 0x10);
  }
  piVar1 = (int *)(param_3 * 0x18c + 0x28 + param_1);
  if ((piVar1[0x61] != iVar3) || (piVar1[0x62] != local_c)) {
    piVar1[0x61] = iVar3;
    piVar1[0x62] = local_c;
    uVar2 = 0;
    if (*(uint *)(param_1 + 0x28c) != 0) {
      pbVar6 = (byte *)(param_1 + 0x2a8);
      do {
        if ((*pbVar6 & 4) != 0) {
          iVar4 = param_1 + 0x290 + uVar2 * 0x1c;
          if (iVar4 != 0) {
            uVar2 = FUN_0088f110(*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(param_2 + 8));
            uVar5 = uVar2 + 0x28 & 0xffffffc0;
            if ((uVar2 != uVar5) && (param_3 == 1)) {
              iVar3 = FUN_0088efc0(iVar3,uVar5,uVar2);
            }
          }
          break;
        }
        uVar2 = uVar2 + 1;
        pbVar6 = pbVar6 + 0x1c;
      } while (uVar2 < *(uint *)(param_1 + 0x28c));
    }
    *piVar1 = iVar3;
    piVar1[1] = local_c;
    if (param_3 == 0) {
      *(int *)(param_1 + 8) = iVar3;
      *(int *)(param_1 + 0x10) = local_c;
    }
    else {
      *(int *)(param_1 + 0xc) = iVar3;
      *(int *)(param_1 + 0x14) = local_c;
    }
    uVar2 = 0;
    if (piVar1[2] != 0) {
      piVar8 = piVar1 + 5;
      do {
        iVar4 = FUN_0088f110(piVar8[-2],iVar3);
        piVar8[-1] = iVar4;
        *piVar8 = iVar4;
        uVar2 = uVar2 + 1;
        piVar8 = piVar8 + 3;
      } while (uVar2 < (uint)piVar1[2]);
    }
    iVar4 = FUN_0088f110(piVar1[0x34],iVar3);
    *(bool *)(piVar1 + 0x35) = iVar4 < 0x28;
    if ((param_3 == 1) && (param_1 = 0, piVar1[0x36] != 0)) {
      piVar8 = piVar1 + 0x3a;
      do {
        iVar4 = FUN_0088f110(piVar8[-3],iVar3);
        piVar8[-2] = iVar4 + local_c;
        piVar8[-1] = iVar4 + local_c;
        iVar4 = FUN_0088f110(*piVar8,iVar3);
        piVar8[3] = piVar8[3] & 0xfffffffe;
        piVar8[1] = iVar4 + local_c;
        piVar8[2] = iVar4 + local_c;
        iVar4 = FUN_0088f110(piVar8[-3] - *piVar8,iVar3);
        if (iVar4 + 0x30U < 0x61) {
          iVar7 = *piVar8 - piVar8[-3];
          iVar4 = iVar7;
          if (iVar7 < 0) {
            iVar4 = -iVar7;
          }
          iVar4 = FUN_0088f110(iVar4,iVar3);
          if (iVar4 < 0x20) {
            uVar2 = 0;
          }
          else if (iVar4 < 0x40) {
            uVar2 = (iVar4 - 0x10U & 0xffffffe0) + 0x20;
          }
          else {
            uVar2 = iVar4 + 0x20U & 0xffffffc0;
          }
          if (iVar7 < 0) {
            uVar2 = -uVar2;
          }
          uVar5 = piVar8[-2] + 0x20U & 0xffffffc0;
          piVar8[-1] = uVar5;
          piVar8[3] = piVar8[3] | 1;
          piVar8[2] = uVar5 + uVar2;
        }
        param_1 = param_1 + 1;
        piVar8 = piVar8 + 7;
      } while (param_1 < (uint)piVar1[0x36]);
    }
  }
  return;
}

