// rea decompile_all
// name: FUN_008bcc50
// address: 0x8bcc50
// body: available
// range: 0x8bcc50-0x8bcfeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008bcc50(undefined4 param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int in_EAX;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  int in_EDX;
  char *pcVar7;
  uint uVar8;
  byte *pbVar9;
  bool bVar10;
  byte *local_18;
  undefined **local_14;
  byte *local_10;
  byte *local_c;
  byte local_5;
  
  pbVar9 = (byte *)(in_EAX + in_EDX);
  *param_2 = in_EAX;
  local_10 = (byte *)0x0;
  local_5 = '\0';
  param_2[2] = (int)pbVar9;
  param_2[3] = 0;
  local_c = pbVar9;
  (*(code *)param_2[7])(param_2);
  if (pbVar9 <= (byte *)*param_2) {
LAB_008bcfdf:
    return param_2[3];
  }
LAB_008bcc83:
  pbVar5 = local_c;
  pbVar9 = (byte *)*param_2;
  if ((*pbVar9 == 0x65) &&
     (((pbVar9 + 6 == local_c ||
       ((pbVar9 + 6 < local_c &&
        ((((((((bVar1 = pbVar9[5], bVar1 == 0x20 || (bVar1 == 0xd)) || (bVar1 == 10)) ||
             ((bVar1 == 9 || (bVar1 == 0xc)))) || (bVar1 == 0)) ||
           (((bVar1 == 0x2f || (bVar1 == 0x28)) ||
            ((bVar1 == 0x29 || (((bVar1 == 0x3c || (bVar1 == 0x3e)) || (bVar1 == 0x5b)))))))) ||
          ((bVar1 == 0x5d || (bVar1 == 0x7b)))) || ((bVar1 == 0x7d || (bVar1 == 0x25)))))))) &&
      (iVar4 = strncmp((char *)pbVar9,"eexec",5), iVar4 == 0)))) goto LAB_008bcfdf;
  if ((*pbVar9 == 99) &&
     ((pbVar9 + 10 == pbVar5 ||
      ((pbVar9 + 10 < pbVar5 &&
       (((((bVar1 = pbVar9[9], bVar1 == 0x20 || (bVar1 == 0xd)) ||
          ((bVar1 == 10 || (((bVar1 == 9 || (bVar1 == 0xc)) || (bVar1 == 0)))))) ||
         ((bVar1 == 0x2f || (bVar1 == 0x28)))) ||
        ((bVar1 == 0x29 ||
         (((bVar1 == 0x3c || (bVar1 == 0x3e)) ||
          ((bVar1 == 0x5b ||
           ((((bVar1 == 0x5d || (bVar1 == 0x7b)) || (bVar1 == 0x7d)) || (bVar1 == 0x25))))))))))))))
     )) {
    iVar4 = strncmp((char *)pbVar9,"closefile",9);
    if (iVar4 == 0) goto LAB_008bcfdf;
    pbVar5 = local_c;
  }
  if ((*pbVar9 == 0x46) &&
     (((pbVar9 + 0xe == pbVar5 ||
       ((pbVar9 + 0xe < pbVar5 &&
        ((((bVar1 = pbVar9[0xd], bVar1 == 0x20 || (bVar1 == 0xd)) ||
          ((bVar1 == 10 || ((bVar1 == 9 || (bVar1 == 0xc)))))) ||
         ((((bVar1 == 0 ||
            ((((bVar1 == 0x2f || (bVar1 == 0x28)) || (bVar1 == 0x29)) ||
             (((bVar1 == 0x3c || (bVar1 == 0x3e)) ||
              ((bVar1 == 0x5b || ((bVar1 == 0x5d || (bVar1 == 0x7b)))))))))) || (bVar1 == 0x7d)) ||
          (bVar1 == 0x25)))))))) &&
      (iVar4 = strncmp((char *)pbVar9,"FontDirectory",0xd), iVar4 == 0)))) {
    if ((param_2[0x5d] & 1U) != 0) {
      param_2[0x5d] = param_2[0x5d] | 2;
    }
    *param_2 = *param_2 + 0xd;
    goto LAB_008bcfc8;
  }
  bVar1 = *pbVar9;
  if (bVar1 - 0x30 < 10) {
    local_10 = pbVar9;
    (*(code *)param_2[8])(param_2);
    if (param_2[3] == 0) {
      local_5 = '\x01';
      goto LAB_008bcfc8;
    }
    goto LAB_008bcfdf;
  }
  if (((((bVar1 == 0x52) && (pbVar9 + 6 < pbVar5)) && (pbVar9[1] == 0x44)) && (local_5 != '\0')) ||
     (((bVar1 == 0x2d && (pbVar9 + 6 < pbVar5)) && ((pbVar9[1] == 0x7c && (local_5 != '\0')))))) {
    *param_2 = (int)local_10;
    iVar4 = FUN_008bbef0(&local_18);
    if (iVar4 == 0) {
      return 3;
    }
  }
  else {
    if ((bVar1 == 0x2f) && (pbVar9 + 2 < pbVar5)) {
      pbVar9 = pbVar9 + 1;
      *param_2 = (int)pbVar9;
      local_18 = pbVar9;
      (*(code *)param_2[8])(param_2);
      if (param_2[3] == 0) {
        uVar8 = *param_2 - (int)pbVar9;
        if ((uVar8 - 1 < 0x15) && ((byte *)*param_2 < local_c)) {
          pcVar7 = "version";
          local_14 = &PTR_s_version_018466a0;
          local_5 = *pbVar9;
          do {
            if (local_5 == *pcVar7) {
              pbVar5 = (byte *)pcVar7;
              do {
                bVar1 = *pbVar5;
                pbVar5 = pbVar5 + 1;
              } while (bVar1 != 0);
              uVar2 = uVar8;
              pbVar3 = (byte *)pcVar7;
              if (uVar8 == (int)pbVar5 - (int)(pcVar7 + 1)) {
                for (; 3 < uVar2; uVar2 = uVar2 - 4) {
                  if (*(int *)pbVar9 != *(int *)pbVar3) goto LAB_008bcf2e;
                  pbVar9 = pbVar9 + 4;
                  pbVar3 = pbVar3 + 4;
                }
                if ((uVar2 == 0) ||
                   ((*pbVar3 == *pbVar9 &&
                    ((uVar2 < 2 ||
                     ((pbVar3[1] == pbVar9[1] && ((uVar2 < 3 || (pbVar3[2] == pbVar9[2])))))))))) {
                  if (((uint)local_14[8] & ((param_2[0x5d] & 1U) != 0) + 1) != 0) {
                    if ((param_2[0x5d] & 2U) == 0) goto LAB_008bcf99;
                    pcVar6 = "CharStrings";
                    goto LAB_008bcf70;
                  }
                  break;
                }
LAB_008bcf2e:
                pbVar9 = local_18;
              }
            }
            pcVar7 = local_14[9];
            local_14 = local_14 + 9;
          } while ((byte *)pcVar7 != (byte *)0x0);
        }
        goto LAB_008bcfc4;
      }
      goto LAB_008bcfdf;
    }
    (*(code *)param_2[8])(param_2);
    if (param_2[3] != 0) goto LAB_008bcfdf;
  }
LAB_008bcfc4:
  local_5 = '\0';
LAB_008bcfc8:
  (*(code *)param_2[7])(param_2);
  if (local_c <= (byte *)*param_2) goto LAB_008bcfdf;
  goto LAB_008bcc83;
  while( true ) {
    bVar1 = pcVar7[1];
    bVar10 = bVar1 < (byte)pcVar6[1];
    if (bVar1 != pcVar6[1]) goto LAB_008bcf90;
    pcVar7 = pcVar7 + 2;
    pcVar6 = pcVar6 + 2;
    if (bVar1 == 0) break;
LAB_008bcf70:
    bVar1 = *pcVar7;
    bVar10 = bVar1 < (byte)*pcVar6;
    if (bVar1 != *pcVar6) {
LAB_008bcf90:
      iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_008bcf95;
    }
    if (bVar1 == 0) break;
  }
  iVar4 = 0;
LAB_008bcf95:
  if (iVar4 == 0) {
LAB_008bcf99:
    iVar4 = FUN_008bbde0();
    param_2[3] = iVar4;
    if (iVar4 != 0) {
      if ((char)iVar4 != -0x5e) {
        return iVar4;
      }
      param_2[3] = 0;
    }
  }
  goto LAB_008bcfc4;
}

