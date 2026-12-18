// rea decompile_all
// name: FUN_0094bae0
// address: 0x94bae0
// body: available
// range: 0x94bae0-0x94bc2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0094bae0(int param_1,void *param_2)

{
  size_t sVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int in_ECX;
  size_t _Size;
  bool bVar6;
  void *local_20;
  size_t local_1c;
  void *local_18;
  size_t local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  iVar2 = *(int *)(param_1 + 0x1654);
  _Size = 4;
  sVar1 = in_ECX - 3;
  bVar6 = sVar1 == 4;
  if (4 < (int)sVar1) {
    do {
      iVar5 = FUN_00949fe0(_Size + (int)param_2);
      if (iVar5 != 0) break;
      _Size = _Size + 1;
    } while ((int)_Size < (int)sVar1);
    bVar6 = _Size == sVar1;
  }
  if (bVar6) {
    local_c = -1;
  }
  if (iVar2 == 1) {
    local_8 = FUN_0094ad90(param_1,_Size);
  }
  piVar3 = *(int **)(param_1 + 0x1658 + iVar2 * 0xc);
  local_10 = param_1 + iVar2 * 0xc;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x18))(piVar3,0,_Size,&local_18);
    memcpy(local_18,param_2,local_14);
    (**(code **)(*piVar3 + 0x20))(piVar3,1,&local_18);
    if ((int)local_14 < (int)_Size) {
      (**(code **)(*piVar3 + 0x18))(piVar3,0,_Size - local_14,&local_20);
      memcpy(local_20,(void *)(local_14 + (int)param_2),local_1c);
      (**(code **)(*piVar3 + 0x20))(piVar3,1,&local_20);
    }
    pcVar4 = *(code **)(param_1 + (iVar2 * 3 + 0x597) * 4);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(*(undefined4 *)(local_10 + 0x1660),iVar2);
    }
  }
  if ((iVar2 == 3) && (*(void **)(param_1 + 0x1688) != (void *)0x0)) {
    if ((int)*(size_t *)(param_1 + 0x168c) <= (int)_Size) {
      _Size = *(size_t *)(param_1 + 0x168c);
    }
    *(size_t *)(param_1 + 0x1690) = _Size;
    memcpy(*(void **)(param_1 + 0x1688),param_2,_Size);
  }
  if (local_8 == 0) {
    local_8 = local_c;
  }
  return local_8;
}

