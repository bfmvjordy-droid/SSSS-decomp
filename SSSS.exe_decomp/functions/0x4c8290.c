// rea decompile_all
// name: FUN_004c8290
// address: 0x4c8290
// body: available
// range: 0x4c8290-0x4c8429 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c8290(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_EAX;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  puVar3 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(3,4);
  *puVar3 = 0x170003;
  iVar7 = 0;
  puVar3[1] = 0;
  puVar3[2] = param_2;
  puVar3 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(3,4);
  *puVar3 = 0x2e0003;
  puVar3[1] = 0;
  puVar3[2] = 0;
  FUN_00443090(&PTR_PTR_01ed96d8,0);
  uVar2 = _DAT_01ed9700;
  if (DAT_01ed96e0 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (**(code **)(*DAT_01ed96e0 + 0x14))(in_EAX << 4,0x10);
  }
  if (3 < in_EAX) {
    iVar4 = (in_EAX - 4U >> 2) + 1;
    iVar7 = iVar4 * 4;
    puVar3 = (undefined4 *)(iVar6 + 0x18);
    piVar5 = param_1;
    do {
      iVar1 = piVar5[1];
      param_1 = piVar5 + 8;
      iVar4 = iVar4 + -1;
      puVar3[-6] = (float)*piVar5;
      puVar3[-5] = (float)iVar1;
      puVar3[-4] = uVar2;
      puVar3[-3] = param_3;
      iVar1 = piVar5[3];
      puVar3[-2] = (float)piVar5[2];
      puVar3[-1] = (float)iVar1;
      *puVar3 = uVar2;
      puVar3[1] = param_3;
      iVar1 = piVar5[5];
      puVar3[2] = (float)piVar5[4];
      puVar3[3] = (float)iVar1;
      puVar3[4] = uVar2;
      puVar3[5] = param_3;
      iVar1 = piVar5[7];
      puVar3[6] = (float)piVar5[6];
      puVar3[7] = (float)iVar1;
      puVar3[8] = uVar2;
      puVar3[9] = param_3;
      puVar3 = puVar3 + 0x10;
      piVar5 = param_1;
    } while (iVar4 != 0);
  }
  if (iVar7 < in_EAX) {
    iVar4 = in_EAX - iVar7;
    puVar3 = (undefined4 *)(iVar7 * 0x10 + iVar6 + 8);
    do {
      iVar7 = param_1[1];
      iVar4 = iVar4 + -1;
      puVar3[-2] = (float)*param_1;
      puVar3[-1] = (float)iVar7;
      *puVar3 = uVar2;
      puVar3[1] = param_3;
      puVar3 = puVar3 + 4;
      param_1 = param_1 + 2;
    } while (iVar4 != 0);
  }
  puVar3 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(6,4);
  puVar3[2] = in_EAX >> 1;
  puVar3[5] = iVar6;
  *puVar3 = 0x210006;
  puVar3[1] = 2;
  puVar3[3] = 0;
  puVar3[4] = 0x10;
  return;
}

