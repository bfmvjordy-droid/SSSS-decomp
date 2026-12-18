// rea decompile_all
// name: FUN_004c12e0
// address: 0x4c12e0
// body: available
// range: 0x4c12e0-0x4c159b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004c12e0(void)

{
  int *piVar1;
  uint uVar2;
  HRESULT HVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_ESI;
  int local_44c;
  int local_448;
  int *local_444;
  undefined1 local_440 [1068];
  undefined1 local_14 [4];
  int local_10;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_14 + 0x10);
  local_448 = -1;
  (**(code **)(**(int **)(unaff_ESI + 0xc) + 0xc))(*(int **)(unaff_ESI + 0xc),&local_448);
  if (*(int *)(unaff_ESI + 8) != local_448) {
    *(undefined4 *)(unaff_ESI + 4) = 2;
    *(int *)(unaff_ESI + 8) = local_448;
    __security_check_cookie(local_8 ^ (uint)(local_14 + 0x10));
    return;
  }
  iVar4 = *(int *)(unaff_ESI + 4);
  if ((iVar4 == 2) || (iVar4 == 3)) {
    if (iVar4 == 2) {
      if (*(int *)(*(int *)(unaff_ESI + 0x10) + 4) != 0) {
        piVar1 = *(int **)(*(int *)(unaff_ESI + 0x10) + 4);
        (**(code **)(*piVar1 + 0x50))(piVar1,0,0);
        piVar1 = *(int **)(*(int *)(unaff_ESI + 0x10) + 4);
        (**(code **)(*piVar1 + 0x58))(piVar1);
        piVar1 = *(int **)(*(int *)(unaff_ESI + 0x10) + 4);
        (**(code **)(*piVar1 + 0x48))(piVar1);
        *(undefined4 *)(*(int *)(unaff_ESI + 0x10) + 4) = 0;
      }
      if (*(int *)(*(int *)(unaff_ESI + 0x14) + 4) != 0) {
        piVar1 = *(int **)(*(int *)(unaff_ESI + 0x14) + 4);
        (**(code **)(*piVar1 + 0x48))(piVar1);
        *(undefined4 *)(*(int *)(unaff_ESI + 0x14) + 4) = 0;
      }
      if (*(int *)(unaff_ESI + 0x18) != 0) {
        (**(code **)(**(int **)(unaff_ESI + 0xc) + 0x1c))
                  (*(int **)(unaff_ESI + 0xc),*(int *)(unaff_ESI + 0x18));
        uVar2 = *(uint *)(unaff_ESI + 0x18);
        if ((&DAT_02480db0)[uVar2 >> 0x10] == '\0') {
          FUN_00402b90(uVar2);
        }
        else {
          FUN_00402af0(uVar2);
        }
        *(undefined4 *)(unaff_ESI + 0x18) = 0;
      }
      piVar1 = *(int **)(unaff_ESI + 0xc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(unaff_ESI + 0xc) = 0;
      }
      HVar3 = CoCreateInstance((IID *)&DAT_01a81354,(LPUNKNOWN)0x0,1,(IID *)&DAT_01a81364,&local_444
                              );
      if (HVar3 < 0) {
LAB_004c143c:
        *(undefined4 *)(unaff_ESI + 4) = 4;
        __security_check_cookie(local_8 ^ (uint)(local_14 + 0x10));
        return;
      }
      iVar4 = (**(code **)(*local_444 + 0x14))(local_444,0,0xffffffff);
      if (iVar4 < 0) {
        (**(code **)(*local_444 + 8))(local_444);
        goto LAB_004c143c;
      }
      *(int **)(unaff_ESI + 0xc) = local_444;
      if (DAT_026b5e20 == 0) {
        puVar5 = (undefined4 *)FUN_00401290();
      }
      else {
        puVar5 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
      }
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *puVar5 = &PTR_LAB_01a81730;
        puVar5[1] = unaff_ESI;
      }
      *(undefined4 **)(unaff_ESI + 0x18) = puVar5;
      if (puVar5 == (undefined4 *)0x0) goto LAB_004c158e;
      (**(code **)(**(int **)(unaff_ESI + 0xc) + 0x18))(*(int **)(unaff_ESI + 0xc),puVar5);
      *(undefined4 *)(unaff_ESI + 4) = 3;
    }
    (**(code **)(**(int **)(unaff_ESI + 0xc) + 0xc))(*(int **)(unaff_ESI + 0xc),&local_44c);
    if (local_44c != 0) {
      (**(code **)(**(int **)(unaff_ESI + 0xc) + 0x10))(*(int **)(unaff_ESI + 0xc),0,local_440);
      iVar4 = (**(code **)(**(int **)(unaff_ESI + 0xc) + 0x28))
                        (*(int **)(unaff_ESI + 0xc),*(int *)(unaff_ESI + 0x14) + 4,0,48000,0,0,0);
      if (-1 < iVar4) {
        puVar5 = *(undefined4 **)(*(int *)(unaff_ESI + 0x14) + 4);
        (**(code **)*puVar5)(puVar5,local_14);
        iVar4 = (**(code **)(**(int **)(unaff_ESI + 0xc) + 0x20))
                          (*(int **)(unaff_ESI + 0xc),*(int *)(unaff_ESI + 0x10) + 4,
                           *(undefined4 *)(unaff_ESI + 0x60),*(undefined4 *)(unaff_ESI + 100),
                           *(undefined4 *)(unaff_ESI + 0x68),*(undefined4 *)(unaff_ESI + 0x1c),0,0);
        if (-1 < iVar4) {
          if (local_10 == 2) {
            piVar1 = *(int **)(*(int *)(unaff_ESI + 0x10) + 4);
            (**(code **)(*piVar1 + 0x40))
                      (piVar1,*(undefined4 *)(*(int *)(unaff_ESI + 0x14) + 4),
                       *(undefined4 *)(unaff_ESI + 0x24),*(undefined4 *)(unaff_ESI + 0x28),
                       unaff_ESI + 0x2c,0);
          }
          piVar1 = *(int **)(*(int *)(unaff_ESI + 0x10) + 4);
          (**(code **)(*piVar1 + 0x4c))(piVar1,0,0);
          *(undefined4 *)(unaff_ESI + 4) = 1;
          goto LAB_004c158e;
        }
      }
      *(undefined4 *)(unaff_ESI + 4) = 4;
      __security_check_cookie(local_8 ^ (uint)(local_14 + 0x10));
      return;
    }
  }
LAB_004c158e:
  __security_check_cookie(local_8 ^ (uint)(local_14 + 0x10));
  return;
}

