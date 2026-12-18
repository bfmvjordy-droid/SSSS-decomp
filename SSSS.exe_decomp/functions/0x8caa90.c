// rea decompile_all
// name: FUN_008caa90
// address: 0x8caa90
// body: available
// range: 0x8caa90-0x8cad11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


short * FUN_008caa90(int param_1)

{
  int *piVar1;
  short sVar2;
  short *psVar3;
  int in_EAX;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  byte *pbVar10;
  short *local_18;
  undefined4 local_14;
  int local_c;
  
  iVar9 = param_1 + 0x30 + in_EAX * 0x1c;
  psVar3 = *(short **)(iVar9 + 0x14);
  psVar4 = psVar3 + *(int *)(iVar9 + 0xc) * 0x18;
  local_18 = (short *)0x0;
  local_14 = 0;
  local_c = 0;
  for (psVar6 = psVar3; psVar6 < psVar4; psVar6 = psVar6 + 0x18) {
    if ((*(byte *)(psVar6 + 6) & 4) == 0) {
      psVar5 = *(short **)(psVar6 + 0xc);
      if (psVar5 == (short *)0x0) {
        local_c = local_c + 1;
      }
      else if (psVar5 < psVar6) {
        FUN_008ca8c0();
        *(byte *)(psVar6 + 6) = *(byte *)(psVar6 + 6) | 4;
      }
      else {
        if ((in_EAX == 1) || (local_18 != (short *)0x0)) {
          FUN_008ca8f0(psVar6,psVar5,local_14);
        }
        else {
          local_14 = FUN_008ca8f0(psVar6,psVar5,0);
        }
        *(byte *)(psVar6 + 6) = *(byte *)(psVar6 + 6) | 4;
        *(byte *)(psVar5 + 6) = *(byte *)(psVar5 + 6) | 4;
        local_18 = psVar6;
      }
    }
  }
  iVar7 = (int)psVar4 - (int)psVar3;
  psVar6 = (short *)(iVar7 * 0x2aaaaaab);
  iVar9 = iVar7 / 0x30;
  if (in_EAX == 0) {
    if (iVar9 == 6) {
      psVar5 = psVar3 + 0x30;
      psVar8 = psVar3 + 0x60;
      local_18 = psVar3;
    }
    else {
      if (iVar9 != 0xc) goto LAB_008cabf4;
      psVar5 = psVar3 + 0x78;
      psVar8 = psVar3 + 0xd8;
      local_18 = psVar3 + 0x18;
    }
    psVar6 = (short *)((*(int *)(psVar5 + 2) * 2 - *(int *)(psVar8 + 2)) - *(int *)(local_18 + 2));
    if ((int)psVar6 < 0) {
      psVar6 = (short *)-(int)psVar6;
    }
    if ((((*(short **)(local_18 + 0xc) == local_18 + 0x18) &&
         (*(short **)(psVar5 + 0xc) == psVar5 + 0x18)) &&
        (*(short **)(psVar8 + 0xc) == psVar8 + 0x18)) && ((int)psVar6 < 8)) {
      psVar6 = (short *)(*(int *)(local_18 + 4) + *(int *)(psVar5 + 4) * -2 + *(int *)(psVar8 + 4));
      *(int *)(psVar8 + 4) = *(int *)(psVar8 + 4) - (int)psVar6;
      if (*(int *)(psVar8 + 0xc) != 0) {
        piVar1 = (int *)(*(int *)(psVar8 + 0xc) + 8);
        *piVar1 = *piVar1 - (int)psVar6;
      }
      if (iVar9 == 0xc) {
        *(int *)(psVar3 + 0xc4) = *(int *)(psVar3 + 0xc4) - (int)psVar6;
        *(int *)(psVar3 + 0x10c) = *(int *)(psVar3 + 0x10c) - (int)psVar6;
      }
      *(byte *)(psVar8 + 6) = *(byte *)(psVar8 + 6) | 4;
      if (*(int *)(psVar8 + 0xc) != 0) {
        pbVar10 = (byte *)(*(int *)(psVar8 + 0xc) + 0xc);
        *pbVar10 = *pbVar10 | 4;
      }
    }
  }
LAB_008cabf4:
  if (local_c != 0) {
    if (psVar3 < psVar4) {
      psVar6 = (short *)((iVar7 - 1U) * -0x55555555);
      pbVar10 = (byte *)(psVar3 + 6);
      iVar9 = (iVar7 - 1U) / 0x30 + 1;
      do {
        if (((*pbVar10 & 4) == 0) && (*(int *)(pbVar10 + 0x10) != 0)) {
          psVar6 = (short *)FUN_008ca8e0();
          *pbVar10 = *pbVar10 | 4;
          local_c = local_c + -1;
        }
        pbVar10 = pbVar10 + 0x30;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    if ((local_c != 0) && (psVar3 < psVar4)) {
      psVar5 = psVar3 + -0x18;
      do {
        psVar6 = psVar5;
        if ((*(byte *)(psVar5 + 0x1e) & 4) == 0) {
          for (; (psVar3 <= psVar6 && ((*(byte *)(psVar6 + 6) & 4) == 0)); psVar6 = psVar6 + -0x18)
          {
          }
          for (psVar8 = psVar5 + 0x30; (psVar8 < psVar4 && ((*(byte *)(psVar8 + 6) & 4) == 0));
              psVar8 = psVar8 + 0x18) {
          }
          if (psVar6 < psVar3) {
            if (psVar8 < psVar4) {
              FUN_008ca8e0();
            }
          }
          else if (psVar8 < psVar4) {
            sVar2 = *psVar6;
            if (*psVar8 == sVar2) {
              *(undefined4 *)(psVar5 + 0x1c) = *(undefined4 *)(psVar6 + 4);
            }
            else {
              iVar9 = FUN_0088efc0((int)psVar5[0x18] - (int)sVar2,
                                   *(int *)(psVar8 + 4) - *(int *)(psVar6 + 4),
                                   (int)*psVar8 - (int)sVar2);
              *(int *)(psVar5 + 0x1c) = iVar9 + *(int *)(psVar6 + 4);
            }
          }
          else {
            FUN_008ca8e0();
          }
        }
        psVar6 = psVar5 + 0x30;
        psVar5 = psVar5 + 0x18;
      } while (psVar6 < psVar4);
    }
  }
  return psVar6;
}

