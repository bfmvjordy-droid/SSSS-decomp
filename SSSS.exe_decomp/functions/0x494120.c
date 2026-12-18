// rea decompile_all
// name: FUN_00494120
// address: 0x494120
// body: available
// range: 0x494120-0x4943b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00494120(void)

{
  longlong lVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int local_c;
  
  if ((*(uint *)(in_ECX + 0x2ac) & 0x200) == 0) {
    if ((_DAT_026b9e80 & 1) == 0) {
      _DAT_026b9e80 = _DAT_026b9e80 | 1;
      FUN_0045f1f0();
      _atexit((_func_4879 *)&LAB_01129db0);
    }
    iVar2 = DAT_026b74c0;
    if (*(int *)(in_ECX + 0xc0) != 0) {
      lVar1 = (longlong)*(int *)(in_ECX + 0xd0) * (longlong)DAT_026b74c0;
      *(int *)(in_ECX + 200) =
           *(int *)(in_ECX + 200) + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) << 0x10);
    }
    if (*(int *)(in_ECX + 0xe0) != 0) {
      lVar1 = (longlong)*(int *)(in_ECX + 0xf0) * (longlong)iVar2;
      *(int *)(in_ECX + 0xe8) =
           *(int *)(in_ECX + 0xe8) + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) << 0x10)
      ;
    }
    if (*(int *)(in_ECX + 0x100) != 0) {
      lVar1 = (longlong)*(int *)(in_ECX + 0x110) * (longlong)iVar2;
      *(int *)(in_ECX + 0x108) =
           *(int *)(in_ECX + 0x108) +
           ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) << 0x10);
    }
    if (*(int *)(in_ECX + 0x120) != 0) {
      lVar1 = (longlong)*(int *)(in_ECX + 0x130) * (longlong)iVar2;
      *(int *)(in_ECX + 0x128) =
           *(int *)(in_ECX + 0x128) +
           ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) << 0x10);
    }
    if (*(int *)(in_ECX + 0x140) != 0) {
      lVar1 = (longlong)*(int *)(in_ECX + 0x150) * (longlong)iVar2;
      *(int *)(in_ECX + 0x148) =
           *(int *)(in_ECX + 0x148) +
           ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) << 0x10);
    }
    if (*(int *)(in_ECX + 0x160) != 0) {
      lVar1 = (longlong)*(int *)(in_ECX + 0x170) * (longlong)iVar2;
      *(int *)(in_ECX + 0x168) =
           *(int *)(in_ECX + 0x168) +
           ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) << 0x10);
    }
    if (*(int *)(in_ECX + 0x180) != 0) {
      lVar1 = (longlong)*(int *)(in_ECX + 400) * (longlong)iVar2;
      *(int *)(in_ECX + 0x188) =
           *(int *)(in_ECX + 0x188) +
           ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) << 0x10);
    }
    if (*(int *)(in_ECX + 0x1a0) != 0) {
      lVar1 = (longlong)*(int *)(in_ECX + 0x1b0) * (longlong)iVar2;
      *(int *)(in_ECX + 0x1a8) =
           *(int *)(in_ECX + 0x1a8) +
           ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) << 0x10);
    }
    if (*(int *)(in_ECX + 0x1c0) != 0) {
      lVar1 = (longlong)*(int *)(in_ECX + 0x1d0) * (longlong)iVar2;
      *(int *)(in_ECX + 0x1c8) =
           *(int *)(in_ECX + 0x1c8) +
           ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) << 0x10);
    }
  }
  iVar2 = 0;
  piVar3 = (int *)(in_ECX + 0xd8);
  do {
    if (*piVar3 == 0) goto LAB_00494333;
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 8;
  } while (iVar2 < 9);
  if ((*(uint *)(in_ECX + 0x2ac) & 0x100) == 0) {
    *(uint *)(in_ECX + 0x2b0) = *(uint *)(in_ECX + 0x2b0) | 2;
  }
  else {
    iVar2 = (int)*(short *)(*(int *)(in_ECX + 8) + 0x20);
    if (*(int *)(in_ECX + 0xc0) != 0) {
      *(int *)(in_ECX + 200) = *(int *)(in_ECX + 200) + iVar2 * -0x10000;
    }
    if (*(int *)(in_ECX + 0xe0) != 0) {
      *(int *)(in_ECX + 0xe8) = *(int *)(in_ECX + 0xe8) + iVar2 * -0x10000;
    }
    if (*(int *)(in_ECX + 0x100) != 0) {
      *(int *)(in_ECX + 0x108) = *(int *)(in_ECX + 0x108) + iVar2 * -0x10000;
    }
    if (*(int *)(in_ECX + 0x120) != 0) {
      *(int *)(in_ECX + 0x128) = *(int *)(in_ECX + 0x128) + iVar2 * -0x10000;
    }
    if (*(int *)(in_ECX + 0x140) != 0) {
      *(int *)(in_ECX + 0x148) = *(int *)(in_ECX + 0x148) + iVar2 * -0x10000;
    }
    if (*(int *)(in_ECX + 0x160) != 0) {
      *(int *)(in_ECX + 0x168) = *(int *)(in_ECX + 0x168) + iVar2 * -0x10000;
    }
    if (*(int *)(in_ECX + 0x180) != 0) {
      *(int *)(in_ECX + 0x188) = *(int *)(in_ECX + 0x188) + iVar2 * -0x10000;
    }
    if (*(int *)(in_ECX + 0x1a0) != 0) {
      *(int *)(in_ECX + 0x1a8) = *(int *)(in_ECX + 0x1a8) + iVar2 * -0x10000;
    }
    if (*(int *)(in_ECX + 0x1c0) != 0) {
      *(int *)(in_ECX + 0x1c8) = *(int *)(in_ECX + 0x1c8) + iVar2 * -0x10000;
    }
LAB_00494333:
    *(uint *)(in_ECX + 0x2b0) = *(uint *)(in_ECX + 0x2b0) & 0xfffffffd;
  }
  piVar3 = (int *)(in_ECX + 0xd4);
  local_c = 9;
  do {
    if (piVar3[-5] != 0) {
      FUN_00497480();
      do {
        iVar2 = *piVar3;
        if (*(short *)((int)piVar3 + -10) < *(short *)(piVar3[-5] + iVar2 * 4)) {
          iVar2 = iVar2 + -1;
        }
        else {
          if (*(short *)((int)piVar3 + -10) < *(short *)(piVar3[-5] + 4 + iVar2 * 4))
          goto LAB_00494394;
          iVar2 = iVar2 + 1;
        }
        *piVar3 = iVar2;
        if (iVar2 < 1) {
          *piVar3 = 0;
          goto LAB_00494394;
        }
      } while (iVar2 < piVar3[-4] + -1);
      *piVar3 = piVar3[-4] + -1;
    }
LAB_00494394:
    piVar3 = piVar3 + 8;
    local_c = local_c + -1;
    if (local_c == 0) {
      FUN_00495880(in_ECX);
      return;
    }
  } while( true );
}

