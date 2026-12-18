// rea decompile_all
// name: FUN_00ae1280
// address: 0xae1280
// body: available
// range: 0xae1280-0xae142c inclusive
// range: 0xae1430-0xae1477 inclusive
// range: 0xae1480-0xae15ec inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint * FUN_00ae1280(undefined4 param_1,int *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  int in_ECX;
  undefined2 *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined1 *puVar10;
  uint *unaff_retaddr;
  undefined1 uStack_185;
  undefined1 local_184 [12];
  int local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined **local_168;
  int local_164;
  int local_160;
  int local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined **local_150;
  undefined1 local_14c [4];
  undefined4 uStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  undefined1 local_120 [32];
  undefined1 local_100 [256];
  
  local_164 = in_ECX + 0x14;
  local_160 = in_ECX + 0x48;
  local_15c = in_ECX + 0x20;
  iVar7 = 0;
  local_168 = _anon_BF8C1D59::PackfileNameFromAddress::vftable;
  local_158 = 0;
  local_154 = 0;
  local_150 = (undefined **)0xffffffff;
  FUN_00e58840(&local_168,*(undefined1 *)(param_3 + 9));
  local_178 = FUN_00e3efb0(PTR_s___types___01ed65fc);
  if ((*(char *)(param_3 + 8) == '\0') && (0 < *(int *)(in_ECX + 0xc))) {
    iVar8 = 0;
    do {
      piVar9 = (int *)(*(int *)(in_ECX + 8) + iVar8);
      if (piVar9[4] == local_178) {
        FUN_009dde90(&PTR_vftable_01b05524,piVar9[2],0);
        if (piVar9[2] != *piVar9) {
          FUN_009dde90(&PTR_vftable_01b05524,*piVar9,0);
        }
      }
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x18;
    } while (iVar7 < *(int *)(in_ECX + 0xc));
  }
  FUN_009b7cc0(param_2);
  FUN_009b8270(local_184,"<?xml version=\"1.0\" encoding=\"ascii\"?>\n");
  puVar10 = *(undefined1 **)(param_3 + 0xc);
  if (puVar10 == (undefined1 *)0x0) {
    FUN_00e3ee80(local_120,0x20);
    puVar10 = local_120;
  }
  FUN_00ae1a50(*(undefined4 *)(*(int *)(in_ECX + 8) + 8 + *(int *)(in_ECX + 0x7c) * 0x18),local_100,
               0x100);
  FUN_009b8270(local_184,
               "<hkpackfile classversion=\"%d\" contentsversion=\"%s\" toplevelobject=\"%s\" maxpredicate=\"%d\" predicates=\""
               ,0xb,puVar10,local_100,0x15);
  puVar2 = *(undefined2 **)(param_3 + 0x10);
  puVar5 = puVar2 + *(int *)(param_3 + 0x14);
  if (puVar2 != puVar5) {
    do {
      puVar1 = puVar2 + 1;
      puVar6 = &DAT_019d3d20;
      if (puVar1 == puVar5) {
        puVar6 = &DAT_019f0ff4;
      }
      FUN_009b8270(local_184,&DAT_019d4300,*puVar2,puVar6);
      puVar5 = (undefined2 *)(*(int *)(param_3 + 0x10) + *(int *)(param_3 + 0x14) * 2);
      puVar2 = puVar1;
    } while (puVar1 != puVar5);
  }
  FUN_009b8270(local_184,&DAT_019d42fc);
  FUN_00e58820(1);
  iVar7 = 0;
  if (0 < *(int *)(in_ECX + 0x74)) {
    do {
      uVar3 = FUN_009bd4f0(*(undefined4 *)(*(int *)(in_ECX + 0x70) + iVar7 * 8));
      FUN_009b8270(local_184,"\t<!-- Skipped %s at address %p -->\n",uVar3);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(in_ECX + 0x74));
  }
  iVar7 = 0;
  local_174 = 0;
  local_170 = 0;
  local_16c = 0xffffffff;
  if (0 < *(int *)(in_ECX + 0x58)) {
    do {
      if ((*(char *)(param_3 + 8) != '\0') || (iVar7 != local_178)) {
        FUN_009b8270(local_184,"\n\t<hksection name=\"%s\">\n",
                     *(undefined4 *)(*(int *)(in_ECX + 0x54) + iVar7 * 4));
        FUN_00e58820(1);
        iVar8 = *(int *)(in_ECX + 0xc) + -1;
        if (-1 < iVar8) {
          do {
            FUN_00ae1050(local_14c,param_2,local_184,in_ECX + 8,iVar8,iVar7,in_ECX + 0xa8,
                         in_ECX + 0x2c,&local_168,&local_174);
            iVar8 = iVar8 + -1;
          } while (-1 < iVar8);
        }
        FUN_00e58820(0xffffffff);
        FUN_009b8270(local_184,"\n\t</hksection>");
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(in_ECX + 0x58));
  }
  FUN_00e58820(0xffffffff);
  FUN_009b8270(local_184,"\n\n</hkpackfile>\n");
  (**(code **)(*param_2 + 0x18))();
  pcVar4 = (char *)(**(code **)(*param_2 + 0x10))(&uStack_185);
  *unaff_retaddr = (uint)(*pcVar4 == '\0');
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  FUN_009b7e90();
  uStack_144 = 0;
  if (-1 < (int)uStack_140) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_148,uStack_140 & 0x3fffffff);
  }
  uStack_148 = 0;
  uStack_140 = 0x80000000;
  local_150 = hkBaseObject::vftable;
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  return unaff_retaddr;
}

