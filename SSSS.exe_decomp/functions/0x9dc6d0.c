// rea decompile_all
// name: FUN_009dc6d0
// address: 0x9dc6d0
// body: available
// range: 0x9dc6d0-0x9dc7f8 inclusive
// range: 0x9dc800-0x9dc86e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009dc6d0(void *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int in_ECX;
  uint uVar4;
  size_t _Size;
  int iVar5;
  uint uVar6;
  undefined1 local_200 [512];
  
  if (*(char *)(in_ECX + 0xc) == '\0') {
    (**(code **)(**(int **)(in_ECX + 8) + 0x14))(param_1,param_2 * param_3);
    return;
  }
  _Size = 0x200;
  iVar2 = (int)(0x200 / (longlong)param_2);
  uVar6 = param_2 * param_3;
  uVar4 = uVar6 & 0x800001ff;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffe00) + 1;
  }
  for (; 0 < (int)uVar6; uVar6 = uVar6 - _Size) {
    if ((int)uVar6 < 0x200) {
      iVar2 = (int)uVar4 / param_2;
      _Size = uVar4;
    }
    memcpy(local_200,param_1,_Size);
    if (param_2 == 2) {
      puVar3 = local_200;
      if (0 < iVar2) {
        iVar5 = iVar2;
        do {
          uVar1 = *puVar3;
          *puVar3 = puVar3[1];
          puVar3[1] = uVar1;
          puVar3 = puVar3 + 2;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else if (param_2 == 4) {
      if (0 < iVar2) {
        puVar3 = local_200 + 2;
        iVar5 = iVar2;
        do {
          uVar1 = puVar3[-2];
          puVar3[-2] = puVar3[1];
          puVar3[1] = uVar1;
          uVar1 = puVar3[-1];
          puVar3[-1] = *puVar3;
          *puVar3 = uVar1;
          puVar3 = puVar3 + 4;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else if ((param_2 == 8) && (0 < iVar2)) {
      puVar3 = local_200 + 6;
      iVar5 = iVar2;
      do {
        uVar1 = puVar3[-6];
        puVar3[-6] = puVar3[1];
        puVar3[1] = uVar1;
        uVar1 = puVar3[-5];
        puVar3[-5] = *puVar3;
        *puVar3 = uVar1;
        uVar1 = puVar3[-4];
        puVar3[-4] = puVar3[-1];
        puVar3[-1] = uVar1;
        uVar1 = puVar3[-3];
        puVar3[-3] = puVar3[-2];
        puVar3[-2] = uVar1;
        puVar3 = puVar3 + 8;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    (**(code **)(**(int **)(in_ECX + 8) + 0x14))(local_200,_Size);
    param_1 = (void *)((int)param_1 + _Size);
  }
  return;
}

