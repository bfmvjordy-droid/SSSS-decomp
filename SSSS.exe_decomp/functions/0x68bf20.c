// rea decompile_all
// name: FUN_0068bf20
// address: 0x68bf20
// body: available
// range: 0x68bf20-0x68c01e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0068bf20(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *in_ECX;
  
  iVar1 = FUN_00689d50();
  if ((iVar1 == 0) && (in_ECX[0x1b] == 0)) {
    iVar1 = (**(code **)(*(int *)in_ECX[0x1d] + 8))();
    if (iVar1 == 0) {
      if ((uint)in_ECX[0x22] < (uint)in_ECX[0x20]) {
        (**(code **)(*in_ECX + 0x58))(in_ECX[0x22]);
        uVar2 = FUN_0068d270();
        FUN_0068d870(uVar2);
        FUN_0068d2e0(0);
        if ((int *)in_ECX[0x1e] != (int *)0x0) {
          (**(code **)(*(int *)in_ECX[0x1e] + 4))();
        }
        piVar3 = (int *)(**(code **)(*(int *)in_ECX[0x1d] + 0x24))(in_ECX[0x22]);
        iVar1 = (**(code **)(*piVar3 + 0x1c))();
        in_ECX[0x1e] = iVar1;
        (**(code **)(*(int *)in_ECX[0x1d] + 4))();
        in_ECX[0x1d] = 0;
        piVar3 = (int *)FUN_00681d30();
        piVar3 = (int *)(**(code **)(*piVar3 + 0x50))(0x8000,0x8000);
        in_ECX[0x1c] = (int)piVar3;
        (**(code **)(*piVar3 + 0x18))(in_ECX[0x1e]);
        (**(code **)(*(int *)in_ECX[0x1e] + 4))();
        in_ECX[0x1e] = 0;
        FUN_0068a9d0(FUN_0068be20);
      }
      in_ECX[0x79] = 3;
      return;
    }
    FUN_0068a9b0(0);
  }
  FUN_0068a9d0(&LAB_0068b810);
  return;
}

