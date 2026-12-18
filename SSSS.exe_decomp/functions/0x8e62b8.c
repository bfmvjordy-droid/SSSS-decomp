// rea decompile_all
// name: FUN_008e62b8
// address: 0x8e62b8
// body: available
// range: 0x8e62b8-0x8e6415 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_008e62b8(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined1 local_18 [12];
  undefined1 local_c [8];
  
  uVar5 = *param_1;
  _DAT_01ff4188 = "\nCRI ASR/PCx86 Ver.1.04.02 Build:Feb  6 2015 20:33:46\n";
  if (uVar5 < 9) {
    uVar5 = param_1[2];
    if (uVar5 < 0x49) {
      FUN_0091f26e(param_2,param_3,local_18);
      iVar1 = FUN_0091f285(local_18,0x328,0x10);
      FUN_0091f259(iVar1,0x328);
      *(uint *)(iVar1 + 0x244) = *param_1;
      *(uint *)(iVar1 + 0x248) = param_1[1];
      uVar5 = 0;
      *(undefined4 *)(iVar1 + 0x304) = 0;
      iVar2 = FUN_0091ee36(iVar1 + 700,0x48);
      *(int *)(iVar1 + 0x270) = iVar2;
      if (iVar2 != 0) {
        FUN_0091f259(local_c,8);
        iVar2 = FUN_008e5279(local_c);
        if (-1 < iVar2) {
          *(uint *)(iVar1 + 0x240) = param_1[2];
          if (param_1[2] != 0) {
            do {
              iVar3 = FUN_0091f285(local_18,iVar2,1);
              if (iVar3 == 0) goto LAB_008e640c;
              uVar4 = FUN_008e52c0(local_c,iVar3,iVar2);
              FUN_008e61a2(iVar1,uVar5,uVar4);
              uVar5 = uVar5 + 1;
            } while (uVar5 < param_1[2]);
          }
          iVar2 = FUN_0091150b(iVar1,param_1[3],local_18);
          *(int *)(iVar1 + 0x268) = iVar2;
          if (iVar2 != 0) {
            puVar6 = (undefined4 *)(iVar1 + 0x308);
            iVar2 = 8;
            do {
              uVar4 = FUN_0091f285(local_18,0x800,0x10);
              *puVar6 = uVar4;
              puVar6 = puVar6 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
            FUN_008e5fca(iVar1);
            return iVar1;
          }
        }
      }
LAB_008e640c:
      FUN_008e5ccf(iVar1);
      return 0;
    }
    pcVar7 = "E2014080640:The num_buses(%d) must be less than 64.";
  }
  else {
    pcVar7 = "E2010111840:Number of channels %d is unsupported.";
  }
  FUN_0091ebd3(0,pcVar7,uVar5);
  return 0;
}

