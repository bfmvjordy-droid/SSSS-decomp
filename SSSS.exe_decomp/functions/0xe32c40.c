// rea decompile_all
// name: FUN_00e32c40
// address: 0xe32c40
// body: available
// range: 0xe32c40-0xe32cbc inclusive
// range: 0xe32cc0-0xe32df7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e32c40(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *in_ECX;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined1 local_4 [4];
  
  iVar4 = in_ECX[1];
  iVar8 = (iVar4 - param_3) + param_5;
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar8) {
    FUN_009afb80(local_4,param_1);
  }
  param_1 = param_3 + -1;
  if (-1 < param_1) {
    piVar7 = (int *)(*in_ECX + param_2 * 8 + 4 + param_1 * 8);
    do {
      piVar1 = (int *)*piVar7;
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar6 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar5 = piVar1[1];
          if (uVar2 == uVar5) {
            piVar1[1] = uVar6;
            uVar5 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar5 != uVar2);
        if ((uVar6 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      *piVar7 = 0;
      FUN_009bd090();
      param_1 = param_1 + -1;
      piVar7 = piVar7 + -2;
    } while (-1 < param_1);
  }
  FUN_009d1db0(*in_ECX + (param_2 + param_5) * 8,*in_ECX + (param_3 + param_2) * 8,
               ((iVar4 - param_2) - param_3) * 8);
  param_3 = *in_ECX + param_2 * 8;
  if (param_5 < 1) {
    in_ECX[1] = iVar8;
    return;
  }
  iVar4 = param_3 - param_4;
  piVar7 = (int *)(param_4 + 4);
  do {
    if (param_3 != 0) {
      FUN_009bd060(piVar7 + -1);
      iVar3 = *piVar7;
      if ((iVar3 != 0) && (*(short *)(iVar3 + 6) != 0)) {
        do {
          uVar2 = *(uint *)(iVar3 + 4);
          LOCK();
          uVar5 = *(uint *)(iVar3 + 4);
          if (uVar2 == uVar5) {
            *(uint *)(iVar3 + 4) = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
            uVar5 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar5 != uVar2);
      }
      *(int *)(iVar4 + (int)piVar7) = *piVar7;
    }
    param_3 = param_3 + 8;
    piVar7 = piVar7 + 2;
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  in_ECX[1] = iVar8;
  return;
}

