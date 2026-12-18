// rea decompile_all
// name: FUN_009a56af
// address: 0x9a56af
// body: available
// range: 0x9a56af-0x9a5955 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a56af(int param_1,int param_2,char *param_3,undefined4 *param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  char *pcVar6;
  int local_28 [8];
  int local_8;
  
  local_8 = 0;
  if (DAT_022a12e8 == 0) {
    FUN_0091ebbb(0,"E2008121000:CriFsGroupLoader System is not initialized.");
    return 0xffffffff;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if ((param_1 == 0) || (param_4 == (undefined4 *)0x0)) {
    FUN_0091ec08(0,"E2008072321",0xfffffffe);
    return 0xfffffffe;
  }
  piVar2 = (int *)FUN_00e70c14(*(undefined4 *)(DAT_022a12e8 + 8),0);
  if (piVar2 == (int *)0x0) {
    FUN_0091ebbb(0,
                 "E2008070933:Can not allocate group loader handle. (Increase num_group_loaders of CriFsConfig.)"
                );
    return 0xffffffff;
  }
  iVar3 = FUN_0091ee36(piVar2 + 0x60,0x48);
  piVar2[0x5f] = iVar3;
  if (iVar3 == 0) {
    FUN_00e70c9c(*(undefined4 *)(DAT_022a12e8 + 8),piVar2);
    return 0xffffffff;
  }
  *piVar2 = param_1;
  iVar3 = FUN_00998740(param_1,piVar2 + 1);
  if (iVar3 != 0) goto LAB_009a5934;
  iVar3 = FUN_00996c8c(piVar2[1]);
  piVar2[2] = iVar3;
  if (iVar3 == 0) {
    pcVar6 = "E2012121082:Binder has no CPK info.";
  }
  else {
    iVar3 = FUN_0099ff55(iVar3);
    if (iVar3 != 0) {
      if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
        piVar2[0x44] = 0;
LAB_009a57c4:
        if (param_2 == 0) {
          FUN_0091f178(piVar2 + 3,0x100,&DAT_019f0ff4);
          piVar2[0x43] = 0;
          param_5 = 0;
        }
        else {
          piVar1 = piVar2 + 3;
          FUN_0091f178(piVar1,0x100,param_2);
          piVar2[0x43] = (int)piVar1;
          iVar3 = FUN_009a025f(piVar2[2],piVar1,&param_5);
          if ((iVar3 == 0) || (param_5 < 0)) {
            param_3 = (char *)piVar2[0x43];
            pcVar6 = "E2012122053:groupname %s is not found in GTOC.";
            goto LAB_009a592b;
          }
        }
        FUN_009a0dd8(piVar2[2],piVar2[0x43],piVar2[0x44],&local_8,piVar2 + 0x46,param_5);
        if (0 < local_8) {
          FUN_00998c34(*piVar2,local_28);
          piVar2[0x72] = (uint)(local_28[0] == 3);
          iVar3 = FUN_009a7c48();
          piVar2[0x58] = iVar3;
          piVar2[0x59] = 0;
          piVar2[0x5a] = 0;
          piVar2[0x4f] = 0;
          piVar2[0x45] = local_8;
          piVar2[0x4e] = 0;
          piVar2[0x56] = 0;
          piVar2[0x57] = 0;
          piVar2[0x48] = 0;
          piVar2[0x55] = 0;
          piVar2[0x5b] = 0;
          piVar2[0x5c] = 0;
          piVar2[0x5d] = 0;
          piVar2[0x5e] = 0;
          piVar2[0x49] = 0;
          piVar2[0x4a] = 0;
          piVar2[0x73] = param_5;
          piVar2[0x74] = 0;
          piVar2[0x75] = 0;
          *param_4 = piVar2;
          return 0;
        }
        puVar4 = (undefined *)piVar2[0x44];
        if (puVar4 == (undefined *)0x0) {
          puVar4 = &DAT_0184a85c;
        }
        puVar5 = (undefined *)piVar2[0x43];
        if (puVar5 == (undefined *)0x0) {
          puVar5 = &DAT_0184a85c;
        }
        FUN_0091ebed(0,"E2008070934:File belonging (Group:%s, Attr:%s) is not found.",puVar5,puVar4)
        ;
      }
      else {
        iVar3 = FUN_009a0235(piVar2[2],param_3);
        piVar2[0x44] = iVar3;
        if (iVar3 != 0) goto LAB_009a57c4;
        pcVar6 = "E2012122052:attrname %s is not found in GTOC.";
LAB_009a592b:
        FUN_0091ebd3(0,pcVar6,param_3);
      }
      goto LAB_009a5934;
    }
    pcVar6 = "E2012122051:CPK has no GTOC.";
  }
  FUN_0091ebbb(0,pcVar6);
LAB_009a5934:
  FUN_009a4438();
  return 0xffffffff;
}

