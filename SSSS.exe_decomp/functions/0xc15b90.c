// rea decompile_all
// name: FUN_00c15b90
// address: 0xc15b90
// body: available
// range: 0xc15b90-0xc15cb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c15b90(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  LPVOID pvVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *local_8;
  
  piVar2 = (int *)*param_1;
  piVar7 = (int *)*piVar2;
  local_8 = (int *)(*piVar7 + 0x10 + (int)piVar7);
  piVar7 = piVar7 + 4;
  iVar6 = 0;
  do {
    switch((char)*piVar7) {
    case '\0':
      piVar7 = (int *)((int)piVar7 + (uint)*(byte *)((int)piVar7 + 3));
      break;
    case '\x01':
      iVar6 = piVar2[iVar6];
      if (iVar6 != 0) {
        pvVar4 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 8))(iVar6,0x200);
      }
      param_1[1] = 0;
      if ((param_1[2] & 0x80000000U) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(*param_1,param_1[2] * 4);
      }
      param_1[2] = -0x80000000;
      *param_1 = 0;
      return;
    case '\x02':
    case '\x03':
    case '\x06':
    case '\n':
    case '\v':
    case '\x0e':
      piVar5 = piVar7 + 4;
      goto LAB_00c15bd2;
    case '\x04':
    case '\x05':
    case '\f':
    case '\r':
      piVar5 = piVar7 + 8;
LAB_00c15bd2:
      bVar1 = *(byte *)((int)piVar7 + 3);
      (**(code **)((uint)*(byte *)((int)piVar7 + 1) * 0x40 + 0x19e4 + param_2))
                (piVar7,piVar5,param_3,param_4,param_2);
      piVar7 = (int *)((int)piVar7 + (uint)bVar1);
    }
    if (local_8 <= piVar7) {
      iVar3 = piVar2[iVar6];
      iVar6 = iVar6 + 1;
      if (iVar3 != 0) {
        pvVar4 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 8))(iVar3,0x200);
      }
      local_8 = *(int **)(*param_1 + iVar6 * 4);
      piVar7 = local_8 + 4;
      local_8 = (int *)(*local_8 + 0x10 + (int)local_8);
    }
  } while( true );
}

