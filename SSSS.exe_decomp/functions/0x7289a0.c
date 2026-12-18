// rea decompile_all
// name: FUN_007289a0
// address: 0x7289a0
// body: available
// range: 0x7289a0-0x728b32 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007289a0(uint param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  
  if (param_1 < 0x34a) {
    uVar4 = 5;
    *(uint **)(in_ECX + 0x10) = param_2;
    FUN_00506da0(5);
    iVar1 = FUN_00506c10(uVar4);
    if (((iVar1 != 0) && (iVar2 = FUN_0053de50(iVar1,param_1), iVar2 != -1)) &&
       (iVar2 < *(int *)(iVar1 + 8))) {
      do {
        param_2 = (uint *)FUN_0053ddc0(iVar1,iVar2);
        if (param_2 == (uint *)0x0) {
          return;
        }
        if (*param_2 != param_1) {
          return;
        }
        switch(param_2[1]) {
        case 0:
          iVar3 = FUN_00727720(param_2[2]);
          break;
        case 1:
          iVar3 = FUN_007277e0(param_2[2],param_2[3]);
          break;
        case 2:
          iVar3 = FUN_00727010(param_2[2]);
          break;
        case 3:
          iVar3 = FUN_00727850(param_2[2]);
          break;
        case 4:
          iVar3 = FUN_007278c0(param_2[2],1);
          break;
        case 5:
          iVar3 = FUN_00727990(param_2[2],1);
          break;
        default:
          goto switchD_00728a1f_caseD_6;
        case 8:
          iVar3 = FUN_00727070();
          break;
        case 9:
          iVar3 = FUN_00727a60(param_2[2]);
          break;
        case 10:
          iVar3 = FUN_00727aa0(param_2[2],param_2[3]);
          break;
        case 0xb:
          iVar3 = FUN_007270a0(param_2[2]);
          break;
        case 0xc:
          iVar3 = FUN_007270d0(param_2[2]);
          break;
        case 0xd:
          iVar3 = FUN_00727100(param_2[2]);
          break;
        case 0xe:
          iVar3 = FUN_00727140(param_2[2]);
          break;
        case 0xf:
          iVar3 = FUN_00727170(param_2[2],param_2[3]);
          break;
        case 0x10:
          iVar3 = FUN_007271b0(param_2[2]);
          break;
        case 0x11:
          iVar3 = FUN_007271f0(param_2[2]);
          break;
        case 0x12:
          goto switchD_00728a1f_caseD_12;
        }
        if (iVar3 != 0) {
switchD_00728a1f_caseD_12:
          FUN_007288f0(&param_2);
        }
switchD_00728a1f_caseD_6:
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(iVar1 + 8));
    }
  }
  return;
}

