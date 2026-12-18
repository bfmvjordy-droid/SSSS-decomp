// rea decompile_all
// name: FUN_00e43e00
// address: 0xe43e00
// body: available
// range: 0xe43e00-0xe43f7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e43e00(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *in_ECX;
  int iVar9;
  
  if ((in_ECX[0x15] != 0) && (*(char *)((int)param_2 + 5) != '\0')) {
    iVar9 = 0;
    if (0 < in_ECX[0xe]) {
      piVar8 = (int *)in_ECX[0xd];
      do {
        if ((*piVar8 == *param_3) && (piVar8[1] == param_3[1])) {
          if (iVar9 != -1) {
            *param_1 = 1;
            return;
          }
          break;
        }
        iVar9 = iVar9 + 1;
        piVar8 = piVar8 + 2;
      } while (iVar9 < in_ECX[0xe]);
    }
  }
  iVar9 = FUN_00e42260(*param_3,param_3[1]);
  if (iVar9 <= in_ECX[0xc]) {
    iVar2 = in_ECX[10];
    iVar9 = iVar9 * 0x18;
    uVar3 = *(undefined4 *)(iVar9 + 8 + iVar2);
    uVar4 = *(undefined4 *)(iVar9 + 0xc + iVar2);
    cVar1 = *(char *)(param_2 + 1);
    iVar2 = iVar9 + 8 + iVar2;
    iVar5 = *(int *)(iVar2 + 8);
    uVar6 = *(undefined4 *)(iVar2 + 0xc);
    puVar7 = (undefined4 *)*param_2;
    *puVar7 = uVar3;
    if (cVar1 != '\0') {
      puVar7[1] = uVar4;
    }
    cVar1 = *(char *)((int)param_2 + 5);
    puVar7 = (undefined4 *)(iVar9 + 8 + in_ECX[10]);
    *puVar7 = uVar3;
    puVar7[1] = uVar4;
    puVar7[2] = iVar5 + (uint)(cVar1 != '\0');
    puVar7[3] = uVar6;
    *param_1 = 0;
    return;
  }
  iVar9 = FUN_00e42b70(*param_3,param_3[1]);
  if (iVar9 == -1) {
    if (*(char *)((int)param_2 + 5) == '\0') goto LAB_00e43f59;
  }
  else {
    if (*(char *)((int)param_2 + 5) == '\0') goto LAB_00e43f59;
    do {
      if (*(char *)(in_ECX[3] + 5 + iVar9 * 0xc) != '\0') {
        if (iVar9 != -1) goto LAB_00e43f59;
        break;
      }
      iVar9 = *(int *)(in_ECX[3] + iVar9 * 0xc + 8);
    } while (iVar9 != -1);
  }
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524);
  }
  piVar8 = (int *)(*in_ECX + in_ECX[1] * 8);
  if (piVar8 != (int *)0x0) {
    *piVar8 = *param_3;
    piVar8[1] = param_3[1];
  }
  in_ECX[1] = in_ECX[1] + 1;
LAB_00e43f59:
  FUN_00e43da0(*param_3,param_3[1],param_2);
  *param_1 = 0;
  return;
}

