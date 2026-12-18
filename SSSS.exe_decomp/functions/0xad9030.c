// rea decompile_all
// name: FUN_00ad9030
// address: 0xad9030
// body: available
// range: 0xad9030-0xad9228 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00ad9030(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *local_4c;
  uint local_48;
  undefined1 local_44 [32];
  undefined **local_24 [6];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00e51f50();
  local_48 = local_48 & 0xffffff00;
  local_24[0] = _anon_CCCAB8B9::hkPatchClassInstanceXmlParser::vftable;
  local_c = 0;
  local_8 = 0;
  local_4 = 1;
  FUN_009dd5b0(local_48);
  FUN_00e54cb0(local_24,local_44);
  piVar2 = (int *)FUN_00adb920(&param_2,&local_4c,param_2);
  if (*piVar2 == 1) goto LAB_00ad90d3;
  if ((~-(uint)(local_4c[2] != 1) & (uint)local_4c) != 0) {
    iVar3 = FUN_00adabe0("hkpackfile");
    if (iVar3 == 0) {
      iVar3 = FUN_00e51c60("toplevelobject",0);
      piVar2 = param_3;
      if (iVar3 != 0) {
        FUN_009bd0a0(iVar3);
      }
      iVar3 = FUN_00e51c60("classversion",0);
      if (iVar3 == 0) {
LAB_00ad91dd:
        FUN_009bd0a0("Havok-3.0.0");
      }
      else {
        iVar3 = FUN_009ce720(iVar3,0);
        *piVar2 = iVar3;
        if (iVar3 == 1) goto LAB_00ad91dd;
        if (9 < iVar3 - 2U) {
LAB_00ad91c1:
          if (local_4c != (undefined4 *)0x0) {
            (**(code **)*local_4c)(1);
          }
          *param_1 = 1;
          goto LAB_00ad9204;
        }
        pcVar4 = (char *)FUN_00e51c60("contentsversion",0);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = "Havok-3.1.0";
        }
        FUN_009bd0a0(pcVar4);
        if (9 < *piVar2) {
          iVar3 = FUN_00e51c60("maxpredicate",0);
          if (iVar3 != 0) {
            uVar1 = FUN_009ce720(iVar3,0);
            *(undefined2 *)(piVar2 + 3) = uVar1;
            iVar3 = FUN_00e51c60("predicates",0);
            if (iVar3 != 0) {
              FUN_00ad8940(&param_2,iVar3,piVar2 + 4);
              goto LAB_00ad91ea;
            }
          }
          goto LAB_00ad91c1;
        }
      }
LAB_00ad91ea:
      if (local_4c != (undefined4 *)0x0) {
        (**(code **)*local_4c)(1);
      }
      *param_1 = 0;
LAB_00ad9204:
      FUN_00e54c40();
      FUN_009dd5f0();
      FUN_00e51f80();
      return param_1;
    }
    if (local_4c == (undefined4 *)0x0) goto LAB_00ad90d3;
  }
  (**(code **)*local_4c)(1);
LAB_00ad90d3:
  *param_1 = 1;
  FUN_00e54c40();
  FUN_009dd5f0();
  FUN_00e51f80();
  return param_1;
}

