// rea decompile_all
// name: FUN_009b00e0
// address: 0x9b00e0
// body: available
// range: 0x9b00e0-0x9b0137 inclusive
// range: 0x9b0140-0x9b0177 inclusive
// range: 0x9b0180-0x9b01d7 inclusive
// range: 0x9b01e0-0x9b025c inclusive
// range: 0x9b0260-0x9b0359 inclusive
// range: 0x9b0360-0x9b043f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009b00e0(void)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  char *pcVar5;
  LPVOID pvVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  char *local_4;
  
  iVar9 = 1;
  if (*(int *)(in_ECX + 0x6c) != 0) {
    iVar9 = *(int *)(in_ECX + 0x6c);
  }
  *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x204);
  if (*(char *)(in_ECX + 0x5c) == '\0') {
    *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x24);
  }
  else {
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  iVar13 = *(int *)(in_ECX + 0x28);
  iVar4 = iVar13 + iVar9;
  iVar8 = *(int *)(in_ECX + 0x204) + iVar4;
  *(int *)(in_ECX + 0x2c) = iVar4;
  *(int *)(in_ECX + 0x30) = iVar8;
  *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x24) + iVar8;
  if (iVar13 < iVar4) {
    do {
      FUN_009b1ba0(0x80);
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(in_ECX + 0x2c));
  }
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x28);
  iVar4 = *(int *)(in_ECX + 0x6c);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x30);
  if (0 < iVar4) {
    iVar4 = 0;
    if (0 < *(int *)(in_ECX + 100)) {
      do {
        *(undefined1 *)(in_ECX + 0xfe + iVar4) = 0xff;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(in_ECX + 100));
    }
    iVar4 = 0;
    if (0 < *(int *)(in_ECX + 0x6c)) {
      iVar13 = 0;
      do {
        iVar8 = 0;
        if (0 < *(int *)(*(int *)(in_ECX + 0x68) + 4 + iVar13)) {
          do {
            *(char *)(*(int *)(*(int *)(*(int *)(in_ECX + 0x68) + iVar13) + iVar8 * 4) + 0xfe +
                     in_ECX) = *(char *)(in_ECX + 0x28) + (char)iVar4;
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(*(int *)(in_ECX + 0x68) + 4 + iVar13));
        }
        iVar4 = iVar4 + 1;
        iVar13 = iVar13 + 0xc;
      } while (iVar4 < *(int *)(in_ECX + 0x6c));
    }
    iVar4 = *(int *)(in_ECX + 0x6c);
  }
  if ((iVar4 == 0) && (iVar4 = 0, 0 < *(int *)(in_ECX + 100))) {
    do {
      *(undefined1 *)(in_ECX + 0xfe + iVar4) = *(undefined1 *)(in_ECX + 0x28);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 100));
  }
  iVar4 = 0;
  if (0 < iVar9) {
    do {
      pcVar5 = (char *)((*(int *)(in_ECX + 0x28) + iVar4) * 0x16 + 0x90 + in_ECX);
      *pcVar5 = *(char *)(in_ECX + 0x28) + (char)iVar4;
      iVar13 = 0;
      pcVar5 = pcVar5 + 1;
      if (0 < *(int *)(in_ECX + 0x6c)) {
        do {
          if (iVar4 != iVar13) {
            *pcVar5 = *(char *)(in_ECX + 0x28) + (char)iVar13;
            pcVar5 = pcVar5 + 1;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < *(int *)(in_ECX + 0x6c));
      }
      iVar13 = 0;
      if (0 < *(int *)(in_ECX + 0x24)) {
        do {
          *pcVar5 = *(char *)(in_ECX + 0x30) + (char)iVar13;
          iVar13 = iVar13 + 1;
          pcVar5 = pcVar5 + 1;
        } while (iVar13 < *(int *)(in_ECX + 0x24));
      }
      if ((*(int *)(in_ECX + 0x58) == 0) && (iVar13 = 0, 0 < *(int *)(in_ECX + 0x24))) {
        do {
          *pcVar5 = (char)iVar13;
          iVar13 = iVar13 + 1;
          pcVar5 = pcVar5 + 1;
        } while (iVar13 < *(int *)(in_ECX + 0x24));
      }
      iVar13 = 0;
      if (0 < *(int *)(in_ECX + 0x48)) {
        do {
          *pcVar5 = *(char *)(in_ECX + 0x2c) + (char)iVar13;
          iVar13 = iVar13 + 1;
          pcVar5 = pcVar5 + 1;
        } while (iVar13 < *(int *)(in_ECX + 0x48));
      }
      iVar4 = iVar4 + 1;
      *pcVar5 = -1;
    } while (iVar4 < iVar9);
  }
  iVar9 = 0;
  if (0 < *(int *)(in_ECX + 0x48)) {
    iVar4 = 0;
    pbVar10 = (byte *)(in_ECX + 0x3d);
    do {
      *(undefined4 *)(pbVar10 + -5) = *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x200));
      pbVar10[-1] = *(byte *)(*(int *)(in_ECX + 0x200) + 4 + iVar4);
      bVar3 = *(char *)(in_ECX + 0x2c) + (char)iVar9;
      *pbVar10 = bVar3;
      pbVar1 = (byte *)(*(int *)(*(int *)(in_ECX + 0x200) + 8 + iVar4) + 0xfe + in_ECX);
      bVar2 = *pbVar1;
      *pbVar1 = bVar3;
      pcVar5 = (char *)((*(int *)(in_ECX + 0x2c) + iVar9) * 0x16 + 0x90 + in_ECX);
      *pcVar5 = *(char *)(in_ECX + 0x2c) + (char)iVar9;
      local_4 = (char *)((char)bVar2 * 0x16 + 0x90 + in_ECX);
      pcVar5 = pcVar5 + 1;
      if (*local_4 != -1) {
        do {
          if ((int)*local_4 != (uint)*pbVar10) {
            *pcVar5 = *local_4;
            pcVar5 = pcVar5 + 1;
          }
          local_4 = local_4 + 1;
        } while (*local_4 != -1);
      }
      iVar9 = iVar9 + 1;
      *pcVar5 = -1;
      iVar4 = iVar4 + 0xc;
      pbVar10 = pbVar10 + 8;
    } while (iVar9 < *(int *)(in_ECX + 0x48));
  }
  local_4 = *(char **)(in_ECX + 0x30);
  *(int *)(in_ECX + 0x54) = (int)*(char *)(in_ECX + 0xfe);
  iVar9 = 1;
  if (1 < *(int *)(in_ECX + 100)) {
    do {
      if (*(char *)(in_ECX + 0xfe + iVar9) == *(char *)(in_ECX + 0xfe)) {
        *(char *)(in_ECX + 0xfe) = (char)local_4;
        local_4 = (char *)((int)local_4 + 1);
        break;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(in_ECX + 100));
  }
  if ((*(char *)(in_ECX + 0x74) != '\0') &&
     (iVar9 = *(int *)(in_ECX + 0x28), iVar9 < *(int *)(in_ECX + 0x8c))) {
    piVar11 = (int *)(in_ECX + 0x78 + iVar9 * 4);
    do {
      iVar4 = *piVar11;
      if (iVar4 != 0) {
        FUN_009b6c60();
        pvVar6 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 8))(iVar4,4);
      }
      *piVar11 = 0;
      iVar9 = iVar9 + 1;
      piVar11 = piVar11 + 1;
    } while (iVar9 < *(int *)(in_ECX + 0x8c));
  }
  iVar9 = 0;
  *(char **)(in_ECX + 0x8c) = local_4;
  if (0 < (int)local_4) {
    iVar4 = 0x2a;
    puVar12 = (undefined4 *)(in_ECX + 0x78);
    do {
      *(undefined2 *)(iVar4 + *(int *)(in_ECX + 0x18)) = 0;
      if (*(int *)(in_ECX + 0x28) <= iVar9) {
        pvVar6 = TlsGetValue(DAT_022a13a8);
        iVar13 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(4);
        if (iVar13 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = FUN_009b6c40(0,1000,0);
        }
        *puVar12 = uVar7;
      }
      iVar9 = iVar9 + 1;
      iVar4 = iVar4 + 2;
      puVar12 = puVar12 + 1;
    } while (iVar9 < *(int *)(in_ECX + 0x8c));
  }
  *(undefined1 *)(in_ECX + 0x74) = 1;
  return;
}

