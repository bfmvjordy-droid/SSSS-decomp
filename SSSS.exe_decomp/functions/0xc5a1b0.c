// rea decompile_all
// name: FUN_00c5a1b0
// address: 0xc5a1b0
// body: available
// range: 0xc5a1b0-0xc5a392 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c5a1b0(void)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int local_10;
  
  iVar2 = *(int *)(in_ECX + 0xc);
  local_10 = 0;
  if (0 < iVar2) {
    do {
      if ((*(int *)(*(int *)(in_ECX + 8) + local_10 * 4) != 0) &&
         (piVar3 = *(int **)(*(int *)(in_ECX + 8) + local_10 * 4), *(short *)((int)piVar3 + 6) != 0)
         ) {
        puVar1 = (uint *)(piVar3 + 1);
        do {
          uVar4 = *puVar1;
          uVar5 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
          LOCK();
          if (uVar4 == *puVar1) {
            *puVar1 = uVar5;
            uVar6 = uVar4;
          }
          else {
            uVar6 = *puVar1;
          }
          UNLOCK();
        } while (uVar6 != uVar4);
        if ((uVar5 & 0xffff) == 0) {
          (**(code **)(*piVar3 + 0xc))();
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < iVar2);
  }
  iVar2 = *(int *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0xc) = 0;
  local_10 = 0;
  if (0 < iVar2) {
    do {
      if ((*(int *)(*(int *)(in_ECX + 0x2c) + local_10 * 4) != 0) &&
         (piVar3 = *(int **)(*(int *)(in_ECX + 0x2c) + local_10 * 4),
         *(short *)((int)piVar3 + 6) != 0)) {
        puVar1 = (uint *)(piVar3 + 1);
        do {
          uVar4 = *puVar1;
          uVar5 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
          LOCK();
          if (uVar4 == *puVar1) {
            *puVar1 = uVar5;
            uVar6 = uVar4;
          }
          else {
            uVar6 = *puVar1;
          }
          UNLOCK();
        } while (uVar6 != uVar4);
        if ((uVar5 & 0xffff) == 0) {
          (**(code **)(*piVar3 + 0xc))();
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < iVar2);
  }
  iVar2 = *(int *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x30) = 0;
  local_10 = 0;
  if (0 < iVar2) {
    do {
      if ((*(int *)(*(int *)(in_ECX + 0x14) + local_10 * 4) != 0) &&
         (piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + local_10 * 4),
         *(short *)((int)piVar3 + 6) != 0)) {
        puVar1 = (uint *)(piVar3 + 1);
        do {
          uVar4 = *puVar1;
          uVar5 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
          LOCK();
          if (uVar4 == *puVar1) {
            *puVar1 = uVar5;
            uVar6 = uVar4;
          }
          else {
            uVar6 = *puVar1;
          }
          UNLOCK();
        } while (uVar6 != uVar4);
        if ((uVar5 & 0xffff) == 0) {
          (**(code **)(*piVar3 + 0xc))();
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < iVar2);
  }
  iVar2 = *(int *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x18) = 0;
  local_10 = 0;
  if (iVar2 < 1) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
    return;
  }
  do {
    if ((*(int *)(*(int *)(in_ECX + 0x20) + local_10 * 4) != 0) &&
       (piVar3 = *(int **)(*(int *)(in_ECX + 0x20) + local_10 * 4), *(short *)((int)piVar3 + 6) != 0
       )) {
      do {
        uVar5 = piVar3[1];
        uVar6 = (uVar5 - 1 ^ uVar5) & 0xffff ^ uVar5;
        LOCK();
        uVar4 = piVar3[1];
        if (uVar5 == uVar4) {
          piVar3[1] = uVar6;
          uVar4 = uVar5;
        }
        else {
        }
        UNLOCK();
      } while (uVar4 != uVar5);
      if ((uVar6 & 0xffff) == 0) {
        (**(code **)(*piVar3 + 0xc))();
      }
    }
    local_10 = local_10 + 1;
  } while (local_10 < iVar2);
  *(undefined4 *)(in_ECX + 0x24) = 0;
  return;
}

