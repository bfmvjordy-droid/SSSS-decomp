// rea decompile_all
// name: FUN_00df5e10
// address: 0xdf5e10
// body: available
// range: 0xdf5e10-0xdf5f5c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00df5e10(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int local_14;
  int iStack_c;
  int iStack_8;
  uint uStack_4;
  
  fVar1 = *(float *)(in_ECX + 0x20) * *(float *)(in_ECX + 0x34) + *(float *)(in_ECX + 0x24);
  *(float *)(*(int *)(in_ECX + 0x18) + 0x5c) =
       ((*(float *)(in_ECX + 0x34) - fVar1) * *(float *)(in_ECX + 0x30)) / *(float *)(in_ECX + 0x1c)
       + fVar1;
  if (*(char *)(in_ECX + 0x28) != '\0') {
    fVar1 = *(float *)(in_ECX + 0x2c);
    iVar4 = *(int *)(in_ECX + 0x18);
    local_14 = 0;
    fVar2 = *(float *)(in_ECX + 0x30);
    fVar3 = *(float *)(in_ECX + 0x1c);
    if (0 < *(int *)(iVar4 + 100)) {
      do {
        piVar5 = *(int **)(*(int *)(*(int *)(iVar4 + 0x60) + local_14 * 8) + 8);
        iVar6 = (**(code **)(*piVar5 + 0x38))();
        if (iVar6 == 0) {
          iVar6 = 0;
          iStack_c = 0;
          iStack_8 = 0;
          uStack_4 = 0x80000000;
          (**(code **)(*piVar5 + 0x34))(&iStack_c);
          if (0 < iStack_8) {
            do {
              iVar7 = (**(code **)(*piVar5 + 0x30))(*(undefined2 *)(iStack_c + iVar6 * 2));
              if (*(float *)(iVar7 + 0x1c) < 0.0) {
                *(float *)(iVar7 + 0x1c) =
                     *(float *)(iVar7 + 0x1c) * (((1.0 - fVar1) * fVar2) / fVar3 + fVar1);
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < iStack_8);
          }
          iStack_8 = 0;
          if (-1 < (int)uStack_4) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_c,(uStack_4 & 0x3fffffff) * 2);
          }
          iStack_c = 0;
          uStack_4 = 0x80000000;
        }
        local_14 = local_14 + 1;
      } while (local_14 < *(int *)(iVar4 + 100));
    }
  }
  fVar1 = *(float *)(param_1 + 8) + *(float *)(in_ECX + 0x30);
  *(float *)(in_ECX + 0x30) = fVar1;
  if (*(float *)(in_ECX + 0x1c) <= fVar1) {
    *(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x5c) = *(undefined4 *)(in_ECX + 0x34);
    FUN_00c4b070(in_ECX);
  }
  return;
}

