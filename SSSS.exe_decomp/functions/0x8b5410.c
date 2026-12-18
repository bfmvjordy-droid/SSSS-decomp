// rea decompile_all
// name: FUN_008b5410
// address: 0x8b5410
// body: available
// range: 0x8b5410-0x8b5622 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b5410(int param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  byte *in_EDX;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int local_14;
  int local_c;
  byte *local_8;
  
  local_c = 0;
  *(int *)(param_1 + 0x194) = param_1 + 0x10;
  *(byte **)(param_1 + 4) = in_EDX;
  *(byte **)(param_1 + 8) = param_2;
  *(byte **)(param_1 + 0xc) = in_EDX;
  local_8 = in_EDX;
  if (param_2 <= in_EDX) {
    return 0;
  }
  while ((uVar1 = (uint)*local_8, 0x1a < uVar1 && (uVar1 != 0x1f))) {
    if (0x17f < (int)((int)*(undefined4 **)(param_1 + 0x194) + (-0x10 - param_1) & 0xfffffffcU)) {
      return 6;
    }
    **(undefined4 **)(param_1 + 0x194) = local_8;
    *(int *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + 4;
    if (uVar1 == 0x1e) {
      do {
        local_8 = local_8 + 1;
        if (param_2 <= local_8) {
          return local_c;
        }
      } while (((*local_8 & 0xf0) != 0xf0) && ((*local_8 & 0xf) != 0xf));
    }
    else if (uVar1 == 0x1c) {
      local_8 = local_8 + 2;
    }
    else if (uVar1 == 0x1d) {
      local_8 = local_8 + 4;
    }
    else if (0xf6 < uVar1) {
      local_8 = local_8 + 1;
    }
LAB_008b55f9:
    local_8 = local_8 + 1;
    if (param_2 <= local_8) {
      return local_c;
    }
  }
  uVar3 = (int)*(undefined4 **)(param_1 + 0x194) + (-0x10 - param_1) >> 2;
  **(undefined4 **)(param_1 + 0x194) = local_8;
  if (uVar1 == 0xc) {
    local_8 = local_8 + 1;
    if (param_2 <= local_8) {
      return 6;
    }
    uVar1 = *local_8 | 0x100;
  }
  piVar5 = (int *)&DAT_01845868;
  while (piVar5[1] != (uVar1 | *(uint *)(param_1 + 0x198))) {
    piVar5 = piVar5 + 7;
    if (*piVar5 == 0) goto LAB_008b55ed;
  }
  piVar4 = (int *)(piVar5[2] + *(int *)(param_1 + 0x19c));
  if ((*piVar5 != 6) && (uVar3 == 0)) {
    return 6;
  }
  switch(*piVar5) {
  case 1:
  case 4:
  case 5:
    iVar2 = FUN_008b5130();
    break;
  case 2:
    iVar2 = FUN_008b5160();
    break;
  case 3:
    iVar2 = FUN_008b5190();
    break;
  case 6:
    if ((uint)piVar5[5] < uVar3) {
      uVar3 = piVar5[5];
    }
    *(char *)(piVar5[6] + *(int *)(param_1 + 0x19c)) = (char)uVar3;
    local_14 = 0;
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      iVar2 = FUN_008b5130();
      local_14 = local_14 + iVar2;
      if ((char)piVar5[3] == '\x01') {
        *(char *)piVar4 = (char)local_14;
      }
      else if ((char)piVar5[3] == '\x02') {
        *(short *)piVar4 = (short)local_14;
      }
      else {
        *piVar4 = local_14;
      }
      piVar4 = (int *)((int)piVar4 + (uint)*(byte *)(piVar5 + 3));
    }
LAB_008b55ed:
    *(int *)(param_1 + 0x194) = param_1 + 0x10;
    goto LAB_008b55f9;
  default:
    local_c = (*(code *)piVar5[4])(param_1);
    if (local_c != 0) {
      return local_c;
    }
    goto LAB_008b55ed;
  }
  if ((char)piVar5[3] == '\x01') {
    *(char *)piVar4 = (char)iVar2;
  }
  else if ((char)piVar5[3] == '\x02') {
    *(short *)piVar4 = (short)iVar2;
  }
  else {
    *piVar4 = iVar2;
  }
  goto LAB_008b55ed;
}

