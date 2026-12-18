// rea decompile_all
// name: FUN_00e18100
// address: 0xe18100
// body: available
// range: 0xe18100-0xe1812c inclusive
// range: 0xe18130-0xe1823b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e18100(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *in_ECX;
  uint uVar6;
  int local_10;
  int local_8;
  
  local_8 = in_ECX[5];
  *in_ECX = hkpVehicleLinearCastWheelCollide::vftable;
  if (0 < local_8) {
    local_10 = 0;
    do {
      iVar1 = in_ECX[4];
      piVar2 = (int *)((int *)(iVar1 + local_10))[1];
      if (*(short *)((int)piVar2 + 6) != 0) {
        do {
          uVar3 = piVar2[1];
          uVar6 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
          LOCK();
          uVar5 = piVar2[1];
          if (uVar3 == uVar5) {
            piVar2[1] = uVar6;
            uVar5 = uVar3;
          }
          else {
          }
          UNLOCK();
        } while (uVar5 != uVar3);
        if ((uVar6 & 0xffff) == 0) {
          (**(code **)(*piVar2 + 0xc))();
        }
      }
      piVar2 = *(int **)(iVar1 + local_10);
      if (*(short *)((int)in_ECX + 6) == 0) {
LAB_00e181a5:
        if (*(short *)((int)piVar2 + 6) != 0) {
          do {
            uVar3 = piVar2[1];
            uVar6 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
            LOCK();
            uVar5 = piVar2[1];
            if (uVar3 == uVar5) {
              piVar2[1] = uVar6;
              uVar5 = uVar3;
            }
            else {
            }
            UNLOCK();
          } while (uVar5 != uVar3);
          if ((uVar6 & 0xffff) == 0) {
            (**(code **)(*piVar2 + 0xc))();
          }
        }
      }
      else if (*(short *)((int)piVar2 + 6) != 0) {
        if (in_ECX == (undefined4 *)0xffffffe4) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = in_ECX + 9;
        }
        FUN_00c7e520(puVar4);
        goto LAB_00e181a5;
      }
      local_10 = local_10 + 0x60;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  FUN_00e16e80();
  in_ECX[5] = 0;
  if (-1 < (int)in_ECX[6]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[4],(in_ECX[6] & 0x3fffffff) * 0x60);
  }
  in_ECX[4] = 0;
  in_ECX[6] = 0x80000000;
  *in_ECX = hkBaseObject::vftable;
  return;
}

