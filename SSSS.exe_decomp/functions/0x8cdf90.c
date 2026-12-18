// rea decompile_all
// name: FUN_008cdf90
// address: 0x8cdf90
// body: available
// range: 0x8cdf90-0x8ce320 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008cdf90(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int *in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (((in_EAX == (int *)0x0) || ((uint *)in_EAX[7] == (uint *)0x0)) || (*in_EAX == 0)) {
    return 0xfffffffe;
  }
  uVar3 = *(uint *)in_EAX[7];
  uVar4 = 0xfffffffb;
  uVar5 = (param_1 != 4) - 1 & 0xfffffffb;
  if (0xd < uVar3) {
    return 0xfffffffe;
  }
  do {
    switch((&switchD_008cdfd7::switchdataD_008ce324)[uVar3]) {
    case (undefined *)0x8cdfde:
      if (in_EAX[1] == 0) {
        return uVar4;
      }
      in_EAX[2] = in_EAX[2] + 1;
      in_EAX[1] = in_EAX[1] + -1;
      bVar1 = *(byte *)*in_EAX;
      *(uint *)(in_EAX[7] + 4) = (uint)bVar1;
      *in_EAX = *in_EAX + 1;
      if ((bVar1 & 0xf) == 8) {
        puVar2 = (undefined4 *)in_EAX[7];
        if (((uint)puVar2[1] >> 4) + 8 <= (uint)puVar2[4]) {
          *puVar2 = 1;
          uVar4 = uVar5;
          goto switchD_008cdfd7_caseD_8ce04d;
        }
        *puVar2 = 0xd;
        in_EAX[6] = (int)"invalid window size";
        goto LAB_008ce1e1;
      }
      *(undefined4 *)in_EAX[7] = 0xd;
      in_EAX[6] = (int)"unknown compression method";
      *(undefined4 *)(in_EAX[7] + 4) = 5;
      uVar4 = uVar5;
      break;
    case (undefined *)0x8ce04d:
switchD_008cdfd7_caseD_8ce04d:
      if (in_EAX[1] == 0) {
        return uVar4;
      }
      in_EAX[2] = in_EAX[2] + 1;
      in_EAX[1] = in_EAX[1] + -1;
      bVar1 = *(byte *)*in_EAX;
      *in_EAX = (int)((byte *)*in_EAX + 1);
      if ((*(int *)(in_EAX[7] + 4) * 0x100 + (uint)bVar1) % 0x1f == 0) {
        if ((bVar1 & 0x20) != 0) {
          *(undefined4 *)in_EAX[7] = 2;
          uVar4 = uVar5;
          goto switchD_008cdfd7_caseD_8ce20e;
        }
        *(undefined4 *)in_EAX[7] = 7;
        uVar4 = uVar5;
        break;
      }
      *(undefined4 *)in_EAX[7] = 0xd;
      in_EAX[6] = (int)"incorrect header check";
      goto LAB_008ce1e1;
    case (undefined *)0x8ce0b1:
      uVar3 = FUN_008cd4c0(uVar4);
      if (uVar3 == 0xfffffffd) {
        *(undefined4 *)in_EAX[7] = 0xd;
        *(undefined4 *)(in_EAX[7] + 4) = 0;
        uVar4 = 0xfffffffd;
      }
      else {
        if (uVar3 == 0) {
          uVar3 = uVar5;
        }
        if (uVar3 != 1) {
          return uVar3;
        }
        FUN_008cd3b0();
        puVar2 = (undefined4 *)in_EAX[7];
        if (puVar2[3] == 0) {
          *puVar2 = 8;
          uVar4 = uVar5;
          goto switchD_008cdfd7_caseD_8ce11d;
        }
        *puVar2 = 0xc;
        uVar4 = uVar5;
      }
      break;
    case (undefined *)0x8ce11d:
switchD_008cdfd7_caseD_8ce11d:
      if (in_EAX[1] == 0) {
        return uVar4;
      }
      in_EAX[2] = in_EAX[2] + 1;
      in_EAX[1] = in_EAX[1] + -1;
      *(uint *)(in_EAX[7] + 8) = (uint)*(byte *)*in_EAX << 0x18;
      *in_EAX = *in_EAX + 1;
      *(undefined4 *)in_EAX[7] = 9;
      uVar4 = uVar5;
    case (undefined *)0x8ce14a:
      if (in_EAX[1] == 0) {
        return uVar4;
      }
      in_EAX[2] = in_EAX[2] + 1;
      in_EAX[1] = in_EAX[1] + -1;
      *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX * 0x10000;
      *in_EAX = *in_EAX + 1;
      *(undefined4 *)in_EAX[7] = 10;
      uVar4 = uVar5;
switchD_008cdfd7_caseD_8ce177:
      if (in_EAX[1] == 0) {
        return uVar4;
      }
      in_EAX[2] = in_EAX[2] + 1;
      in_EAX[1] = in_EAX[1] + -1;
      *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX * 0x100;
      *in_EAX = *in_EAX + 1;
      *(undefined4 *)in_EAX[7] = 0xb;
      uVar4 = uVar5;
switchD_008cdfd7_caseD_8ce1a4:
      if (in_EAX[1] == 0) {
        return uVar4;
      }
      in_EAX[2] = in_EAX[2] + 1;
      in_EAX[1] = in_EAX[1] + -1;
      *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX;
      puVar2 = (undefined4 *)in_EAX[7];
      *in_EAX = *in_EAX + 1;
      if (puVar2[1] == puVar2[2]) {
        *(undefined4 *)in_EAX[7] = 0xc;
switchD_008cdfd7_caseD_8ce2ff:
        return 1;
      }
      *puVar2 = 0xd;
      in_EAX[6] = (int)"incorrect data check";
LAB_008ce1e1:
      *(undefined4 *)(in_EAX[7] + 4) = 5;
      uVar4 = uVar5;
      break;
    case (undefined *)0x8ce177:
      goto switchD_008cdfd7_caseD_8ce177;
    case (undefined *)0x8ce1a4:
      goto switchD_008cdfd7_caseD_8ce1a4;
    case (undefined *)0x8ce20e:
switchD_008cdfd7_caseD_8ce20e:
      if (in_EAX[1] == 0) {
        return uVar4;
      }
      in_EAX[2] = in_EAX[2] + 1;
      in_EAX[1] = in_EAX[1] + -1;
      *(uint *)(in_EAX[7] + 8) = (uint)*(byte *)*in_EAX << 0x18;
      *in_EAX = *in_EAX + 1;
      *(undefined4 *)in_EAX[7] = 3;
      uVar4 = uVar5;
    case (undefined *)0x8ce23b:
      if (in_EAX[1] != 0) {
        in_EAX[2] = in_EAX[2] + 1;
        in_EAX[1] = in_EAX[1] + -1;
        *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX * 0x10000;
        *in_EAX = *in_EAX + 1;
        *(undefined4 *)in_EAX[7] = 4;
        uVar4 = uVar5;
switchD_008cdfd7_caseD_8ce268:
        if (in_EAX[1] != 0) {
          in_EAX[2] = in_EAX[2] + 1;
          in_EAX[1] = in_EAX[1] + -1;
          *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX * 0x100;
          *in_EAX = *in_EAX + 1;
          *(undefined4 *)in_EAX[7] = 5;
          uVar4 = uVar5;
switchD_008cdfd7_caseD_8ce291:
          if (in_EAX[1] != 0) {
            in_EAX[2] = in_EAX[2] + 1;
            in_EAX[1] = in_EAX[1] + -1;
            *(int *)(in_EAX[7] + 8) = *(int *)(in_EAX[7] + 8) + (uint)*(byte *)*in_EAX;
            *in_EAX = *in_EAX + 1;
            in_EAX[0xc] = ((undefined4 *)in_EAX[7])[2];
            *(undefined4 *)in_EAX[7] = 6;
            return 2;
          }
        }
      }
      return uVar4;
    case (undefined *)0x8ce268:
      goto switchD_008cdfd7_caseD_8ce268;
    case (undefined *)0x8ce291:
      goto switchD_008cdfd7_caseD_8ce291;
    case (undefined *)0x8ce2c7:
      *(undefined4 *)in_EAX[7] = 0xd;
      in_EAX[6] = (int)"need dictionary";
      *(undefined4 *)(in_EAX[7] + 4) = 0;
      return 0xfffffffe;
    case (undefined *)0x8ce2ff:
      goto switchD_008cdfd7_caseD_8ce2ff;
    case (undefined *)0x8ce30b:
      return 0xfffffffd;
    }
    uVar3 = *(uint *)in_EAX[7];
    if (0xd < uVar3) {
      return 0xfffffffe;
    }
  } while( true );
}

