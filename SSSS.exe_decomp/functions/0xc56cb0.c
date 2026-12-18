// rea decompile_all
// name: FUN_00c56cb0
// address: 0xc56cb0
// body: available
// range: 0xc56cb0-0xc56e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc56e63 to 0xc52890 FUN_00c52890 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c56cb0(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  LPVOID pvVar4;
  undefined4 *in_ECX;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)(in_ECX[0x25] & 0xfffffffe);
  *in_ECX = hkpEntity::vftable;
  if (puVar5 != (undefined4 *)0x0) {
    FUN_00c55dd0(puVar5 + 2);
    (**(code **)*puVar5)(1);
    in_ECX[0x25] = 0;
  }
  FUN_00c77e90();
  iVar2 = in_ECX[0x85];
  if (iVar2 != 0) {
    FUN_00c538b0();
    pvVar4 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 8))(iVar2,0x10);
  }
  if (in_ECX[0x84] != 0) {
    FUN_00536040();
  }
  in_ECX[0x84] = 0;
  uVar1 = *(ushort *)((int)in_ECX + 0x20e);
  if ((uVar1 & 0x8000) == 0) {
    uVar3 = in_ECX[0x82];
    pvVar4 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 8))(uVar3,uVar1 * 4);
  }
  uVar1 = *(ushort *)((int)in_ECX + 0x206);
  if ((uVar1 & 0x8000) == 0) {
    uVar3 = in_ECX[0x80];
    pvVar4 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 8))(uVar3,uVar1 * 4);
  }
  FUN_00c8da30();
  in_ECX[0x30] = 0;
  if ((in_ECX[0x31] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x2f],in_ECX[0x31] & 0x3fffffff);
  }
  in_ECX[0x2f] = 0;
  in_ECX[0x31] = 0x80000000;
  in_ECX[0x2d] = 0;
  if ((in_ECX[0x2e] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x2c],in_ECX[0x2e] * 4);
  }
  in_ECX[0x2c] = 0;
  in_ECX[0x2e] = 0x80000000;
  uVar1 = *(ushort *)((int)in_ECX + 0xae);
  if ((uVar1 & 0x8000) == 0) {
    uVar3 = in_ECX[0x2a];
    pvVar4 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 8))(uVar3,(uVar1 & 0x3fff) * 0x30);
  }
  FUN_00c52890();
  return;
}

