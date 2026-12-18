// rea decompile_all
// name: FUN_00907402
// address: 0x907402
// body: available
// range: 0x907402-0x9075dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00907402(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int local_8;
  
  iVar7 = DAT_01ff4b24;
  if (DAT_01ff4b24 < 1) {
    if (DAT_01ff4b20 == (int *)0x0) {
      DAT_01ff4b1c = param_1;
    }
    else {
      param_1[1] = 0;
      DAT_01ff4b20[1] = (int)param_1;
    }
    DAT_01ff4b24 = DAT_01ff4b24 + 1;
    DAT_01ff4b20 = param_1;
  }
  else {
    piVar6 = (int *)0x0;
    local_8 = 0;
    if (0 < DAT_01ff4b24) {
      while( true ) {
        piVar6 = DAT_01ff4b1c;
        if (DAT_01ff4b1c != (int *)0x0) {
          if ((int *)DAT_01ff4b1c[1] == (int *)0x0) {
            DAT_01ff4b20 = (int *)0x0;
          }
          piVar1 = DAT_01ff4b1c + 1;
          DAT_01ff4b1c = (int *)DAT_01ff4b1c[1];
          *piVar1 = 0;
          DAT_01ff4b24 = DAT_01ff4b24 + -1;
        }
        if (piVar6 == (int *)0x0) break;
        uVar2 = param_1[6];
        uVar3 = *(uint *)(*piVar6 + 0x18);
        uVar4 = uVar2 >> 0x1e & 1;
        uVar5 = uVar3 >> 0x1e & 1;
        if (uVar4 <= uVar5) {
          if (uVar4 < uVar5) goto LAB_009074ef;
          uVar4 = uVar2 >> 0x18 & 0x3f;
          uVar5 = uVar3 >> 0x18 & 0x3f;
          if (uVar4 <= uVar5) {
            if (uVar4 < uVar5) goto LAB_009074ef;
            if (((uVar2 & 0xfffff) <= (uVar3 & 0xfffff)) &&
               (((((uVar2 & 0xfffff) < (uVar3 & 0xfffff) ||
                  (uVar2 = param_1[5], uVar2 == *(uint *)(*piVar6 + 0x14))) || ((uVar2 & 1) == 0))
                || ((uVar2 & 4) == 0)))) goto LAB_009074ef;
          }
        }
        if (DAT_01ff4b20 == (int *)0x0) {
          DAT_01ff4b1c = piVar6;
        }
        else {
          piVar6[1] = 0;
          DAT_01ff4b20[1] = (int)piVar6;
        }
        DAT_01ff4b24 = DAT_01ff4b24 + 1;
        DAT_01ff4b20 = piVar6;
        piVar6 = (int *)0x0;
        local_8 = local_8 + 1;
        if (iVar7 <= local_8) goto LAB_009074ef;
      }
      FUN_0091ebbb(0,"E2011011403:Some nodes are not available. Pool list might be broken.");
    }
LAB_009074ef:
    if (DAT_01ff4b20 == (int *)0x0) {
      DAT_01ff4b1c = param_1;
    }
    else {
      param_1[1] = 0;
      DAT_01ff4b20[1] = (int)param_1;
    }
    DAT_01ff4b24 = DAT_01ff4b24 + 1;
    DAT_01ff4b20 = param_1;
    if (piVar6 != (int *)0x0) {
      if (param_1 == (int *)0x0) {
        DAT_01ff4b1c = piVar6;
      }
      else {
        piVar6[1] = 0;
        DAT_01ff4b20[1] = (int)piVar6;
      }
      DAT_01ff4b24 = DAT_01ff4b24 + 1;
      DAT_01ff4b20 = piVar6;
    }
    if (local_8 + 1 < iVar7) {
      iVar7 = iVar7 - (local_8 + 1);
      do {
        piVar6 = DAT_01ff4b1c;
        if (DAT_01ff4b1c != (int *)0x0) {
          if ((int *)DAT_01ff4b1c[1] == (int *)0x0) {
            DAT_01ff4b20 = (int *)0x0;
          }
          piVar1 = DAT_01ff4b1c + 1;
          DAT_01ff4b1c = (int *)DAT_01ff4b1c[1];
          *piVar1 = 0;
          DAT_01ff4b24 = DAT_01ff4b24 + -1;
        }
        if (DAT_01ff4b20 == (int *)0x0) {
          DAT_01ff4b1c = piVar6;
        }
        else {
          piVar6[1] = 0;
          DAT_01ff4b20[1] = (int)piVar6;
        }
        DAT_01ff4b24 = DAT_01ff4b24 + 1;
        iVar7 = iVar7 + -1;
        DAT_01ff4b20 = piVar6;
      } while (iVar7 != 0);
    }
  }
  return;
}

