// rea decompile_all
// name: FUN_00db8e80
// address: 0xdb8e80
// body: available
// range: 0xdb8e80-0xdb8f31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00db8e80(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint local_c;
  uint local_8;
  
  iVar3 = param_2;
  puVar6 = (uint *)*param_1;
  local_c = *puVar6;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x34) = 0;
  iVar7 = param_1[1] + -1;
  local_8 = local_c;
  if (-1 < iVar7) {
    do {
      uVar1 = *puVar6;
      if (local_8 < uVar1) {
        local_8 = uVar1;
      }
      if (uVar1 < local_c) {
        local_c = uVar1;
      }
      iVar4 = (**(code **)(**(int **)(in_ECX + 0x28) + 0x28))(puVar6,&param_2);
      if (*(int *)(iVar3 + 0x2c) < iVar4) {
        *(int *)(iVar3 + 0x2c) = iVar4;
      }
      iVar8 = 0;
      if (0 < iVar4) {
        puVar5 = (uint *)(iVar3 + 0x34);
        do {
          uVar1 = (&param_2)[iVar8];
          if (uVar1 < puVar5[-1]) {
            puVar5[-1] = uVar1;
          }
          if (*puVar5 < uVar1) {
            *puVar5 = uVar1;
          }
          iVar8 = iVar8 + 1;
          puVar5 = puVar5 + 1;
        } while (iVar8 < iVar4);
      }
      puVar6 = puVar6 + 5;
      iVar7 = iVar7 + -1;
    } while (-1 < iVar7);
  }
  uVar2 = param_1[1];
  *(uint *)(iVar3 + 0x24) = local_c;
  *(undefined4 *)(iVar3 + 8) = uVar2;
  *(uint *)(iVar3 + 0x28) = local_8;
  return;
}

