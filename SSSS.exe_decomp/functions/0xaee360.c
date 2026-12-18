// rea decompile_all
// name: FUN_00aee360
// address: 0xaee360
// body: available
// range: 0xaee360-0xaee4e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aee360(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int local_10;
  undefined1 local_4 [4];
  
  if ((int)(in_ECX[2] & 0x3fffffffU) < param_1) {
    FUN_009afb80(local_4,&PTR_vftable_01b05524);
  }
  local_10 = (in_ECX[1] - param_1) + -1;
  if (-1 < local_10) {
    puVar7 = (uint *)(local_10 * 0x2c + 0x10 + param_1 * 0x2c + *in_ECX);
    do {
      puVar7[-1] = 0;
      if (-1 < (int)*puVar7) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar7[-2],(*puVar7 & 0x3fffffff) * 2);
      }
      puVar7[-2] = 0;
      *puVar7 = 0x80000000;
      piVar1 = (int *)puVar7[-3];
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar6 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar3 = piVar1[1];
          if (uVar2 == uVar3) {
            piVar1[1] = uVar6;
            uVar3 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar2);
        if ((uVar6 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      puVar7[-3] = 0;
      piVar1 = (int *)puVar7[-4];
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar6 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar3 = piVar1[1];
          if (uVar2 == uVar3) {
            piVar1[1] = uVar6;
            uVar3 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar2);
        if ((uVar6 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      local_10 = local_10 + -1;
      puVar7[-4] = 0;
      puVar7 = puVar7 + -0xb;
    } while (-1 < local_10);
  }
  iVar5 = param_1 - in_ECX[1];
  if (0 < iVar5) {
    puVar4 = (undefined4 *)(in_ECX[1] * 0x2c + *in_ECX + 0x10);
    do {
      if (puVar4 != (undefined4 *)0x10) {
        puVar4[-4] = 0;
        puVar4[-3] = 0;
        puVar4[-2] = 0;
        puVar4[-1] = 0;
        *puVar4 = 0x80000000;
        puVar4[2] = 0;
        puVar4[6] = 0;
      }
      puVar4 = puVar4 + 0xb;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  in_ECX[1] = param_1;
  return;
}

