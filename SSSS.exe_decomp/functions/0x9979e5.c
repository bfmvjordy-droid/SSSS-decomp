// rea decompile_all
// name: FUN_009979e5
// address: 0x9979e5
// body: available
// range: 0x9979e5-0x997b2a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009979e5(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  iVar5 = FUN_00997408(param_1);
  if (iVar5 == 0) {
    FUN_0091ec08(0,"E2009110201",0xfffffffe);
    return -2;
  }
  if (*(int *)(iVar5 + 0x1c) != 3) {
    return -1;
  }
  puVar2 = *(undefined4 **)(iVar5 + 0x3c);
  piVar3 = (int *)puVar2[0x7a];
  if (piVar3 == (int *)0x0) {
    return -1;
  }
  if (*piVar3 != 2) {
    iVar6 = FUN_00997408(piVar3[10]);
    if (iVar6 == 0) {
      if (piVar3[2] != 0) {
        local_8 = 0;
        iVar6 = FUN_0099d4e6(&local_8);
        if (iVar6 != 0) {
          FUN_0091ebbb(0,"E2009110202:Cannot Create LoaderHn for close the primary cpk filehn.");
        }
        if (local_8 != 0) {
          iVar6 = FUN_00997726(local_8,piVar3[3]);
          if (iVar6 != 0) {
            FUN_009961be(local_8);
          }
          FUN_0099d2a7(local_8);
        }
      }
      *piVar3 = 1;
      FUN_0099660d(piVar3);
      if (*piVar3 == 6) {
        return 0;
      }
    }
    else {
      piVar3[0xf] = 0;
      *piVar3 = 2;
    }
    iVar6 = FUN_009a343b();
    if (iVar6 == 1) {
      puVar1 = puVar2 + 10;
      FUN_0099f887(puVar1);
      uVar4 = DAT_0229f604;
      *(undefined4 *)(iVar5 + 0x20) = 1;
      *puVar2 = 0;
      FUN_0091eebb(uVar4);
      FUN_009a07a4(puVar1,puVar2[0x77],puVar2[0x78]);
      FUN_0091ef07(DAT_0229f604);
      iVar5 = FUN_009a0ea2(puVar1,puVar2[0x76],puVar2);
      return (iVar5 != 0) - 1;
    }
    if (*piVar3 != 2) {
      puVar2[0x79] = puVar2[0x79] | 1;
      *(undefined4 *)(iVar5 + 0x20) = 1;
    }
  }
  return 0;
}

