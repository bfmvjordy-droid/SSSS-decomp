// rea decompile_all
// name: FUN_00e2c310
// address: 0xe2c310
// body: available
// range: 0xe2c310-0xe2c453 inclusive
// range: 0xe2c460-0xe2c50b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e2c310(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  void *_Src;
  int in_ECX;
  int iVar5;
  int local_40c;
  int local_408;
  int local_404 [257];
  
  cVar1 = FUN_00e2c110(param_1 + 0x5c);
  memset(local_404,0,0x404);
  if ((param_3 < *(int *)(in_ECX + 0x44)) && (param_2 < *(int *)(param_1 + 0x44))) {
    if (cVar1 == '\0') {
      local_408 = 0;
      if (0 < *(int *)(in_ECX + 0x60)) {
        local_40c = 0;
        do {
          iVar5 = *(int *)(in_ECX + 0x5c) + local_40c;
          iVar2 = FUN_00e2cc90((uint)*(ushort *)(iVar5 + 6),local_404[*(ushort *)(iVar5 + 6)]);
          if ((iVar2 != 0) && (*(short *)(iVar5 + 4) == *(short *)(iVar2 + 4))) {
            local_404[*(ushort *)(iVar5 + 6)] = local_404[*(ushort *)(iVar5 + 6)] + 1;
            sVar3 = FUN_00e2c1a0(*(undefined2 *)(iVar5 + 4),*(undefined1 *)(iVar2 + 0xc));
            iVar4 = thunk_FUN_00e2c290(iVar2);
            _Src = (void *)(iVar4 + *(int *)(iVar2 + 8) * param_2);
            iVar2 = FUN_00e2c290(iVar5);
            memcpy((void *)(iVar2 + *(int *)(iVar5 + 8) * param_3),_Src,sVar3);
          }
          local_40c = local_40c + 0x14;
          local_408 = local_408 + 1;
        } while (local_408 < *(int *)(in_ECX + 0x60));
      }
    }
    else {
      sVar3 = *(size_t *)(in_ECX + 0x58);
      if (sVar3 != 0) {
        memcpy((void *)(sVar3 * param_3 + *(int *)(in_ECX + 0x38)),
               (void *)(sVar3 * param_2 + *(int *)(param_1 + 0x38)),sVar3);
      }
      sVar3 = *(size_t *)(in_ECX + 0x54);
      if (sVar3 != 0) {
        memcpy((void *)(sVar3 * param_3 + *(int *)(in_ECX + 0x2c)),
               (void *)(sVar3 * param_2 + *(int *)(param_1 + 0x2c)),sVar3);
      }
      sVar3 = *(size_t *)(in_ECX + 0x50);
      if (sVar3 != 0) {
        memcpy((void *)(sVar3 * param_3 + *(int *)(in_ECX + 0x20)),
               (void *)(sVar3 * param_2 + *(int *)(param_1 + 0x20)),sVar3);
      }
      sVar3 = *(size_t *)(in_ECX + 0x4c);
      if (sVar3 != 0) {
        memcpy((void *)(sVar3 * param_3 + *(int *)(in_ECX + 0x14)),
               (void *)(sVar3 * param_2 + *(int *)(param_1 + 0x14)),sVar3);
      }
      sVar3 = *(size_t *)(in_ECX + 0x48);
      if (sVar3 != 0) {
        memcpy((void *)(sVar3 * param_3 + *(int *)(in_ECX + 8)),
               (void *)(sVar3 * param_2 + *(int *)(param_1 + 8)),sVar3);
        return;
      }
    }
  }
  return;
}

