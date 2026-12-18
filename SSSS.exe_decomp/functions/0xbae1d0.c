// rea decompile_all
// name: FUN_00bae1d0
// address: 0xbae1d0
// body: available
// range: 0xbae1d0-0xbae2e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbae2e0 to 0xbea3f0 FUN_00bea3f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bae1d0(void)

{
  uint uVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  undefined4 *in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  *in_ECX = hkp3AxisSweep::vftable;
  if (0 < (int)in_ECX[0x34]) {
    iVar5 = 0;
    iVar4 = 0;
    do {
      uVar1 = *(uint *)(in_ECX[0x36] + 0xc + iVar5);
      iVar6 = in_ECX[0x36] + iVar5;
      *(undefined4 *)(iVar6 + 8) = 0;
      if (-1 < (int)uVar1) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))
                  (*(undefined4 *)(iVar6 + 4),(uVar1 & 0x3fffffff) * 2);
      }
      iVar4 = iVar4 + 1;
      *(undefined4 *)(iVar6 + 4) = 0;
      *(undefined4 *)(iVar6 + 0xc) = 0x80000000;
      iVar5 = iVar5 + 0x10;
    } while (iVar4 < (int)in_ECX[0x34]);
  }
  uVar2 = in_ECX[0x36];
  pvVar3 = TlsGetValue(DAT_022a13a8);
  FUN_009aa7b0(*(undefined4 *)((int)pvVar3 + 0x2c),uVar2);
  iVar4 = 2;
  puVar7 = in_ECX + 0x34;
  do {
    puVar8 = puVar7 + -3;
    puVar7[-2] = 0;
    if (-1 < (int)puVar7[-1]) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(*puVar8,puVar7[-1] * 4);
    }
    iVar4 = iVar4 + -1;
    *puVar8 = 0;
    puVar7[-1] = 0x80000000;
    puVar7 = puVar8;
  } while (-1 < iVar4);
  in_ECX[0x29] = 0;
  if (-1 < (int)in_ECX[0x2a]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x28],in_ECX[0x2a] << 4);
  }
  in_ECX[0x28] = 0;
  in_ECX[0x2a] = 0x80000000;
  FUN_00bea3f0();
  return;
}

