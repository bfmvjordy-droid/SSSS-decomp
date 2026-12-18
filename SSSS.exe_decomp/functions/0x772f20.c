// rea decompile_all
// name: FUN_00772f20
// address: 0x772f20
// body: available
// range: 0x772f20-0x773031 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00772f20(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  int *piVar4;
  undefined2 *puVar5;
  undefined **ppuVar6;
  
  if ((undefined4 *)*in_ECX != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*in_ECX)();
    *in_ECX = 0;
  }
  if (param_1 != 0) {
    iVar2 = FUN_00428660(0,0xffffffff,0,param_1,0,0);
    *in_ECX = iVar2;
    iVar2 = 0;
    piVar4 = in_ECX + 0x78;
    do {
      uVar3 = FUN_0076f740(iVar2);
      uVar1 = FUN_00425180(uVar3);
      *(undefined2 *)piVar4 = uVar1;
      iVar2 = iVar2 + 1;
      piVar4 = (int *)((int)piVar4 + 2);
    } while (iVar2 < 0x39);
    ppuVar6 = &PTR_DAT_01afdef8;
    puVar5 = (undefined2 *)((int)in_ECX + 0x252);
    do {
      if (*ppuVar6 == (undefined *)0x0) {
        uVar1 = 0xffff;
      }
      else {
        uVar1 = FUN_004251d0(*ppuVar6);
      }
      *puVar5 = uVar1;
      ppuVar6 = ppuVar6 + 1;
      puVar5 = puVar5 + 1;
    } while ((int)ppuVar6 < 0x1afdf48);
    FUN_00772070(0);
    FUN_00772090(0);
    in_ECX[0x124] = -1;
    in_ECX[0x125] = -1;
    in_ECX[0x126] = -1;
    in_ECX[0x127] = -1;
    in_ECX[0x128] = -1;
    in_ECX[0x129] = -1;
    in_ECX[0x12a] = -1;
    in_ECX[299] = -1;
    in_ECX[300] = -1;
    in_ECX[0x12d] = -1;
    in_ECX[0x12e] = 0;
    in_ECX[0x12f] = 0;
    in_ECX[0x130] = 0;
    in_ECX[0x131] = 0;
    in_ECX[0x132] = 0;
    in_ECX[0x133] = 0;
  }
  return;
}

