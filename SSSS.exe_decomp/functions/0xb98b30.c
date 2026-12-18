// rea decompile_all
// name: FUN_00b98b30
// address: 0xb98b30
// body: available
// range: 0xb98b30-0xb98bcc inclusive
// range: 0xb98bd0-0xb98d63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b98b30(void)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  LPVOID pvVar2;
  int *in_ECX;
  int iVar3;
  
  if (1 < in_ECX[1]) {
    EnterCriticalSection((LPCRITICAL_SECTION)in_ECX[0xb]);
    iVar3 = 0;
    if (0 < in_ECX[1]) {
      do {
        if (in_ECX[0x10] == (in_ECX[0x11] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,in_ECX + 0xf,4);
        }
        *(undefined4 *)(in_ECX[0xf] + in_ECX[0x10] * 4) = 1;
        in_ECX[0x10] = in_ECX[0x10] + 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < in_ECX[1]);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)in_ECX[0xb]);
    FUN_009b6cb0(in_ECX[1]);
    FUN_00b98560();
    iVar3 = 0;
    if (0 < in_ECX[1]) {
      do {
        FUN_009b6c70();
        iVar3 = iVar3 + 1;
      } while (iVar3 < in_ECX[1]);
    }
  }
  iVar3 = 0;
  if (0 < in_ECX[1]) {
    do {
      iVar1 = *(int *)(*in_ECX + iVar3 * 4);
      if (iVar1 != 0) {
        thunk_FUN_009cedb0();
        pvVar2 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 8))(iVar1,0x10);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < in_ECX[1]);
  }
  iVar3 = in_ECX[0xc];
  if (iVar3 != 0) {
    FUN_009b6c60();
    pvVar2 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 8))(iVar3,4);
  }
  iVar3 = in_ECX[0xd];
  if (iVar3 != 0) {
    FUN_009b6c60();
    pvVar2 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 8))(iVar3,4);
  }
  iVar3 = in_ECX[0xe];
  if (iVar3 != 0) {
    FUN_009b6c60();
    pvVar2 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 8))(iVar3,4);
  }
  lpCriticalSection = (LPCRITICAL_SECTION)in_ECX[0xb];
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(lpCriticalSection);
    pvVar2 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 8))(lpCriticalSection,0x18);
  }
  in_ECX[0x16] = 0;
  if ((in_ECX[0x17] & 0x80000000U) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x15],in_ECX[0x17] * 4);
  }
  in_ECX[0x15] = 0;
  in_ECX[0x17] = -0x80000000;
  in_ECX[0x13] = 0;
  if ((in_ECX[0x14] & 0x80000000U) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x12],in_ECX[0x14] * 4);
  }
  in_ECX[0x12] = 0;
  in_ECX[0x14] = -0x80000000;
  in_ECX[0x10] = 0;
  if ((in_ECX[0x11] & 0x80000000U) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0xf],in_ECX[0x11] * 4);
  }
  in_ECX[0xf] = 0;
  in_ECX[0x11] = -0x80000000;
  in_ECX[1] = 0;
  if ((in_ECX[2] & 0x80000000U) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(*in_ECX,in_ECX[2] * 4);
    in_ECX[2] = -0x80000000;
    *in_ECX = 0;
    return;
  }
  in_ECX[2] = -0x80000000;
  *in_ECX = 0;
  return;
}

