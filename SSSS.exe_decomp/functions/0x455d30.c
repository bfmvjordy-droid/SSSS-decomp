// rea decompile_all
// name: FUN_00455d30
// address: 0x455d30
// body: available
// range: 0x455d30-0x455f76 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00455d30(int param_1)

{
  float *in_EAX;
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int local_8;
  
  iVar4 = param_1;
  if (1 < *(short *)(param_1 + 100)) {
    iVar7 = *(short *)(param_1 + 100) + -1;
    iVar1 = *(char *)(*(int *)(param_1 + 0x7c) + 0x59) + 1;
    iVar5 = 0;
    if (0 < iVar7) {
      do {
        if ((iVar5 < 0) || (*(short *)(iVar4 + 100) <= iVar5)) {
          iVar8 = 0;
        }
        else {
          iVar8 = (((*(short *)(iVar4 + 0x66) - iVar5) + (int)*(short *)(iVar4 + 0x68)) %
                  (int)*(short *)(iVar4 + 0x68)) * 0x140 + *(int *)(iVar4 + 0x5c);
        }
        iVar5 = iVar5 + 1;
        if ((iVar5 < 0) || (*(short *)(iVar4 + 100) <= iVar5)) {
          iVar6 = 0;
        }
        else {
          iVar6 = (((*(short *)(iVar4 + 0x66) - iVar5) + (int)*(short *)(iVar4 + 0x68)) %
                  (int)*(short *)(iVar4 + 0x68)) * 0x140 + *(int *)(iVar4 + 0x5c);
        }
        if (0 < iVar1) {
          param_1 = 0;
          pfVar9 = in_EAX;
          local_8 = iVar1;
          do {
            iVar2 = *(int *)(*(int *)(iVar4 + 0x7c) + 0x74) + param_1;
            if (iVar2 == 0) {
              pfVar3 = (float *)0x0;
            }
            else {
              pfVar3 = (float *)(iVar2 + *(int *)(iVar4 + 0x7c));
            }
            param_1 = param_1 + 0x10;
            in_EAX = pfVar9 + 6;
            local_8 = local_8 + -1;
            *pfVar9 = *(float *)(iVar6 + 0xc0) * pfVar3[3] +
                      *(float *)(iVar8 + 0xc0) * pfVar3[2] +
                      *pfVar3 * *(float *)(iVar8 + 0x80) + *(float *)(iVar6 + 0x80) * pfVar3[1];
            pfVar9[1] = *(float *)(iVar6 + 0xc4) * pfVar3[3] +
                        *(float *)(iVar8 + 0xc4) * pfVar3[2] +
                        *(float *)(iVar6 + 0x84) * pfVar3[1] + *(float *)(iVar8 + 0x84) * *pfVar3;
            pfVar9[2] = *(float *)(iVar6 + 200) * pfVar3[3] +
                        *(float *)(iVar8 + 200) * pfVar3[2] +
                        *(float *)(iVar6 + 0x88) * pfVar3[1] + *(float *)(iVar8 + 0x88) * *pfVar3;
            pfVar9[3] = *(float *)(iVar6 + 0xd0) * pfVar3[3] +
                        *(float *)(iVar8 + 0xd0) * pfVar3[2] +
                        *pfVar3 * *(float *)(iVar8 + 0x90) + *(float *)(iVar6 + 0x90) * pfVar3[1];
            pfVar9[4] = *(float *)(iVar6 + 0xd4) * pfVar3[3] +
                        *(float *)(iVar8 + 0xd4) * pfVar3[2] +
                        *(float *)(iVar6 + 0x94) * pfVar3[1] + *(float *)(iVar8 + 0x94) * *pfVar3;
            pfVar9[5] = *(float *)(iVar6 + 0xd8) * pfVar3[3] +
                        *(float *)(iVar8 + 0xd8) * pfVar3[2] +
                        *(float *)(iVar6 + 0x98) * pfVar3[1] + *(float *)(iVar8 + 0x98) * *pfVar3;
            pfVar9 = in_EAX;
          } while (local_8 != 0);
        }
      } while (iVar5 < iVar7);
    }
    if ((iVar7 < 0) || (*(short *)(iVar4 + 100) <= iVar7)) {
      iVar4 = 0;
    }
    else {
      iVar4 = (((*(short *)(iVar4 + 0x66) - iVar7) + (int)*(short *)(iVar4 + 0x68)) %
              (int)*(short *)(iVar4 + 0x68)) * 0x140 + *(int *)(iVar4 + 0x5c);
    }
    *in_EAX = *(float *)(iVar4 + 0x80);
    in_EAX[1] = *(float *)(iVar4 + 0x84);
    in_EAX[2] = *(float *)(iVar4 + 0x88);
    in_EAX[3] = *(float *)(iVar4 + 0x90);
    in_EAX[4] = *(float *)(iVar4 + 0x94);
    in_EAX[5] = *(float *)(iVar4 + 0x98);
  }
  return;
}

