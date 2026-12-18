// rea decompile_all
// name: FUN_00a04a40
// address: 0xa04a40
// body: available
// range: 0xa04a40-0xa04b01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a04a40(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  LPVOID pvVar2;
  undefined4 *in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)in_ECX[0xc];
  *in_ECX = hkcdPlanarGeometryPlanesCollection::vftable;
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(lpCriticalSection);
    pvVar2 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 8))(lpCriticalSection,0x18);
  }
  puVar1 = (undefined4 *)in_ECX[0xb];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    if (-1 < (int)puVar1[2]) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(*puVar1,puVar1[2] << 4);
    }
    *puVar1 = 0;
    puVar1[2] = 0x80000000;
    pvVar2 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 8))(puVar1,0x30);
    in_ECX[0xb] = 0;
  }
  in_ECX[9] = 0;
  if (-1 < (int)in_ECX[10]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[8],in_ECX[10] << 6);
  }
  in_ECX[8] = 0;
  in_ECX[10] = 0x80000000;
  *in_ECX = hkBaseObject::vftable;
  return;
}

