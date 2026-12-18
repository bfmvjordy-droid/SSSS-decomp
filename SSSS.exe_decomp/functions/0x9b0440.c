// rea decompile_all
// name: FUN_009b0440
// address: 0x9b0440
// body: available
// range: 0x9b0440-0x9b0495 inclusive
// range: 0x9b04a0-0x9b05ed inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009b0440(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  LPVOID pvVar5;
  void *_Dst;
  int in_ECX;
  size_t _Size;
  int iVar6;
  byte *local_1f8;
  int local_1ec;
  int local_1e8;
  undefined1 local_1e0 [476];
  
  iVar4 = FUN_009afda0(local_1e0);
  FUN_009b1ba0(param_2);
  local_1e8 = 0;
  if (0 < *(int *)(in_ECX + 0x48)) {
    local_1f8 = (byte *)(in_ECX + 0x3d);
    do {
      iVar6 = *(int *)(iVar4 + 0x38 + (uint)*local_1f8 * 0x14);
      piVar1 = (int *)(iVar4 + 0x34 + (uint)*local_1f8 * 0x14);
      if (iVar6 < param_2) {
        iVar6 = iVar6 * 2;
        local_1ec = param_2;
        if (param_2 <= iVar6) {
          local_1ec = iVar6;
        }
        pvVar5 = TlsGetValue(DAT_022a13a8);
        _Dst = (void *)(**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(local_1ec << 7);
        if ((_Dst != (void *)0x0) && (iVar6 = *piVar1, iVar6 != 0)) {
          if (piVar1[4] != 0) {
            iVar2 = piVar1[3];
            iVar3 = piVar1[2];
            if (iVar3 < iVar2) {
              memcpy(_Dst,(void *)(iVar3 * 0x80 + iVar6),piVar1[4] << 7);
            }
            else {
              _Size = (piVar1[1] - iVar3) * 0x80;
              memcpy(_Dst,(void *)(iVar3 * 0x80 + iVar6),_Size);
              memcpy((void *)(_Size + (int)_Dst),(void *)*piVar1,iVar2 << 7);
            }
          }
          piVar1[2] = 0;
          piVar1[3] = piVar1[4];
        }
        iVar6 = piVar1[1];
        if (iVar6 != 0) {
          iVar2 = *piVar1;
          pvVar5 = TlsGetValue(DAT_022a13a8);
          (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(iVar2,iVar6 << 7);
        }
        *piVar1 = (int)_Dst;
        piVar1[1] = local_1ec;
      }
      local_1f8 = local_1f8 + 8;
      local_1e8 = local_1e8 + 1;
    } while (local_1e8 < *(int *)(in_ECX + 0x48));
  }
  iVar6 = *(int *)(in_ECX + 0x28);
  if (iVar6 < *(int *)(in_ECX + 0x2c)) {
    do {
      FUN_009b1ba0(param_2);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(in_ECX + 0x2c));
  }
  FUN_009afdc0(iVar4);
  return;
}

