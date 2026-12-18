// rea decompile_all
// name: FUN_0089bc50
// address: 0x89bc50
// body: available
// range: 0x89bc50-0x89bdb5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0089bc50(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  iVar2 = param_2;
  uVar4 = *(undefined4 *)(param_2 + 0x1c);
  *(int *)(param_1 + 0x16c) = param_2;
  param_2 = (**(code **)(param_1 + 0x1fc))(param_1,0x6e616d65,param_2,&local_c);
  if (param_2 == 0) {
    iVar3 = FUN_00891510(iVar2);
    param_2 = FUN_00893310(iVar2,&DAT_01834834,param_1 + 0x15c);
    if (param_2 == 0) {
      iVar5 = *(int *)(param_1 + 0x160);
      uVar1 = iVar3 + 6 + iVar5 * 0xc;
      if ((uint)(local_c + iVar3) < uVar1) {
        return 0x91;
      }
      *(undefined4 *)(param_1 + 0x160) = 0;
      local_8 = iVar5;
      uVar4 = FUN_00894f00(uVar4,0x14,0,iVar5,0,&param_2);
      *(undefined4 *)(param_1 + 0x168) = uVar4;
      if ((param_2 == 0) && (param_2 = FUN_00893220(iVar2,iVar5 * 0xc), param_2 == 0)) {
        iVar5 = *(int *)(param_1 + 0x168);
        if (local_8 != 0) {
          param_2 = 0;
          do {
            param_2 = FUN_00893310(iVar2,&DAT_01834848,iVar5);
            if ((param_2 == 0) && (*(ushort *)(iVar5 + 8) != 0)) {
              *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + *(int *)(param_1 + 0x164) + iVar3;
              if ((*(uint *)(iVar5 + 0xc) < uVar1) ||
                 ((uint)(local_c + iVar3) < (uint)*(ushort *)(iVar5 + 8) + *(uint *)(iVar5 + 0xc)))
              {
                *(undefined4 *)(iVar5 + 0xc) = 0;
                *(undefined2 *)(iVar5 + 8) = 0;
              }
              else {
                iVar5 = iVar5 + 0x14;
              }
            }
            local_8 = local_8 + -1;
          } while (local_8 != 0);
        }
        *(int *)(param_1 + 0x160) = (iVar5 - *(int *)(param_1 + 0x168)) / 0x14;
        FUN_008932e0(iVar2);
        *(undefined2 *)(param_1 + 0x158) = *(undefined2 *)(param_1 + 0x160);
      }
    }
  }
  return param_2;
}

