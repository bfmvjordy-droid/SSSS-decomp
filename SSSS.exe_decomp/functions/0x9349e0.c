// rea decompile_all
// name: FUN_009349e0
// address: 0x9349e0
// body: available
// range: 0x9349e0-0x934c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00934ad3) */
/* WARNING: Removing unreachable block (ram,0x00934b39) */

void FUN_009349e0(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  
  if (*(int *)(in_ECX + 0x584) != 0) {
    if (*(int *)(in_ECX + 0x580) == 1) {
      if (*(int *)(in_ECX + 0x57c) == 2) {
        return;
      }
      if (*(int *)(in_ECX + 0x56c) == 1) {
        *(undefined4 *)(in_ECX + 0x440) = *(undefined4 *)(in_ECX + 0x570);
      }
      else if (*(int *)(in_ECX + 0x56c) == 2) {
        *(undefined4 *)(in_ECX + 0x440) = *(undefined4 *)(in_ECX + 0x574);
      }
      if (*(undefined4 **)(in_ECX + 0x440) != (undefined4 *)0x0) {
        *(undefined4 *)(in_ECX + 0x498) = 1;
        *(undefined4 *)(in_ECX + 0x580) = 2;
        (**(code **)**(undefined4 **)(in_ECX + 0x440))(in_ECX + 0x588);
      }
    }
    if (((*(int *)(in_ECX + 0x580) == 2) && (*(int **)(in_ECX + 0x440) != (int *)0x0)) &&
       (*(int *)(in_ECX + 0x498) == 1)) {
      iVar1 = (**(code **)(**(int **)(in_ECX + 0x440) + 0xc))();
      if (iVar1 == 2) {
        if (((*(uint *)(in_ECX + 0x488) & *(uint *)(in_ECX + 0x48c)) == 0xffffffff) &&
           (*(int *)(in_ECX + 0x49c) == 0)) {
          lVar4 = (**(code **)(**(int **)(in_ECX + 0x440) + 0x20))();
          if (lVar4 < 1) {
            FUN_00933570("E10090802M: CriMvFileReaderInterface::GetFileSize gave an invalid value");
            return;
          }
          if ((*(int *)(in_ECX + 0x694) < 1) && (*(int *)(in_ECX + 0x694) < 0)) {
            uVar3 = *(uint *)(in_ECX + 0x688);
            iVar1 = *(int *)(in_ECX + 0x68c);
            lVar4 = lVar4 - *(longlong *)(in_ECX + 0x688);
            uVar2 = (undefined4)lVar4;
            *(int *)(in_ECX + 0x48c) = (int)((ulonglong)lVar4 >> 0x20);
          }
          else {
            uVar3 = *(uint *)(in_ECX + 0x688);
            iVar1 = *(int *)(in_ECX + 0x68c);
            if (lVar4 < CONCAT44(iVar1 + *(int *)(in_ECX + 0x694) +
                                 (uint)CARRY4(uVar3,*(uint *)(in_ECX + 0x690)),
                                 uVar3 + *(uint *)(in_ECX + 0x690))) {
              FUN_00933570(
                          "E10090801M: Given file range overruns the file size. Check the parameters of SetFileRange() "
                          );
              return;
            }
            uVar2 = *(undefined4 *)(in_ECX + 0x690);
            *(int *)(in_ECX + 0x48c) = *(int *)(in_ECX + 0x694);
          }
          *(undefined4 *)(in_ECX + 0x488) = uVar2;
          (**(code **)(**(int **)(in_ECX + 0x440) + 0x1c))(uVar3,iVar1,0);
        }
        *(undefined4 *)(in_ECX + 0x584) = 0;
        *(undefined4 *)(in_ECX + 0x6a8) = 0;
        *(undefined4 *)(in_ECX + 0x580) = 3;
        return;
      }
      if (iVar1 == 3) {
        *(undefined4 *)(in_ECX + 0x584) = 0;
        *(undefined4 *)(in_ECX + 0x6a8) = 0;
        *(undefined4 *)(in_ECX + 0x49c) = 0;
        *(undefined4 *)(in_ECX + 0x498) = 0;
        *(undefined4 *)(in_ECX + 0x480) = 0;
        *(undefined4 *)(in_ECX + 0x484) = 0;
        *(undefined4 *)(in_ECX + 0x488) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x48c) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x580) = 0;
        if (*(int *)(in_ECX + 0x778) != 1) {
          FUN_009335a0("E07020601M: File Open Error - ",in_ECX + 0x588);
          FUN_00933570(&DAT_01ffd3b8);
        }
      }
    }
  }
  return;
}

