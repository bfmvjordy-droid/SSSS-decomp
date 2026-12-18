// rea decompile_all
// name: FUN_00739f10
// address: 0x739f10
// body: available
// range: 0x739f10-0x739f35 inclusive
// range: 0x739f40-0x73a337 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00739f10(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (param_1 < param_2) {
    puVar4 = (uint *)(param_1 * 0xd0 + 0x60 + in_ECX);
    do {
      if ((puVar4[-10] != 0) && (puVar4[-9] != 0)) {
        uVar1 = FUN_00739100(param_1,1);
        puVar4[-2] = uVar1;
        uVar1 = FUN_00404440(-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar1 * 4),0,0xffffffff,0);
        uVar5 = 0;
        puVar4[-3] = uVar1;
        if (puVar4[-2] != 0) {
          do {
            *(undefined4 *)(puVar4[-3] + uVar5 * 4) = 0;
            iVar2 = FUN_00739ec0(param_1,uVar5,1);
            if (iVar2 != 0) {
              uVar3 = FUN_00432760(0,0xffffffff,0,0);
              *(undefined4 *)(puVar4[-3] + uVar5 * 4) = uVar3;
              FUN_004319d0(iVar2);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < puVar4[-2]);
        }
        uVar1 = FUN_00739100(param_1,7);
        *puVar4 = uVar1;
        uVar1 = FUN_00404440(-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar1 * 4),0,0xffffffff,0);
        uVar5 = 0;
        puVar4[-1] = uVar1;
        if (*puVar4 != 0) {
          do {
            *(undefined4 *)(puVar4[-1] + uVar5 * 4) = 0;
            iVar2 = FUN_00739ec0(param_1,uVar5,7);
            if (iVar2 != 0) {
              uVar3 = FUN_00432760(0,0xffffffff,0,0);
              *(undefined4 *)(puVar4[-1] + uVar5 * 4) = uVar3;
              FUN_004319d0(iVar2);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < *puVar4);
        }
        thunk_FUN_007db800();
        uVar1 = FUN_00739100(param_1,2);
        puVar4[3] = uVar1;
        uVar1 = FUN_00404440(-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar1 * 4),0,0xffffffff,0);
        puVar4[1] = uVar1;
        uVar1 = FUN_00404440(-(uint)((int)((ulonglong)puVar4[3] * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)puVar4[3] * 4),0,0xffffffff,0);
        uVar5 = 0;
        puVar4[2] = uVar1;
        if (puVar4[3] != 0) {
          do {
            *(undefined4 *)(puVar4[1] + uVar5 * 4) = 0;
            *(undefined4 *)(puVar4[2] + uVar5 * 4) = 0;
            iVar2 = FUN_00739ec0(param_1,uVar5,2);
            if (iVar2 != 0) {
              iVar2 = FUN_0072dc60(4,0);
              if (iVar2 != 0) {
                uVar3 = FUN_004040e0(0,0xffffffff,0,0);
                uVar9 = 0;
                uVar8 = 0;
                uVar7 = 0;
                uVar6 = 0;
                *(undefined4 *)(puVar4[1] + uVar5 * 4) = uVar3;
                FUN_0072dc60(uVar5,0);
                uVar3 = FUN_0072dc60(uVar6,uVar7);
                FUN_004038d0(uVar3,uVar8,uVar9);
              }
              iVar2 = FUN_00739c50(0,0);
              if (iVar2 != 0) {
                uVar3 = FUN_00432760(0,0xffffffff,0,0);
                *(undefined4 *)(puVar4[2] + uVar5 * 4) = uVar3;
                FUN_004319d0(iVar2);
              }
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < puVar4[3]);
        }
        uVar1 = FUN_00739100(param_1,8);
        puVar4[6] = uVar1;
        uVar1 = FUN_00404440(-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar1 * 4),0,0xffffffff,0);
        puVar4[4] = uVar1;
        uVar1 = FUN_00404440(-(uint)((int)((ulonglong)puVar4[6] * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)puVar4[6] * 4),0,0xffffffff,0);
        uVar5 = 0;
        puVar4[5] = uVar1;
        if (puVar4[6] != 0) {
          do {
            *(undefined4 *)(puVar4[4] + uVar5 * 4) = 0;
            *(undefined4 *)(puVar4[5] + uVar5 * 4) = 0;
            iVar2 = FUN_00739ec0(param_1,uVar5,8);
            if (iVar2 != 0) {
              iVar2 = FUN_0072dc60(3,0);
              if (iVar2 != 0) {
                uVar3 = FUN_004040e0(0,0xffffffff,0,0);
                uVar9 = 0;
                uVar8 = 0;
                uVar7 = 0;
                uVar6 = 0;
                *(undefined4 *)(puVar4[4] + uVar5 * 4) = uVar3;
                FUN_0072dc60(uVar5,0);
                uVar3 = FUN_0072dc60(uVar6,uVar7);
                FUN_004038d0(uVar3,uVar8,uVar9);
              }
              iVar2 = FUN_00739c50(0,0);
              if (iVar2 != 0) {
                uVar3 = FUN_00432760(0,0xffffffff,0,0);
                *(undefined4 *)(puVar4[5] + uVar5 * 4) = uVar3;
                FUN_004319d0(iVar2);
              }
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < puVar4[6]);
        }
        uVar1 = FUN_00739100(param_1,5);
        puVar4[8] = uVar1;
        uVar1 = FUN_00404440(-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar1 * 4),0,0xffffffff,0);
        uVar5 = 0;
        puVar4[7] = uVar1;
        if (puVar4[8] != 0) {
          do {
            *(undefined4 *)(puVar4[7] + uVar5 * 4) = 0;
            iVar2 = FUN_00739ec0(param_1,uVar5,5);
            if (iVar2 != 0) {
              uVar3 = FUN_00432760(0,0xffffffff,0,0);
              *(undefined4 *)(puVar4[7] + uVar5 * 4) = uVar3;
              FUN_004319d0(iVar2);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < puVar4[8]);
        }
      }
      param_1 = param_1 + 1;
      puVar4 = puVar4 + 0x34;
    } while (param_1 < param_2);
  }
  return 0;
}

