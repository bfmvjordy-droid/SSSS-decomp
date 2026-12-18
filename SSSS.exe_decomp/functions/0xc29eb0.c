// rea decompile_all
// name: FUN_00c29eb0
// address: 0xc29eb0
// body: available
// range: 0xc29eb0-0xc2a0a6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c29eb0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float fStack_14;
  
  pfVar4 = *(float **)(in_ECX + 0x14);
  fVar1 = *(float *)(param_1 + 0x30);
  local_24 = 0;
  fVar2 = *(float *)(param_1 + 0x34);
  fVar3 = *(float *)(param_1 + 0x38);
  local_20 = fVar3 * pfVar4[8] + pfVar4[4] * fVar2 + *pfVar4 * fVar1;
  local_1c = pfVar4[9] * fVar3 + pfVar4[5] * fVar2 + pfVar4[1] * fVar1;
  local_18 = fVar3 * pfVar4[10] + fVar2 * pfVar4[6] + pfVar4[2] * fVar1;
  if (*(byte *)(param_1 + 0x21) != 0) {
    iVar8 = (((**(int **)(in_ECX + 0x10) - (int)*(int **)(in_ECX + 0x10)) + -0x10) / 0x30 -
            (uint)*(byte *)(param_1 + 0x21)) * 0x30;
    do {
      piVar5 = *(int **)(in_ECX + 0x10);
      if (0.95 <= *(float *)((int)piVar5 + iVar8 + 0x28) * local_18 +
                  *(float *)((int)piVar5 + iVar8 + 0x24) * local_1c +
                  *(float *)(iVar8 + 0x20 + (int)piVar5) * local_20) {
        local_24 = local_24 + 1;
        iVar8 = iVar8 + 0x30;
      }
      else {
        iVar6 = *piVar5;
        *(undefined4 *)(iVar8 + 0x10 + (int)piVar5) = *(undefined4 *)(iVar6 + -0x30);
        *(undefined4 *)(iVar8 + 0x14 + (int)piVar5) = *(undefined4 *)(iVar6 + -0x2c);
        *(undefined4 *)(iVar8 + 0x18 + (int)piVar5) = *(undefined4 *)(iVar6 + -0x28);
        *(undefined4 *)(iVar8 + 0x1c + (int)piVar5) = *(undefined4 *)(iVar6 + -0x24);
        *(undefined4 *)(iVar8 + 0x20 + (int)piVar5) = *(undefined4 *)(iVar6 + -0x20);
        *(undefined4 *)(iVar8 + 0x24 + (int)piVar5) = *(undefined4 *)(iVar6 + -0x1c);
        *(undefined4 *)(iVar8 + 0x28 + (int)piVar5) = *(undefined4 *)(iVar6 + -0x18);
        *(undefined4 *)(iVar8 + 0x2c + (int)piVar5) = *(undefined4 *)(iVar6 + -0x14);
        *(undefined4 *)(iVar8 + 0x30 + (int)piVar5) = *(undefined4 *)(iVar6 + -0x10);
        *(undefined4 *)(iVar8 + 0x34 + (int)piVar5) = *(undefined4 *)(iVar6 + -0xc);
        *(undefined4 *)(iVar8 + 0x38 + (int)piVar5) = *(undefined4 *)(iVar6 + -8);
        *(undefined4 *)(iVar8 + 0x3c + (int)piVar5) = *(undefined4 *)(iVar6 + -4);
        if (*(byte *)(param_1 + local_24 * 4) < 7) {
          *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + -1;
        }
        (**(code **)(**(int **)(in_ECX + 0xc) + 0x18))
                  (*(undefined2 *)(param_1 + 2 + local_24 * 4),
                   *(undefined4 *)(*(int *)(in_ECX + 0x10) + 4));
        FUN_00c1fca0(local_24);
        **(int **)(in_ECX + 0x10) = **(int **)(in_ECX + 0x10) + -0x30;
      }
    } while (local_24 < (int)(uint)*(byte *)(param_1 + 0x21));
  }
  if (*(byte *)(param_1 + 0x21) < 2) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    return;
  }
  local_18 = *(float *)(in_ECX + 0x48) * *(float *)(param_1 + 0x38) +
             *(float *)(in_ECX + 0x44) * *(float *)(param_1 + 0x34) +
             *(float *)(param_1 + 0x30) * *(float *)(in_ECX + 0x40);
  local_20 = *(float *)(in_ECX + 0x28) * *(float *)(param_1 + 0x38) +
             *(float *)(in_ECX + 0x24) * *(float *)(param_1 + 0x34) +
             *(float *)(param_1 + 0x30) * *(float *)(in_ECX + 0x20);
  local_1c = *(float *)(in_ECX + 0x38) * *(float *)(param_1 + 0x38) +
             *(float *)(in_ECX + 0x30) * *(float *)(param_1 + 0x30) +
             *(float *)(in_ECX + 0x34) * *(float *)(param_1 + 0x34);
  fStack_14 = local_18;
  uVar7 = FUN_00c269c0(&local_20);
  *(undefined4 *)(param_1 + 0x24) = uVar7;
  *(undefined4 *)(param_1 + 0x3c) = DAT_01b055d0;
  return;
}

