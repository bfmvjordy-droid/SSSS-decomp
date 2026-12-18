// rea decompile_all
// name: FUN_009e3e60
// address: 0x9e3e60
// body: available
// range: 0x9e3e60-0x9e3f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009e3e60(void)

{
  undefined4 *******pppppppuVar1;
  undefined4 ******ppppppuVar2;
  undefined4 *******pppppppuVar3;
  undefined4 *******pppppppuVar4;
  undefined4 uVar5;
  undefined4 ******ppppppuVar6;
  undefined4 *in_ECX;
  undefined4 ******ppppppuVar7;
  undefined4 ******ppppppuVar8;
  int local_18;
  undefined4 ******local_14;
  undefined4 *******local_10 [4];
  
  if (in_ECX[3] == 0) {
    return 0;
  }
  uVar5 = FUN_009e38f0(in_ECX[3]);
  in_ECX[3] = uVar5;
  FUN_009e3ac0();
  ppppppuVar6 = (undefined4 ******)thunk_FUN_009e9c50(*in_ECX);
  ppppppuVar2 = &local_14;
  *in_ECX = ppppppuVar6;
  local_10[0] = (undefined4 *******)in_ECX[3];
  local_14 = ppppppuVar6;
  local_18 = 0;
  pppppppuVar1 = (undefined4 *******)in_ECX[3];
  pppppppuVar4 = local_10;
  do {
    pppppppuVar3 = pppppppuVar1;
    if (pppppppuVar3 == (undefined4 *******)0x0) {
      *in_ECX = local_14;
      in_ECX[3] = local_10[0];
      in_ECX[2] = 0;
      return local_18;
    }
    ppppppuVar8 = pppppppuVar3[2];
    ppppppuVar7 = (undefined4 ******)((int)pppppppuVar3[3] * in_ECX[1] + (int)ppppppuVar8);
    if (ppppppuVar8 == ppppppuVar6) {
      do {
        if (ppppppuVar7 <= ppppppuVar8) break;
        ppppppuVar6 = (undefined4 ******)*ppppppuVar6;
        ppppppuVar8 = (undefined4 ******)((int)ppppppuVar8 + in_ECX[1]);
      } while (ppppppuVar8 == ppppppuVar6);
    }
    if (ppppppuVar8 == ppppppuVar7) {
      local_18 = local_18 + 1;
      *pppppppuVar4 = *pppppppuVar3;
      *pppppppuVar3 = (undefined4 ******)in_ECX[4];
      in_ECX[4] = pppppppuVar3;
      pppppppuVar1 = (undefined4 *******)*pppppppuVar4;
      *ppppppuVar2 = ppppppuVar6;
    }
    else {
      for (; (ppppppuVar6 != (undefined4 ******)0x0 && (ppppppuVar6 < ppppppuVar7));
          ppppppuVar6 = (undefined4 ******)*ppppppuVar6) {
      }
      ppppppuVar8 = (undefined4 ******)*ppppppuVar2;
      while (ppppppuVar8 != ppppppuVar6) {
        ppppppuVar2 = (undefined4 ******)*ppppppuVar2;
        ppppppuVar8 = (undefined4 ******)*ppppppuVar2;
      }
      pppppppuVar1 = (undefined4 *******)*pppppppuVar3;
      pppppppuVar4 = pppppppuVar3;
    }
  } while( true );
}

