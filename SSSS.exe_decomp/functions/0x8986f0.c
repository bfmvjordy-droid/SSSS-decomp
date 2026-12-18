// rea decompile_all
// name: FUN_008986f0
// address: 0x8986f0
// body: available
// range: 0x8986f0-0x898878 inclusive
// range: 0x898880-0x8988df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008986f0(void)

{
  char *pcVar1;
  char cVar2;
  uint _Size;
  int iVar3;
  char *pcVar4;
  undefined1 *_Dst;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  char *local_2c [4];
  uint local_1c [5];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_1c + 6);
  local_1c[0] = 0;
  local_2c[0] = (char *)0x0;
  local_2c[1] = (undefined1 *)0x0;
  local_2c[2] = (char *)0x0;
  local_2c[3] = (char *)0x0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  iVar3 = FUN_00898580();
  if ((((iVar3 != 0) && (*(int *)(iVar3 + 4) == 1)) && (*(char **)(iVar3 + 0xc) != (char *)0x0)) &&
     (((cVar2 = **(char **)(iVar3 + 0xc), cVar2 == 'O' || (cVar2 == 'o')) ||
      ((cVar2 == 'I' || (cVar2 == 'i')))))) {
    *(undefined4 *)(in_ECX + 0xc) = 1;
    if ((**(char **)(iVar3 + 0xc) == 'O') ||
       (local_2c[2] = "Italic", **(char **)(iVar3 + 0xc) == 'o')) {
      local_2c[2] = "Oblique";
    }
  }
  iVar3 = FUN_00898580();
  if ((((iVar3 != 0) && (*(int *)(iVar3 + 4) == 1)) && (*(char **)(iVar3 + 0xc) != (char *)0x0)) &&
     ((cVar2 = **(char **)(iVar3 + 0xc), cVar2 == 'B' || (cVar2 == 'b')))) {
    *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) | 2;
    local_2c[1] = "Bold";
  }
  iVar3 = FUN_00898580();
  if (((iVar3 != 0) && (*(int *)(iVar3 + 4) == 1)) &&
     ((pcVar4 = *(char **)(iVar3 + 0xc), pcVar4 != (char *)0x0 &&
      (((cVar2 = *pcVar4, cVar2 != '\0' && (cVar2 != 'N')) && (cVar2 != 'n')))))) {
    local_2c[3] = pcVar4;
  }
  iVar3 = FUN_00898580();
  if (((iVar3 != 0) && (*(int *)(iVar3 + 4) == 1)) &&
     (((pcVar4 = *(char **)(iVar3 + 0xc), pcVar4 != (char *)0x0 &&
       ((cVar2 = *pcVar4, cVar2 != '\0' && (cVar2 != 'N')))) && (cVar2 != 'n')))) {
    local_2c[0] = pcVar4;
  }
  iVar3 = 0;
  uVar6 = 0;
  do {
    pcVar4 = *(char **)((int)local_2c + uVar6);
    *(undefined4 *)((int)local_1c + uVar6 + 4) = 0;
    if (pcVar4 != (char *)0x0) {
      pcVar1 = pcVar4 + 1;
      do {
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      *(int *)((int)local_1c + uVar6 + 4) = (int)pcVar4 - (int)pcVar1;
      iVar3 = iVar3 + 1 + ((int)pcVar4 - (int)pcVar1);
    }
    uVar6 = uVar6 + 4;
  } while (uVar6 < 0x10);
  if (iVar3 == 0) {
    local_2c[0] = "Regular";
    local_1c[1] = 7;
    iVar3 = 8;
  }
  _Dst = (undefined1 *)FUN_00893520(*(undefined4 *)(in_ECX + 100),iVar3,local_1c);
  *(undefined1 **)(in_ECX + 0x18) = _Dst;
  if (local_1c[0] != 0) {
    __security_check_cookie(local_8 ^ (uint)(local_1c + 6));
    return;
  }
  uVar6 = 0;
  do {
    pcVar4 = local_2c[uVar6];
    _Size = local_1c[uVar6 + 1];
    if (pcVar4 != (char *)0x0) {
      if (_Dst != *(undefined1 **)(in_ECX + 0x18)) {
        *_Dst = 0x20;
        _Dst = _Dst + 1;
      }
      memcpy(_Dst,pcVar4,_Size);
      if (((uVar6 == 0) || (uVar6 == 3)) && (uVar5 = 0, _Size != 0)) {
        do {
          if (_Dst[uVar5] == ' ') {
            _Dst[uVar5] = 0x2d;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < _Size);
      }
      _Dst = _Dst + _Size;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 4);
  *_Dst = 0;
  __security_check_cookie(local_8 ^ (uint)(local_1c + 6));
  return;
}

