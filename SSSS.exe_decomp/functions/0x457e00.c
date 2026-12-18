// rea decompile_all
// name: FUN_00457e00
// address: 0x457e00
// body: available
// range: 0x457e00-0x4580a8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00457e00(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int local_90;
  int local_8c;
  int local_78;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (1 < *(short *)(param_2 + 100)) {
    iVar8 = *(char *)(*(int *)(param_2 + 0x7c) + 0x59) + 1;
    iVar10 = *(short *)(param_2 + 100) + -1;
    iVar5 = *(short *)(*(int *)(param_2 + 0x7c) + 0x9c) + 1;
    iVar9 = 0;
    if (0 < iVar10) {
      do {
        if ((iVar9 < 0) || (*(short *)(param_2 + 100) <= iVar9)) {
          iVar12 = 0;
        }
        else {
          iVar12 = (((*(short *)(param_2 + 0x66) - iVar9) + (int)*(short *)(param_2 + 0x68)) %
                   (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        iVar9 = iVar9 + 1;
        if ((iVar9 < 0) || (*(short *)(param_2 + 100) <= iVar9)) {
          local_90 = 0;
        }
        else {
          local_90 = (((*(short *)(param_2 + 0x66) - iVar9) + (int)*(short *)(param_2 + 0x68)) %
                     (int)*(short *)(param_2 + 0x68)) * 0x140 + *(int *)(param_2 + 0x5c);
        }
        local_20 = *(float *)(iVar12 + 0x10) - *(float *)(iVar12 + 0xc0);
        fStack_1c = *(float *)(iVar12 + 0x14) - *(float *)(iVar12 + 0xc4);
        fStack_18 = *(float *)(iVar12 + 0x18) - *(float *)(iVar12 + 200);
        fStack_14 = *(float *)(iVar12 + 0x1c) - *(float *)(iVar12 + 0xcc);
        if (0 < iVar8) {
          local_8c = 0;
          pfVar11 = param_1;
          local_78 = iVar8;
          while( true ) {
            iVar6 = *(int *)(*(int *)(param_2 + 0x7c) + 0x74) + local_8c;
            if (iVar6 == 0) {
              iVar6 = 0;
            }
            else {
              iVar6 = iVar6 + *(int *)(param_2 + 0x7c);
            }
            FUN_0045bdd0(&local_50,iVar12,local_90,iVar6);
            iVar6 = 0;
            param_1 = pfVar11;
            if (0 < iVar5) {
              do {
                iVar4 = *(int *)(param_2 + 0x7c);
                iVar1 = *(int *)(iVar4 + 0x74) + (iVar6 + 2 + *(char *)(iVar4 + 0x59) * 2) * 8;
                if (iVar1 == 0) {
                  pfVar7 = (float *)0x0;
                }
                else {
                  pfVar7 = (float *)(iVar4 + iVar1);
                }
                fVar2 = *pfVar7;
                iVar6 = iVar6 + 1;
                fVar3 = pfVar7[1];
                *pfVar11 = local_20 + fVar3 * local_50 + fVar2 * local_40;
                param_1 = pfVar11 + 3;
                pfVar11[1] = fStack_1c + fVar3 * fStack_4c + fVar2 * fStack_3c;
                pfVar11[2] = fStack_18 + fVar3 * fStack_48 + fVar2 * fStack_38;
                pfVar11 = param_1;
              } while (iVar6 < iVar5);
            }
            local_8c = local_8c + 0x10;
            local_78 = local_78 + -1;
            if (local_78 == 0) break;
            pfVar11 = param_1;
          }
        }
      } while (iVar9 < iVar10);
    }
    FUN_0045bd10();
    if (0 < iVar5) {
      iVar8 = 0;
      pfVar11 = param_1 + 2;
      do {
        iVar10 = *(int *)(param_2 + 0x7c);
        iVar9 = *(int *)(iVar10 + 0x74) + (iVar8 + 2 + *(char *)(iVar10 + 0x59) * 2) * 8;
        if (iVar9 == 0) {
          pfVar7 = (float *)0x0;
        }
        else {
          pfVar7 = (float *)(iVar10 + iVar9);
        }
        fVar2 = *pfVar7;
        iVar8 = iVar8 + 1;
        fVar3 = pfVar7[1];
        pfVar11[-2] = local_20 + fVar3 * local_50 + fVar2 * local_40;
        pfVar11[-1] = fStack_1c + fVar3 * fStack_4c + fVar2 * fStack_3c;
        *pfVar11 = fStack_18 + fVar3 * fStack_48 + fVar2 * fStack_38;
        pfVar11 = pfVar11 + 3;
      } while (iVar8 < iVar5);
    }
  }
  return;
}

