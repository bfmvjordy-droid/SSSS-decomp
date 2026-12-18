// rea decompile_all
// name: FUN_00b89b30
// address: 0xb89b30
// body: available
// range: 0xb89b30-0xb89d06 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00b89b30(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  LPVOID pvVar5;
  int *piVar6;
  uint *puVar7;
  uint unaff_retaddr;
  
  uVar3 = param_1;
  piVar4 = (int *)0x0;
  if ((*(uint *)(param_1 + 0x14 + param_2 * 4) & 0xfffffffc) == 0) {
    pvVar5 = TlsGetValue(DAT_022a13a8);
    piVar6 = (int *)(**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0xc);
    piVar4 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      *piVar6 = 0;
      piVar6[1] = 0;
      piVar6[2] = -0x80000000;
      piVar4 = piVar6;
    }
    do {
      if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar4,0x40);
      }
      iVar1 = piVar4[1];
      piVar4[1] = iVar1 + 1;
      puVar7 = (uint *)(iVar1 * 0x40 + *piVar4);
      *puVar7 = unaff_retaddr;
      puVar7[1] = param_1;
      param_1 = 9 >> ((char)param_1 * '\x02' & 0x1fU) & 3;
      if (*(int *)(unaff_retaddr + 8 + param_1 * 4) == *(int *)(uVar3 + 8 + param_2 * 4)) break;
      uVar2 = *(uint *)(unaff_retaddr + 0x14 + param_1 * 4);
      while ((uVar2 & 0xfffffffc) != 0) {
        uVar2 = *(uint *)(unaff_retaddr + 0x14 + param_1 * 4);
        unaff_retaddr = uVar2 & 0xfffffffc;
        param_1 = 9 >> ((byte)uVar2 & 3) * '\x02' & 3;
        uVar2 = *(uint *)(unaff_retaddr + 0x14 + param_1 * 4);
      }
    } while (param_1 + unaff_retaddr != param_2 + uVar3);
    if ((0 < piVar4[1]) &&
       (piVar6 = (int *)*piVar4,
       *(int *)(*piVar6 + 8 + piVar6[1] * 4) !=
       *(int *)(piVar6[piVar4[1] * 0x10 + -0x10] + 8 +
               (9 >> ((char)(piVar6 + piVar4[1] * 0x10 + -0x10)[1] * '\x02' & 0x1fU) & 3U) * 4))) {
      piVar4[1] = 0;
    }
    if (piVar4[1] < 3) {
      if (piVar4[1] != 2) {
LAB_00b89ca8:
        piVar4[1] = 0;
        if (-1 < piVar4[2]) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(*piVar4,piVar4[2] << 6);
        }
        *piVar4 = 0;
        piVar4[2] = -0x80000000;
        pvVar5 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(piVar4,0xc);
        return (int *)0x0;
      }
      piVar6 = (int *)*piVar4;
      iVar1 = piVar6[0x10];
      if (iVar1 != 0) {
        if ((*(int *)(*piVar6 + 8 + piVar6[1] * 4) !=
             *(int *)(iVar1 + 8 + (9 >> ((char)piVar6[0x11] * '\x02' & 0x1fU) & 3U) * 4)) ||
           (*(int *)(*piVar6 + 8 + (9 >> ((char)piVar6[1] * '\x02' & 0x1fU) & 3U) * 4) !=
            *(int *)(iVar1 + 8 + piVar6[0x11] * 4))) goto LAB_00b89ca8;
      }
    }
  }
  return piVar4;
}

