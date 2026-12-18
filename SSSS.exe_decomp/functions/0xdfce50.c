// rea decompile_all
// name: FUN_00dfce50
// address: 0xdfce50
// body: available
// range: 0xdfce50-0xdfd0dc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dfce50(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint in_ECX;
  int *piVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  if (param_1 == *(int *)(in_ECX + 0x1c)) {
    FUN_00dfce20();
    return;
  }
  iVar2 = *(int *)(in_ECX + 0x14);
  iVar6 = iVar2 + -1;
  local_8 = param_1;
  local_4 = iVar6;
  if (*(char *)(in_ECX + 0x24) == '\0') {
    iVar1 = FUN_00dfcca0(&local_8,*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),
                         FUN_00dfcc80);
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
    iVar2 = (*(int *)(in_ECX + 8) - iVar1) * 4;
    puVar4 = (undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4);
    if (0 < iVar2) {
      iVar2 = (iVar2 - 1U >> 2) + 1;
      do {
        *puVar4 = puVar4[1];
        puVar4 = puVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (-1 < iVar6) {
      iVar2 = iVar6 * 0x10;
      do {
        if (*(int *)(*(int *)(in_ECX + 0x10) + 8 + iVar2) == param_1) {
          FUN_00536040();
          iVar1 = *(int *)(in_ECX + 0x14) + -1;
          *(int *)(in_ECX + 0x14) = iVar1;
          if (iVar1 != iVar6) {
            puVar4 = (undefined4 *)(iVar2 + *(int *)(in_ECX + 0x10));
            iVar1 = (*(int *)(in_ECX + 0x10) + iVar1 * 0x10) - (int)puVar4;
            iVar3 = 2;
            do {
              *puVar4 = *(undefined4 *)(iVar1 + (int)puVar4);
              puVar4[1] = *(undefined4 *)(iVar1 + 4 + (int)puVar4);
              puVar4 = puVar4 + 2;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
        }
        iVar2 = iVar2 + -0x10;
        iVar6 = iVar6 + -1;
      } while (-1 < iVar6);
    }
    goto LAB_00dfd0ad;
  }
  iVar1 = FUN_00dfcca0(&local_8,*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c),
                       FUN_00dfcc80);
  if (iVar1 < 0) {
    iVar3 = FUN_00dfcca0(&local_8,*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),
                         FUN_00dfcc80);
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
    iVar1 = (*(int *)(in_ECX + 8) - iVar3) * 4;
    puVar4 = (undefined4 *)(*(int *)(in_ECX + 4) + iVar3 * 4);
    if (0 < iVar1) {
      iVar1 = (iVar1 - 1U >> 2) + 1;
      do {
        *puVar4 = puVar4[1];
        puVar4 = puVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar2 = iVar2 + -2;
    if (-1 < iVar2) {
      piVar5 = (int *)(*(int *)(in_ECX + 0x10) + 8 + iVar2 * 0x10);
      do {
        if (*piVar5 == param_1) {
          if (-1 < iVar2) {
            iVar1 = iVar2;
            if (iVar2 < 1) goto LAB_00dfcf6c;
            piVar5 = (int *)(*(int *)(in_ECX + 0x10) + -8 + iVar2 * 0x10);
            goto LAB_00dfcf60;
          }
          break;
        }
        piVar5 = piVar5 + -4;
        iVar2 = iVar2 + -1;
      } while (-1 < iVar2);
    }
  }
  else {
    *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + -1;
    iVar2 = (*(int *)(in_ECX + 0x2c) - iVar1) * 4;
    puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x28) + iVar1 * 4);
    if (0 < iVar2) {
      iVar2 = (iVar2 - 1U >> 2) + 1;
      do {
        *puVar4 = puVar4[1];
        puVar4 = puVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  goto LAB_00dfcfc6;
  while( true ) {
    iVar1 = iVar1 + -1;
    piVar5 = piVar5 + -4;
    if (iVar1 < 1) break;
LAB_00dfcf60:
    if (*piVar5 != param_1) break;
  }
LAB_00dfcf6c:
  iVar2 = (iVar2 - iVar1) + 1;
  if (0 < iVar2) {
    iVar6 = iVar2;
    do {
      FUN_00536040();
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar6 = local_4;
  }
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) - iVar2;
  iVar3 = (*(int *)(in_ECX + 0x14) - iVar1) * 0x10;
  puVar4 = (undefined4 *)(iVar1 * 0x10 + *(int *)(in_ECX + 0x10));
  if (0 < iVar3) {
    iVar2 = ((iVar2 + iVar1) * 0x10 + *(int *)(in_ECX + 0x10)) - (int)puVar4;
    iVar1 = (iVar3 - 1U >> 3) + 1;
    do {
      *puVar4 = *(undefined4 *)(iVar2 + (int)puVar4);
      puVar4[1] = *(undefined4 *)(iVar2 + 4 + (int)puVar4);
      puVar4 = puVar4 + 2;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
LAB_00dfcfc6:
  FUN_00536040();
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + -1;
  iVar2 = (*(int *)(in_ECX + 0x14) - iVar6) * 0x10;
  puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x10) + iVar6 * 0x10);
  if (0 < iVar2) {
    iVar2 = (iVar2 - 1U >> 3) + 1;
    do {
      *puVar4 = puVar4[4];
      puVar4[1] = puVar4[5];
      puVar4 = puVar4 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
LAB_00dfd0ad:
  (**(code **)(*(int *)(in_ECX - 0x10) + 0x14))(param_1,2);
  FUN_00c56530(-(uint)(in_ECX != 0x10) & in_ECX);
  FUN_00536040();
  return;
}

