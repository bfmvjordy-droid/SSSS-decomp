// rea decompile_all
// name: FUN_004f52b0
// address: 0x4f52b0
// body: available
// range: 0x4f52b0-0x4f5414 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x004f537f) */

undefined4 FUN_004f52b0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  undefined1 uStack00000000;
  undefined4 auStackY_224 [128];
  
  iVar6 = in_ECX[5];
  if (iVar6 == 0) {
    in_ECX[4] = 0;
    if ((char)in_ECX[10] != '\0') goto LAB_004f52e4;
LAB_004f5339:
    (**(code **)(*(int *)in_ECX[9] + 0xc))(param_1,param_2);
    if (param_1 == 0) {
      return 0;
    }
    uVar1 = in_ECX[0xb];
    piVar5 = (int *)(**(code **)(*in_ECX + 0xa4))();
    if ((uint)in_ECX[7] < uVar1) {
      iVar6 = (**(code **)(*piVar5 + 0x84))(in_ECX + 0x14,&uStack00000000);
    }
    else {
      iVar6 = in_ECX[8];
    }
    in_ECX[0xc] = iVar6;
    (**(code **)(*(int *)in_ECX[9] + 0x38))(iVar6,in_ECX[0xb]);
  }
  else {
    if (iVar6 == 1) {
LAB_004f52e4:
      piVar5 = (int *)(**(code **)(*in_ECX + 0xa4))();
      iVar6 = (**(code **)(*piVar5 + 0x88))(in_ECX + 0xd,param_1,param_2,0,param_4);
      in_ECX[5] = (uint)(iVar6 != 0);
      if (iVar6 != 0) {
        puVar4 = &param_3;
        if ((uint)(param_2 - in_ECX[4]) < 2) {
          puVar4 = &param_4;
        }
        goto LAB_004f5331;
      }
      goto LAB_004f5339;
    }
    if (iVar6 != 2) {
      return 0;
    }
  }
  iVar2 = in_ECX[0xb];
  iVar3 = in_ECX[0xc];
  iVar6 = param_3;
  if (param_3 != 0) {
    iVar6 = param_3 + -1;
  }
  piVar5 = (int *)(**(code **)(*in_ECX + 0xa4))();
  iVar6 = (**(code **)(*piVar5 + 0x88))(in_ECX + 0x14,iVar3,iVar2,iVar6,param_4);
  in_ECX[5] = -(uint)(iVar6 != 0) & 2;
  if (iVar6 == 0) {
    return 0;
  }
  puVar4 = auStackY_224 + 0x87;
  if ((uint)(in_ECX[0xb] - in_ECX[4]) < 2) {
    return 1;
  }
LAB_004f5331:
  return *puVar4;
}

