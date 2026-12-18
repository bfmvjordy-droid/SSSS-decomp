// rea decompile_all
// name: FUN_0090fbad
// address: 0x90fbad
// body: available
// range: 0x90fbad-0x90fcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0090fbad(int param_1,uint param_2,int param_3,int param_4)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float10 fVar7;
  
  uVar4 = 0;
  if ((param_4 != 0) && (param_2 != 0)) {
    pfVar2 = (float *)(param_1 + 0xc0);
    do {
      fVar6 = (float10)FUN_008ee053(param_3,*(undefined4 *)(param_4 + uVar4 * 4));
      fVar7 = (float10)FUN_008ee101(param_3,*(undefined4 *)(param_4 + uVar4 * 4));
      pfVar2[-8] = pfVar2[-8] + (float)fVar6;
      if (((float10)*pfVar2 < fVar7) && (*pfVar2 = (float)fVar7, (float10)pfVar2[8] < fVar7)) {
        pfVar2[-0x10] = 0.0;
        pfVar2[8] = (float)fVar7;
      }
      uVar4 = uVar4 + 1;
      pfVar2 = pfVar2 + 1;
    } while (uVar4 < param_2);
  }
  pfVar2 = (float *)(param_1 + 0xe0);
  iVar3 = 8;
  do {
    if ((int)pfVar2[-0x18] < *(int *)(param_1 + 0x7c)) {
      pfVar2[-0x18] = (float)((int)pfVar2[-0x18] + param_3);
    }
    else {
      fVar1 = *pfVar2 - *pfVar2 * 0.05;
      *pfVar2 = fVar1;
      if (fVar1 < 1e-06) {
        *pfVar2 = 0.0;
      }
    }
    pfVar2 = pfVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + param_3;
  iVar3 = *(int *)(param_1 + 0x78);
  if (*(int *)(param_1 + 0x74) <= iVar3) {
    uVar4 = 0;
    puVar5 = (undefined4 *)(param_1 + 0xc0);
    do {
      if (uVar4 < *(uint *)(param_1 + 8)) {
        fVar6 = (float10)FUN_00921ac8((float)puVar5[-8] * (1.0 / (float)iVar3));
        *(float *)((int)puVar5 + (-0xc0 - param_1) + *(int *)(param_1 + 0xc)) = (float)fVar6;
      }
      if (uVar4 + 8 < *(uint *)(param_1 + 8)) {
        *(undefined4 *)(*(int *)(param_1 + 0xc) + (-0xa0 - param_1) + (int)puVar5) = *puVar5;
      }
      if (uVar4 + 0x10 < *(uint *)(param_1 + 8)) {
        *(undefined4 *)((int)puVar5 + (-0x80 - param_1) + *(int *)(param_1 + 0xc)) = puVar5[8];
      }
      uVar4 = uVar4 + 1;
      *puVar5 = 0;
      puVar5[-8] = 0;
      puVar5 = puVar5 + 1;
    } while (uVar4 < 8);
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}

