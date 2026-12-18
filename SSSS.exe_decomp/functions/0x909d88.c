// rea decompile_all
// name: FUN_00909d88
// address: 0x909d88
// body: available
// range: 0x909d88-0x90a0d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00909d88(int *param_1,int param_2,undefined2 *param_3,short *param_4)

{
  char cVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  int local_8;
  
  iVar2 = (int)param_4;
  local_c = 0;
  param_4 = (short *)((int)param_4 + 0x18);
  local_8 = 1;
  pcVar6 = (char *)*param_1;
  do {
    uVar3 = CONCAT11(*pcVar6,pcVar6[1]);
    pcVar5 = pcVar6 + 3;
    local_10 = (uint)(byte)pcVar6[2];
    if (uVar3 < 0x4c) {
      if (uVar3 == 0x4b) {
        pcVar5 = pcVar6 + 5;
        param_3[0xe] = CONCAT11(pcVar6[3],pcVar6[4]);
      }
      else if (uVar3 < 0x46) {
        if (uVar3 == 0x45) {
          cVar1 = *pcVar5;
          pcVar5 = pcVar6 + 7;
          *(uint *)(param_3 + 10) =
               CONCAT31(CONCAT21(CONCAT11(cVar1,pcVar6[4]),pcVar6[5]),pcVar6[6]);
        }
        else {
          if (uVar3 == 0) goto LAB_0090a0b0;
          if (uVar3 == 0x41) {
            local_10 = (uint)((byte)pcVar6[2] >> 2);
            if (local_10 != 0) {
              pcVar6 = pcVar5;
              do {
                pcVar5 = pcVar6 + 4;
                sVar4 = FUN_008e11c6(CONCAT31(CONCAT21(CONCAT11(*pcVar6,pcVar6[1]),pcVar6[2]),
                                              pcVar6[3]));
                if (sVar4 != -1) {
                  *param_4 = sVar4;
                }
                param_4 = param_4 + 1;
                local_10 = local_10 - 1;
                pcVar6 = pcVar5;
              } while (local_10 != 0);
            }
          }
          else if (uVar3 == 0x43) {
            pcVar5 = pcVar6 + 7;
            local_10 = (uint)CONCAT11(pcVar6[5],pcVar6[6]);
            FUN_008ea7a7(param_3 + 4,param_3 + 6,
                         (float)CONCAT11(pcVar6[3],pcVar6[4]) * 0.0001 * 360.0,
                         (float)local_10 * 0.0001 * 360.0);
          }
          else {
            if (uVar3 != 0x44) goto LAB_0090a04c;
            cVar1 = *pcVar5;
            pcVar5 = pcVar6 + 7;
            *(uint *)(param_3 + 8) =
                 CONCAT31(CONCAT21(CONCAT11(cVar1,pcVar6[4]),pcVar6[5]),pcVar6[6]);
          }
        }
      }
      else if (uVar3 == 0x48) {
LAB_00909fb3:
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        *(char *)((int)param_3 + 5) = *(char *)((int)param_3 + 5) + cVar1;
      }
      else if (uVar3 == 0x49) {
LAB_00909fbe:
        *param_3 = CONCAT11(pcVar6[3],pcVar6[4]);
        pcVar5 = pcVar6 + 7;
        param_3[1] = CONCAT11(pcVar6[5],pcVar6[6]);
        if (uVar3 == 0x4f) {
          cVar1 = *pcVar5;
          pcVar5 = pcVar6 + 8;
          *(char *)(param_3 + 2) = cVar1;
        }
      }
      else {
        if (uVar3 != 0x4a) goto LAB_0090a04c;
        pcVar5 = pcVar6 + 5;
        *(float *)(param_3 + 0xc) = (float)CONCAT11(pcVar6[3],pcVar6[4]) * 0.01;
      }
    }
    else if (uVar3 < 0x5c) {
      if (uVar3 == 0x5b) {
        *(uint *)(iVar2 + 0x60) = (uint)CONCAT11(pcVar6[3],pcVar6[4]);
        FUN_008e2ba2(*(undefined2 *)(iVar2 + 0x60),iVar2 + 0x5c);
LAB_0090a0a9:
        pcVar5 = pcVar6 + 5;
        local_c = 1;
LAB_0090a0b0:
        local_8 = 0;
      }
      else if (uVar3 == 0x4e) {
        pcVar5 = pcVar6 + 5;
        param_3[0xf] = CONCAT11(pcVar6[3],pcVar6[4]);
      }
      else {
        if (uVar3 == 0x4f) goto LAB_00909fbe;
        if (uVar3 == 0x50) {
          cVar1 = *pcVar5;
          pcVar5 = pcVar6 + 4;
          *(char *)(param_3 + 3) = cVar1;
          goto LAB_00909fb3;
        }
        if (uVar3 != 0x51) goto LAB_0090a04c;
        cVar1 = *pcVar5;
        pcVar5 = pcVar6 + 4;
        *(char *)(param_3 + 3) = cVar1;
      }
    }
    else {
      if (uVar3 == 0x5c) {
        FUN_00905859(param_2 + 0x6e0,CONCAT11(pcVar6[3],pcVar6[4]),&local_14);
        FUN_008e2c7e(local_14,iVar2 + 0x5c);
        goto LAB_0090a0a9;
      }
      if (uVar3 == 0x6c) {
        pcVar5 = pcVar6 + 5;
        param_3[0x10] = CONCAT11(pcVar6[3],pcVar6[4]);
      }
      else if (uVar3 == 0x72) {
        cVar1 = *pcVar5;
        pcVar5 = pcVar6 + 4;
        *(char *)((int)param_3 + 7) = cVar1;
      }
      else {
LAB_0090a04c:
        pcVar5 = pcVar5 + local_10;
      }
    }
    if ((char *)(param_1[1] + *param_1) == pcVar5) {
      local_8 = 0;
    }
    pcVar6 = pcVar5;
    if (local_8 == 0) {
      return local_c;
    }
  } while( true );
}

