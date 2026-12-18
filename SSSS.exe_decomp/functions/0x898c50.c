// rea decompile_all
// name: FUN_00898c50
// address: 0x898c50
// body: available
// range: 0x898c50-0x898ee4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00898c50(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 uint *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  uint *puVar8;
  undefined4 *local_8c;
  char local_88 [128];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_88 + 0x84);
  local_8c = param_4;
  uVar2 = 0xd;
  pcVar6 = "ENDPROPERTIES";
  piVar4 = param_1;
  do {
    puVar8 = param_5;
    if (*piVar4 != *(int *)pcVar6) goto LAB_00898d9d;
    uVar2 = uVar2 - 4;
    pcVar6 = (char *)((int)pcVar6 + 4);
    piVar4 = piVar4 + 1;
  } while (3 < uVar2);
  if ((char)*(int *)pcVar6 != (char)*piVar4) {
LAB_00898d9d:
    uVar2 = 0x15;
    pcVar6 = "_XFREE86_GLYPH_RANGES";
    piVar4 = param_1;
    do {
      if (*piVar4 != *(int *)pcVar6) goto LAB_00898dce;
      uVar2 = uVar2 - 4;
      pcVar6 = (char *)((int)pcVar6 + 4);
      piVar4 = piVar4 + 1;
    } while (3 < uVar2);
    if ((char)*(int *)pcVar6 != (char)*piVar4) {
LAB_00898dce:
      if ((((*param_1 == 0x4d4d4f43) && ((char)param_1[1] == 'E')) &&
          (*(char *)((int)param_1 + 5) == 'N')) && (*(char *)((int)param_1 + 6) == 'T')) {
        piVar4 = (int *)((int)param_1 + 7);
        if (*(char *)((int)param_1 + 7) != '\0') {
          *(char *)piVar4 = '\0';
          piVar4 = param_1 + 2;
        }
        FUN_008976e0(param_1,piVar4);
        __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
        return;
      }
      iVar3 = FUN_00897610(param_2,&local_8c,param_5[8]);
      if (iVar3 != 0) {
        FUN_008976e0(0,local_8c);
        __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
        return;
      }
      uVar7 = FUN_00896bd0(param_1,param_2);
      piVar4 = (int *)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 == 0) {
        uVar1 = *(undefined4 *)param_5[0x80a];
        FUN_00896b20();
        uVar5 = FUN_00896b60(0x20,&local_8c);
        FUN_008976e0(uVar1,uVar5);
        __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
        return;
      }
    }
LAB_00898ed4:
    __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84),piVar4,puVar8);
    return;
  }
  uVar2 = param_5[8];
  iVar3 = FUN_00898580();
  if (iVar3 == 0) {
    *(int *)(uVar2 + 0x28) = (int)*(short *)(uVar2 + 0xc);
    sprintf(local_88,"%hd",(int)*(short *)(param_5[8] + 0xc));
    uVar7 = FUN_008976e0("FONT_ASCENT",local_88);
    piVar4 = (int *)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 != 0) goto LAB_00898ed4;
    *(undefined2 *)(param_5[8] + 0x4084) = 1;
  }
  uVar2 = param_5[8];
  iVar3 = FUN_00898580();
  if (iVar3 == 0) {
    *(int *)(uVar2 + 0x2c) = (int)*(short *)(uVar2 + 0xe);
    sprintf(local_88,"%hd",(int)*(short *)(param_5[8] + 0xe));
    iVar3 = FUN_008976e0("FONT_DESCENT",local_88);
    if (iVar3 != 0) goto LAB_00898d8a;
    *(undefined2 *)(param_5[8] + 0x4084) = 1;
  }
  *param_5 = *param_5 & 0xffffffef;
  *local_8c = FUN_00897a90;
LAB_00898d8a:
  __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
  return;
}

