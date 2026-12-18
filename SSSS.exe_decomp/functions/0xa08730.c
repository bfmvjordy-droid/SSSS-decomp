// rea decompile_all
// name: FUN_00a08730
// address: 0xa08730
// body: available
// range: 0xa08730-0xa0883d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a08730(int param_1)

{
  LPVOID pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  int iVar4;
  
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkcdPlanarEntity::vftable;
  iVar4 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0060bc10();
  }
  in_ECX[2] = *(undefined4 *)(param_1 + 8);
  *in_ECX = hkcdPlanarGeometry::vftable;
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0060bc10();
  }
  in_ECX[3] = *(undefined4 *)(param_1 + 0xc);
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  pvVar1 = TlsGetValue(DAT_022a13a8);
  iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0xd80);
  if (iVar2 != 0) {
    iVar4 = FUN_009ff160();
  }
  if ((in_ECX[4] != 0) && (in_ECX[4] != iVar4)) {
    FUN_00536040();
  }
  in_ECX[4] = iVar4;
  pvVar1 = TlsGetValue(DAT_022a13a8);
  puVar3 = (undefined4 *)(**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x14);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 0xffff0001;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0x80000000;
    *puVar3 = hkcdPlanarGeometry::VertexStorage::vftable;
  }
  if (((undefined4 *)in_ECX[5] != (undefined4 *)0x0) && ((undefined4 *)in_ECX[5] != puVar3)) {
    FUN_00536040();
  }
  in_ECX[5] = puVar3;
  FUN_009ff1f0(*(undefined4 *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x14) + 8);
  }
  FUN_00a16870(&PTR_vftable_01b05524,*puVar3,puVar3[1]);
  return;
}

