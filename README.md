# kernelbase

What `kernelbase` looks like in every Windows build since Windows 10: its classes,
functions, types and vtables, recovered by [Windissect](https://github.com/razecrs/windissect).

45 distinct binaries so far. Each is one commit, tagged `bin-<key>`.
`windows.json` lists every Windows build and the binary it shipped.

Commits follow build numbers, not release dates. Windows 10 kept getting updates after
Windows 11 began, so a 2025 Windows 10 binary can sit before a 2021 Windows 11 one, and
neighbouring commits can be different Windows versions: compare two specific binaries
rather than reading a big diff between neighbours as one update.

Unofficial: not affiliated with or endorsed by Microsoft. This is analysis output only;
no Microsoft binaries or PDBs are stored here.

## Read it

- `headers/`: recovered C++ class headers.
- `rust/`: generated Rust bindings.
- `structure/`: everything Windissect knows, without addresses, one record per line.
  This is the part to diff.
- `layout/`: the addresses, by record.

## Compare two binaries

```sh
git diff bin-<old key> bin-<new key> -- structure headers
```

The full IR of each binary, with the evidence behind every claim, is attached to the
release of the same name. Without it, rebuild everything but the evidence from the repo:

```sh
windissect rewindows join . --without-build --out ir.json
windissect diff old.json ir.json --markdown-out changes.md
```

Binaries and PDBs come from Microsoft's symbol server, found through
[Winbindex](https://winbindex.m417z.com) by m417z.

## Binaries

| binary | first shipped in | analysis |
| --- | --- | ---: |
| `1436498115-B33F4A641F154EC4A87E31CCF30F9544-1` | Windows 10.0.10240.0 | 3 |
| `1470198813-248F804B8D6040ACA00B346E5ACC3C4A-1` | Windows 10.0.10240.17071 | 3 |
| `1473221576-0E404B9203724344BEA042185291B7E4-1` | Windows 10.0.10240.17113 | 3 |
| `1490681539-5F899A8C05C143DC89B3B2D467AA12C2-1` | Windows 10.0.10240.17354 | 3 |
| `1493337524-8A234AD6452F4BC9ACE2A29089AD3B70-1` | Windows 10.0.10240.17394 | 3 |
| `1505795205-87B03219883A4726BC978A8B9452E3C1-1` | Windows 10.0.10240.17643 | 3 |
| `1519883054-7DDBD063E4C6462D85315C7042A35D14-1` | Windows 10.0.10240.17797 | 3 |
| `1527672573-11BFFEB430864C1686A240A7887F2E7B-1` | Windows 10.0.10240.17889 | 3 |
| `1540439521-71B78F1197A34050B1A793FA95AE487F-1` | Windows 10.0.10240.18036 | 3 |
| `1546319391-A006B19C78054720B87B1489E143B110-1` | Windows 10.0.10240.18094 | 3 |
| `1549419743-1EC53E034700483FB9489EBB1AEC5311-1` | Windows 10.0.10240.18132 | 3 |
| `1551853579-847AED398D2C4A09BD24C1C935B0E2D3-1` | Windows 10.0.10240.18158 | 3 |
| `1554868099-82A6314810AD41B5966C0F2E60674B61-1` | Windows 10.0.10240.18187 | 3 |
| `1556863878-FADA7DBBF4484C9CBABB5CDC1739AE01-1` | Windows 10.0.10240.18215 | 3 |
| `1562215075-3EEB4F5419314F1C843B1F1087F34B0C-1` | Windows 10.0.10240.18275 | 3 |
| `1575457394-79CCDB68F6C54CF0BDE8A11B75518549-1` | Windows 10.0.10240.18427 | 3 |
| `1580187807-0AC1421FA42B49BCB1BAA4A2478AA86C-1` | Windows 10.0.10240.18486 | 3 |
| `1583310345-074253F5E3DF418BA04886B6E24A3C82-1` | Windows 10.0.10240.18519 | 3 |
| `1585632552-C8A99901E79A4AD38796D104B7327C07-1` | Windows 10.0.10240.18545 | 3 |
| `1601438580-EBF2C6E31EA64F22ABE909101AC9D39F-1` | Windows 10.0.10240.18725 | 3 |
| `1617872031-0E8E4F75CBE9498BB46A2195243EC4E4-1` | Windows 10.0.10240.18906 | 3 |
| `1622873413-35486C9E46C04079833304F155971333-1` | Windows 10.0.10240.18967 | 3 |
| `1635825162-E45CFE3A17A34BDDB2883B636AD2B0EE-1` | Windows 10.0.10240.19119 | 3 |
| `1641360097-771C007A193C470585A14CAC25CE6378-1` | Windows 10.0.10240.19177 | 3 |
| `1646197307-B7CE911C289E44E7B3F4D1E887DB3DD8-1` | Windows 10.0.10240.19235 | 3 |
| `1648622466-17817D71EA1348299A0CC62FE44DDEE6-1` | Windows 10.0.10240.19265 | 3 |
| `1651535485-F6C7BCC589F64EB7B0BCF900F8CE1074-1` | Windows 10.0.10240.19297 | 3 |
| `1656399123-04680074ACA8490C8CF93EAFEF02A928-1` | Windows 10.0.10240.19360 | 3 |
| `1659589123-1D252F2D514F41F9B99FDF8B882C379D-1` | Windows 10.0.10240.19387 | 3 |
| `1664805307-CE25F6A130124FE79041F49AE96F71ED-1` | Windows 10.0.10240.19507 | 3 |
| `1669869359-676B714BD2A14944B5D33E6947AB1C25-1` | Windows 10.0.10240.19624 | 3 |
| `1678354009-98123D61D485434DB810E5933272017B-1` | Windows 10.0.10240.19805 | 3 |
| `1696537873-D262A4F2C6C343C3A4DA6727943EF7EB-1` | Windows 10.0.10240.20232 | 3 |
| `1707975509-C3A51A058FD6484BAA014A51BD71D429-1` | Windows 10.0.10240.20526 | 3 |
| `1711774588-9D5D1F9A27664173AE0317F5CD6002D9-1` | Windows 10.0.10240.20596 | 3 |
| `1717731068-C405439DB51C43F08FFE9D5B8370A9F4-1` | Windows 10.0.10240.20680 | 3 |
| `1719469429-C3E9B766527B446FA7D8BB529020BCE4-1` | Windows 10.0.10240.20710 | 3 |
| `1722581685-B52C7384C13D411C93181010E2C0BE07-1` | Windows 10.0.10240.20751 | 3 |
| `1723700259-C71A8E1085A4428BA8805C6CB1699AD5-1` | Windows 10.0.10240.20766 | 3 |
| `1726720546-F64EAA9314BF47BCBB97917192B319A8-1` | Windows 10.0.10240.20796 | 3 |
| `1729573346-7B95B004A9F04C9F82D921328AC97CB1-1` | Windows 10.0.10240.20826 | 3 |
| `1731736192-0319C9ECD7304D629A17F6BEE9EB14EB-1` | Windows 10.0.10240.20857 | 3 |
| `1736195858-515CC9725F384ACB8E6A0815BE0F3C1C-1` | Windows 10.0.10240.20890 | 3 |
| `1738044025-EB0E438113644B5FAA06377667AD076F-1` | Windows 10.0.10240.20915 | 3 |
| `1739254676-6C0547EC10E84028ADBD686C3FCDFD3C-1` | Windows 10.0.10240.20947 | 3 |
