# Graphics

How the game draws: its graphics libraries, the formats of its images and models, and the functions that put them on screen.

## Libraries

Code for graphics that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| libultra |  | 3: [osViBlack](../src/code_80103060_016900/osViBlack.c "[[osViBlack]]"), [osViSetEvent](../src/code_80103060_016DA0/osViSetEvent.c "[[osViSetEvent]]"), [osViSwapBuffer](../src/code_80103060_016FC0/osViSwapBuffer.c "[[osViSwapBuffer]]") | 248 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by | How it was recognised |
| --- | --- | --- | --- | --- | --- | --- | --- |
| RNX shared-palette tiles | image | 42 | 110,435,304 bytes | validated | `0x00B9E5FC` | 0 | RNX page extents, output byte sums and the stream terminator passed validation. |
| RNC texture bank | image | 80 | 199,328 bytes | validated | `0x010F5C9C` | 0 | RNC output byte sum, texture dimensions, and all palette and pixel extents agree. |
| PATH keyframes | animation | 53 | 188,338 bytes | validated | `0x000B3D5C` | 0 | The byte sum, record extents and record references agree. |
| EMsh mesh · 0x0091EC94 | 3d model | 2 | 27,800 bytes | validated | `0x0091EC94` | 0 | RNX page extents, output byte sums and the stream terminator passed validation. |
| EMsh mesh · 0x008EFBB8 | 3d model | 2 | 26,616 bytes | validated | `0x008EFBB8` | 0 | RNX page extents, output byte sums and the stream terminator passed validation. |
| EMsh mesh · 0x008C766C | 3d model | 1 | 15,172 bytes | validated | `0x008C766C` | 0 | RNX page extents, output byte sums and the stream terminator passed validation. |
| EMsh mesh · 0x00A6332C | 3d model | 1 | 15,044 bytes | validated | `0x00A6332C` | 0 | RNX page extents, output byte sums and the stream terminator passed validation. |
| EMsh mesh · 0x0091A69C | 3d model | 1 | 14,804 bytes | validated | `0x0091A69C` | 0 | RNX page extents, output byte sums and the stream terminator passed validation. |
| EMsh mesh · 0x00A7F9A8 | 3d model | 2 | 14,258 bytes | validated | `0x00A7F9A8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00A2CAD8 | 3d model | 1 | 13,284 bytes | validated | `0x00A2CAD8` | 0 | RNX page extents, output byte sums and the stream terminator passed validation. |
| EMsh mesh · 0x009CAFB8 | 3d model | 1 | 13,164 bytes | validated | `0x009CAFB8` | 0 | RNX page extents, output byte sums and the stream terminator passed validation. |
| EMsh mesh · 0x00A84634 | 3d model | 1 | 12,428 bytes | validated | `0x00A84634` | 0 | RNX page extents, output byte sums and the stream terminator passed validation. |
| EMsh mesh · 0x00AACB10 | 3d model | 1 | 11,844 bytes | validated | `0x00AACB10` | 0 | RNX page extents, output byte sums and the stream terminator passed validation. |
| EMsh mesh · 0x00A3B60C | 3d model | 1 | 11,484 bytes | validated | `0x00A3B60C` | 0 | RNX page extents, output byte sums and the stream terminator passed validation. |
| EMsh mesh · 0x00B89814 | 3d model | 1 | 11,356 bytes | validated | `0x00B89814` | 0 | RNX page extents, output byte sums and the stream terminator passed validation. |
| EMsh mesh · 0x0099FE84 | 3d model | 2 | 11,274 bytes | validated | `0x0099FE84` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00B8F80C | 3d model | 2 | 9,918 bytes | validated | `0x00B8F80C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00E70A70 | 3d model | 1 | 9,544 bytes | validated | `0x00E70A70` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00E2CACC | 3d model | 1 | 9,539 bytes | validated | `0x00E2CACC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000B0714 | 3d model | 1 | 9,388 bytes | validated | `0x000B0714` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA91B4 | 3d model | 1 | 9,176 bytes | validated | `0x00FA91B4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00E228CC | 3d model | 1 | 9,099 bytes | validated | `0x00E228CC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00AA2EF8 | 3d model | 1 | 8,682 bytes | validated | `0x00AA2EF8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00AA0568 | 3d model | 1 | 8,318 bytes | validated | `0x00AA0568` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x009304C0 | 3d model | 1 | 8,148 bytes | validated | `0x009304C0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9AE7C | 3d model | 1 | 7,816 bytes | validated | `0x00F9AE7C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00926484 | 3d model | 1 | 7,046 bytes | validated | `0x00926484` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00E275A0 | 3d model | 1 | 6,998 bytes | validated | `0x00E275A0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00AA8438 | 3d model | 1 | 6,978 bytes | validated | `0x00AA8438` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00B63038 | 3d model | 1 | 6,939 bytes | validated | `0x00B63038` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00972800 | 3d model | 1 | 6,670 bytes | validated | `0x00972800` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0099DE14 | 3d model | 1 | 6,599 bytes | validated | `0x0099DE14` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00A776E4 | 3d model | 1 | 6,476 bytes | validated | `0x00A776E4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00407820 | 3d model | 1 | 6,467 bytes | validated | `0x00407820` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040916C | 3d model | 1 | 6,419 bytes | validated | `0x0040916C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008EB244 | 3d model | 1 | 6,335 bytes | validated | `0x008EB244` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00950A10 | 3d model | 1 | 6,108 bytes | validated | `0x00950A10` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00E2AD44 | 3d model | 1 | 6,108 bytes | validated | `0x00E2AD44` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00908644 | 3d model | 1 | 6,062 bytes | validated | `0x00908644` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00A829BC | 3d model | 1 | 6,051 bytes | validated | `0x00A829BC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012FD6C | 3d model | 2 | 5,868 bytes | validated | `0x0012FD6C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0099A75C | 3d model | 1 | 5,858 bytes | validated | `0x0099A75C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00B80134 | 3d model | 1 | 5,767 bytes | validated | `0x00B80134` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00B9AB80 | 3d model | 1 | 5,704 bytes | validated | `0x00B9AB80` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00B9C870 | 3d model | 1 | 5,692 bytes | validated | `0x00B9C870` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00E258C0 | 3d model | 1 | 5,652 bytes | validated | `0x00E258C0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040B87C | 3d model | 1 | 5,610 bytes | validated | `0x0040B87C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0093AF48 | 3d model | 1 | 5,527 bytes | validated | `0x0093AF48` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00E297A8 | 3d model | 1 | 5,527 bytes | validated | `0x00E297A8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x009119C4 | 3d model | 1 | 5,434 bytes | validated | `0x009119C4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00970D78 | 3d model | 1 | 5,331 bytes | validated | `0x00970D78` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x009D3120 | 3d model | 1 | 5,323 bytes | validated | `0x009D3120` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0096445C | 3d model | 1 | 5,083 bytes | validated | `0x0096445C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0099C4D4 | 3d model | 1 | 4,895 bytes | validated | `0x0099C4D4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x009193A8 | 3d model | 1 | 4,845 bytes | validated | `0x009193A8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00922F94 | 3d model | 1 | 4,835 bytes | validated | `0x00922F94` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x009171F8 | 3d model | 1 | 4,785 bytes | validated | `0x009171F8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x009842B8 | 3d model | 1 | 4,504 bytes | validated | `0x009842B8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012DE88 | 3d model | 1 | 4,464 bytes | validated | `0x0012DE88` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0090B4E4 | 3d model | 1 | 4,416 bytes | validated | `0x0090B4E4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F93950 | 3d model | 1 | 4,327 bytes | validated | `0x00F93950` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F95BEC | 3d model | 1 | 4,273 bytes | validated | `0x00F95BEC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F96CA8 | 3d model | 1 | 4,218 bytes | validated | `0x00F96CA8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FACF74 | 3d model | 1 | 4,163 bytes | validated | `0x00FACF74` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F94BD0 | 3d model | 1 | 4,119 bytes | validated | `0x00F94BD0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002CFF34 | 3d model | 2 | 4,092 bytes | validated | `0x002CFF34` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00684824 | 3d model | 1 | 3,848 bytes | validated | `0x00684824` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x009184B4 | 3d model | 1 | 3,818 bytes | validated | `0x009184B4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00916344 | 3d model | 1 | 3,755 bytes | validated | `0x00916344` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005F8810 | 3d model | 1 | 3,609 bytes | validated | `0x005F8810` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9E7B4 | 3d model | 1 | 3,567 bytes | validated | `0x00F9E7B4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01113524 | 3d model | 1 | 3,545 bytes | validated | `0x01113524` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006FBBB8 | 3d model | 1 | 3,171 bytes | validated | `0x006FBBB8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x001911D4 | 3d model | 1 | 3,095 bytes | validated | `0x001911D4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA84DC | 3d model | 1 | 3,078 bytes | validated | `0x00FA84DC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x001308E8 | 3d model | 1 | 2,940 bytes | validated | `0x001308E8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0043174C | 3d model | 1 | 2,883 bytes | validated | `0x0043174C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00777DFC | 3d model | 1 | 2,748 bytes | validated | `0x00777DFC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8FDC8 | 3d model | 2 | 2,674 bytes | validated | `0x00F8FDC8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005565DC | 3d model | 1 | 2,599 bytes | validated | `0x005565DC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BD574 | 3d model | 1 | 2,595 bytes | validated | `0x008BD574` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9FD50 | 3d model | 2 | 2,590 bytes | validated | `0x00F9FD50` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA0898 | 3d model | 1 | 2,557 bytes | validated | `0x00FA0898` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002CE988 | 3d model | 1 | 2,499 bytes | validated | `0x002CE988` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01130090 | 3d model | 1 | 2,341 bytes | validated | `0x01130090` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8BEA4 | 3d model | 1 | 2,261 bytes | validated | `0x00F8BEA4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0095E658 | 3d model | 1 | 2,253 bytes | validated | `0x0095E658` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00558250 | 3d model | 1 | 2,251 bytes | validated | `0x00558250` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006828E8 | 3d model | 1 | 2,226 bytes | validated | `0x006828E8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA3760 | 3d model | 1 | 2,185 bytes | validated | `0x00FA3760` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0096A350 | 3d model | 1 | 2,152 bytes | validated | `0x0096A350` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01108928 | 3d model | 1 | 2,070 bytes | validated | `0x01108928` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002D2390 | 3d model | 1 | 2,063 bytes | validated | `0x002D2390` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BB370 | 3d model | 1 | 2,062 bytes | validated | `0x008BB370` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA1688 | 3d model | 1 | 2,039 bytes | validated | `0x00FA1688` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0037F68C | 3d model | 1 | 2,020 bytes | validated | `0x0037F68C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002D0738 | 3d model | 1 | 2,003 bytes | validated | `0x002D0738` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002CF760 | 3d model | 1 | 2,000 bytes | validated | `0x002CF760` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0113233C | 3d model | 1 | 1,998 bytes | validated | `0x0113233C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x011332DC | 3d model | 1 | 1,994 bytes | validated | `0x011332DC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01132B10 | 3d model | 1 | 1,990 bytes | validated | `0x01132B10` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8AC34 | 3d model | 1 | 1,984 bytes | validated | `0x00F8AC34` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01116778 | 3d model | 1 | 1,931 bytes | validated | `0x01116778` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00557AC4 | 3d model | 1 | 1,923 bytes | validated | `0x00557AC4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F92C80 | 3d model | 1 | 1,865 bytes | validated | `0x00F92C80` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006FD88C | 3d model | 1 | 1,862 bytes | validated | `0x006FD88C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00555E24 | 3d model | 1 | 1,801 bytes | validated | `0x00555E24` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002D3DB8 | 3d model | 1 | 1,779 bytes | validated | `0x002D3DB8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080AEE8 | 3d model | 1 | 1,778 bytes | validated | `0x0080AEE8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8C780 | 3d model | 1 | 1,775 bytes | validated | `0x00F8C780` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BBF30 | 3d model | 1 | 1,743 bytes | validated | `0x008BBF30` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012F6A8 | 3d model | 1 | 1,728 bytes | validated | `0x0012F6A8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8D0A8 | 3d model | 1 | 1,715 bytes | validated | `0x00F8D0A8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012EFFC | 3d model | 1 | 1,698 bytes | validated | `0x0012EFFC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005557B8 | 3d model | 1 | 1,635 bytes | validated | `0x005557B8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BE19C | 3d model | 1 | 1,596 bytes | validated | `0x008BE19C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F92644 | 3d model | 1 | 1,588 bytes | validated | `0x00F92644` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BFF60 | 3d model | 2 | 1,546 bytes | validated | `0x008BFF60` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA609C | 3d model | 1 | 1,545 bytes | validated | `0x00FA609C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0077586C | 3d model | 1 | 1,524 bytes | validated | `0x0077586C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000AFED8 | 3d model | 2 | 1,494 bytes | validated | `0x000AFED8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012BC90 | 3d model | 1 | 1,464 bytes | validated | `0x0012BC90` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C7390 | 3d model | 1 | 1,449 bytes | validated | `0x004C7390` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C7944 | 3d model | 1 | 1,449 bytes | validated | `0x004C7944` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C7EF8 | 3d model | 1 | 1,449 bytes | validated | `0x004C7EF8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C84AC | 3d model | 1 | 1,449 bytes | validated | `0x004C84AC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C8A60 | 3d model | 1 | 1,449 bytes | validated | `0x004C8A60` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C9014 | 3d model | 1 | 1,449 bytes | validated | `0x004C9014` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C95C8 | 3d model | 1 | 1,449 bytes | validated | `0x004C95C8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C9B7C | 3d model | 1 | 1,449 bytes | validated | `0x004C9B7C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004CA130 | 3d model | 1 | 1,449 bytes | validated | `0x004CA130` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004CA6E4 | 3d model | 1 | 1,449 bytes | validated | `0x004CA6E4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004CAC98 | 3d model | 1 | 1,449 bytes | validated | `0x004CAC98` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00682020 | 3d model | 1 | 1,446 bytes | validated | `0x00682020` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012B6E4 | 3d model | 1 | 1,443 bytes | validated | `0x0012B6E4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00773290 | 3d model | 1 | 1,443 bytes | validated | `0x00773290` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x007768EC | 3d model | 1 | 1,436 bytes | validated | `0x007768EC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x007788C0 | 3d model | 1 | 1,428 bytes | validated | `0x007788C0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F90820 | 3d model | 1 | 1,424 bytes | validated | `0x00F90820` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00245668 | 3d model | 1 | 1,413 bytes | validated | `0x00245668` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F97E50 | 3d model | 1 | 1,404 bytes | validated | `0x00F97E50` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F933D4 | 3d model | 1 | 1,398 bytes | validated | `0x00F933D4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9CD08 | 3d model | 1 | 1,398 bytes | validated | `0x00F9CD08` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002CD2AC | 3d model | 1 | 1,386 bytes | validated | `0x002CD2AC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01115ADC | 3d model | 1 | 1,382 bytes | validated | `0x01115ADC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F90DB4 | 3d model | 1 | 1,374 bytes | validated | `0x00F90DB4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C5578 | 3d model | 1 | 1,370 bytes | validated | `0x004C5578` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0037F130 | 3d model | 1 | 1,365 bytes | validated | `0x0037F130` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8E57C | 3d model | 1 | 1,360 bytes | validated | `0x00F8E57C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0112DE88 | 3d model | 1 | 1,359 bytes | validated | `0x0112DE88` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8EAD0 | 3d model | 1 | 1,352 bytes | validated | `0x00F8EAD0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8F88C | 3d model | 1 | 1,334 bytes | validated | `0x00F8F88C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040E430 | 3d model | 1 | 1,330 bytes | validated | `0x0040E430` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006FB684 | 3d model | 1 | 1,326 bytes | validated | `0x006FB684` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9030C | 3d model | 1 | 1,294 bytes | validated | `0x00F9030C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01114F5C | 3d model | 1 | 1,292 bytes | validated | `0x01114F5C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00681778 | 3d model | 1 | 1,278 bytes | validated | `0x00681778` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002465CC | 3d model | 1 | 1,276 bytes | validated | `0x002465CC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008C0C0C | 3d model | 1 | 1,275 bytes | validated | `0x008C0C0C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x007771F0 | 3d model | 1 | 1,271 bytes | validated | `0x007771F0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00406FB0 | 3d model | 1 | 1,261 bytes | validated | `0x00406FB0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8B6C4 | 3d model | 1 | 1,257 bytes | validated | `0x00F8B6C4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000AE948 | 3d model | 1 | 1,256 bytes | validated | `0x000AE948` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00245BF4 | 3d model | 1 | 1,256 bytes | validated | `0x00245BF4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA2090 | 3d model | 1 | 1,254 bytes | validated | `0x00FA2090` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FAB590 | 3d model | 1 | 1,254 bytes | validated | `0x00FAB590` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002460E0 | 3d model | 1 | 1,252 bytes | validated | `0x002460E0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00553F4C | 3d model | 1 | 1,252 bytes | validated | `0x00553F4C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01118964 | 3d model | 1 | 1,248 bytes | validated | `0x01118964` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x010FABE4 | 3d model | 1 | 1,246 bytes | validated | `0x010FABE4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x010FBA54 | 3d model | 1 | 1,224 bytes | validated | `0x010FBA54` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002D30E8 | 3d model | 1 | 1,210 bytes | validated | `0x002D30E8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00773E24 | 3d model | 1 | 1,207 bytes | validated | `0x00773E24` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C65BC | 3d model | 1 | 1,206 bytes | validated | `0x004C65BC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01127CE4 | 3d model | 1 | 1,203 bytes | validated | `0x01127CE4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8F3E0 | 3d model | 1 | 1,187 bytes | validated | `0x00F8F3E0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FAC5C8 | 3d model | 1 | 1,172 bytes | validated | `0x00FAC5C8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FACA64 | 3d model | 1 | 1,172 bytes | validated | `0x00FACA64` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FAC12C | 3d model | 1 | 1,171 bytes | validated | `0x00FAC12C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008C1110 | 3d model | 1 | 1,168 bytes | validated | `0x008C1110` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FABC98 | 3d model | 1 | 1,166 bytes | validated | `0x00FABC98` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA3058 | 3d model | 1 | 1,160 bytes | validated | `0x00FA3058` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BE7E0 | 3d model | 1 | 1,156 bytes | validated | `0x008BE7E0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BA824 | 3d model | 1 | 1,150 bytes | validated | `0x008BA824` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012C5F0 | 3d model | 1 | 1,145 bytes | validated | `0x0012C5F0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01121AA8 | 3d model | 1 | 1,127 bytes | validated | `0x01121AA8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002CD820 | 3d model | 1 | 1,119 bytes | validated | `0x002CD820` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BACA8 | 3d model | 1 | 1,119 bytes | validated | `0x008BACA8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9E13C | 3d model | 1 | 1,116 bytes | validated | `0x00F9E13C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA3FF4 | 3d model | 1 | 1,107 bytes | validated | `0x00FA3FF4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA4450 | 3d model | 1 | 1,107 bytes | validated | `0x00FA4450` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x011316A0 | 3d model | 1 | 1,107 bytes | validated | `0x011316A0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002CE25C | 3d model | 1 | 1,106 bytes | validated | `0x002CE25C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8DCEC | 3d model | 1 | 1,105 bytes | validated | `0x00F8DCEC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8D8A0 | 3d model | 1 | 1,093 bytes | validated | `0x00F8D8A0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01110488 | 3d model | 1 | 1,091 bytes | validated | `0x01110488` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01110B40 | 3d model | 1 | 1,091 bytes | validated | `0x01110B40` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8E148 | 3d model | 1 | 1,072 bytes | validated | `0x00F8E148` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080C838 | 3d model | 1 | 1,070 bytes | validated | `0x0080C838` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F98670 | 3d model | 1 | 1,054 bytes | validated | `0x00F98670` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9F5A8 | 3d model | 1 | 1,049 bytes | validated | `0x00F9F5A8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080C41C | 3d model | 1 | 1,048 bytes | validated | `0x0080C41C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040D064 | 3d model | 1 | 1,044 bytes | validated | `0x0040D064` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00B546C4 | 3d model | 1 | 1,043 bytes | validated | `0x00B546C4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00B53A88 | 3d model | 1 | 1,042 bytes | validated | `0x00B53A88` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F91A08 | 3d model | 1 | 1,039 bytes | validated | `0x00F91A08` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00B542B0 | 3d model | 1 | 1,037 bytes | validated | `0x00B542B0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F91E1C | 3d model | 1 | 1,037 bytes | validated | `0x00F91E1C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F92230 | 3d model | 1 | 1,037 bytes | validated | `0x00F92230` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F915F4 | 3d model | 1 | 1,036 bytes | validated | `0x00F915F4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BC9B8 | 3d model | 1 | 1,035 bytes | validated | `0x008BC9B8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002D1A68 | 3d model | 1 | 1,033 bytes | validated | `0x002D1A68` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00915334 | 3d model | 1 | 1,033 bytes | validated | `0x00915334` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00B53EA4 | 3d model | 1 | 1,031 bytes | validated | `0x00B53EA4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00B54AE0 | 3d model | 1 | 1,030 bytes | validated | `0x00B54AE0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00915748 | 3d model | 1 | 1,021 bytes | validated | `0x00915748` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00914B34 | 3d model | 1 | 1,018 bytes | validated | `0x00914B34` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00915B4C | 3d model | 1 | 1,017 bytes | validated | `0x00915B4C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA6F30 | 3d model | 1 | 1,016 bytes | validated | `0x00FA6F30` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00914738 | 3d model | 1 | 1,012 bytes | validated | `0x00914738` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00914F38 | 3d model | 1 | 1,012 bytes | validated | `0x00914F38` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006FDFD8 | 3d model | 1 | 1,010 bytes | validated | `0x006FDFD8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008C1C14 | 3d model | 1 | 1,008 bytes | validated | `0x008C1C14` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00915F50 | 3d model | 1 | 1,005 bytes | validated | `0x00915F50` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA6B3C | 3d model | 1 | 1,003 bytes | validated | `0x00FA6B3C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x007726EC | 3d model | 1 | 1,002 bytes | validated | `0x007726EC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00771D2C | 3d model | 1 | 999 bytes | validated | `0x00771D2C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0096B8F8 | 3d model | 1 | 998 bytes | validated | `0x0096B8F8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9A32C | 3d model | 1 | 998 bytes | validated | `0x00F9A32C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9A718 | 3d model | 1 | 998 bytes | validated | `0x00F9A718` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002D167C | 3d model | 1 | 994 bytes | validated | `0x002D167C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA129C | 3d model | 1 | 994 bytes | validated | `0x00FA129C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012AF34 | 3d model | 1 | 993 bytes | validated | `0x0012AF34` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00775490 | 3d model | 1 | 982 bytes | validated | `0x00775490` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0111E2CC | 3d model | 1 | 975 bytes | validated | `0x0111E2CC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F99F58 | 3d model | 1 | 971 bytes | validated | `0x00F99F58` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080CC6C | 3d model | 1 | 968 bytes | validated | `0x0080CC6C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0092484C | 3d model | 1 | 965 bytes | validated | `0x0092484C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000B3654 | 3d model | 1 | 964 bytes | validated | `0x000B3654` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012B320 | 3d model | 1 | 959 bytes | validated | `0x0012B320` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C5ADC | 3d model | 1 | 958 bytes | validated | `0x004C5ADC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8F01C | 3d model | 1 | 957 bytes | validated | `0x00F8F01C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00772118 | 3d model | 1 | 950 bytes | validated | `0x00772118` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0077383C | 3d model | 1 | 943 bytes | validated | `0x0077383C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080E050 | 3d model | 1 | 943 bytes | validated | `0x0080E050` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BC604 | 3d model | 1 | 937 bytes | validated | `0x008BC604` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C6FE4 | 3d model | 1 | 935 bytes | validated | `0x004C6FE4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BEC6C | 3d model | 1 | 934 bytes | validated | `0x008BEC6C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BBB84 | 3d model | 1 | 932 bytes | validated | `0x008BBB84` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000AE2D8 | 3d model | 1 | 927 bytes | validated | `0x000AE2D8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00924CDC | 3d model | 1 | 925 bytes | validated | `0x00924CDC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012C24C | 3d model | 1 | 924 bytes | validated | `0x0012C24C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00681C7C | 3d model | 1 | 924 bytes | validated | `0x00681C7C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00776558 | 3d model | 1 | 907 bytes | validated | `0x00776558` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9D390 | 3d model | 1 | 907 bytes | validated | `0x00F9D390` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F98A94 | 3d model | 1 | 901 bytes | validated | `0x00F98A94` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040D968 | 3d model | 1 | 900 bytes | validated | `0x0040D968` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9F9CC | 3d model | 1 | 895 bytes | validated | `0x00F9F9CC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA732C | 3d model | 1 | 895 bytes | validated | `0x00FA732C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002D3A34 | 3d model | 1 | 889 bytes | validated | `0x002D3A34` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA76B0 | 3d model | 1 | 887 bytes | validated | `0x00FA76B0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0112A5BC | 3d model | 1 | 887 bytes | validated | `0x0112A5BC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006FC824 | 3d model | 1 | 881 bytes | validated | `0x006FC824` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012D7D4 | 3d model | 1 | 880 bytes | validated | `0x0012D7D4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006FCD60 | 3d model | 1 | 877 bytes | validated | `0x006FCD60` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080D43C | 3d model | 1 | 874 bytes | validated | `0x0080D43C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080D7B0 | 3d model | 1 | 872 bytes | validated | `0x0080D7B0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00406C44 | 3d model | 1 | 867 bytes | validated | `0x00406C44` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005553B8 | 3d model | 1 | 867 bytes | validated | `0x005553B8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BF8A8 | 3d model | 1 | 849 bytes | validated | `0x008BF8A8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BFC04 | 3d model | 1 | 849 bytes | validated | `0x008BFC04` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040AE60 | 3d model | 1 | 847 bytes | validated | `0x0040AE60` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040F1BC | 3d model | 1 | 846 bytes | validated | `0x0040F1BC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040F510 | 3d model | 1 | 843 bytes | validated | `0x0040F510` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006844D0 | 3d model | 1 | 843 bytes | validated | `0x006844D0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080F008 | 3d model | 1 | 840 bytes | validated | `0x0080F008` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000B3A20 | 3d model | 1 | 822 bytes | validated | `0x000B3A20` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA0264 | 3d model | 1 | 822 bytes | validated | `0x00FA0264` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C6A78 | 3d model | 1 | 814 bytes | validated | `0x004C6A78` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00772AE0 | 3d model | 1 | 811 bytes | validated | `0x00772AE0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA2D24 | 3d model | 1 | 810 bytes | validated | `0x00FA2D24` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040E96C | 3d model | 1 | 807 bytes | validated | `0x0040E96C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002CDC84 | 3d model | 1 | 803 bytes | validated | `0x002CDC84` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080ECE4 | 3d model | 1 | 800 bytes | validated | `0x0080ECE4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00432298 | 3d model | 1 | 794 bytes | validated | `0x00432298` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006825CC | 3d model | 1 | 792 bytes | validated | `0x006825CC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040EC98 | 3d model | 1 | 790 bytes | validated | `0x0040EC98` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00557400 | 3d model | 1 | 789 bytes | validated | `0x00557400` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005FA42C | 3d model | 1 | 789 bytes | validated | `0x005FA42C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01131AFC | 3d model | 1 | 786 bytes | validated | `0x01131AFC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA7D38 | 3d model | 1 | 783 bytes | validated | `0x00FA7D38` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA4A70 | 3d model | 1 | 780 bytes | validated | `0x00FA4A70` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00190EC0 | 3d model | 1 | 778 bytes | validated | `0x00190EC0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01103B48 | 3d model | 1 | 777 bytes | validated | `0x01103B48` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01103E5C | 3d model | 1 | 777 bytes | validated | `0x01103E5C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01104170 | 3d model | 1 | 777 bytes | validated | `0x01104170` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012CED0 | 3d model | 1 | 776 bytes | validated | `0x0012CED0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA7A2C | 3d model | 1 | 776 bytes | validated | `0x00FA7A2C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01102208 | 3d model | 1 | 775 bytes | validated | `0x01102208` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00777900 | 3d model | 1 | 773 bytes | validated | `0x00777900` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000AF6A4 | 3d model | 1 | 772 bytes | validated | `0x000AF6A4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA2680 | 3d model | 1 | 771 bytes | validated | `0x00FA2680` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00962700 | 3d model | 1 | 768 bytes | validated | `0x00962700` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005F83AC | 3d model | 1 | 762 bytes | validated | `0x005F83AC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9D9F0 | 3d model | 1 | 762 bytes | validated | `0x00F9D9F0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012D1DC | 3d model | 1 | 759 bytes | validated | `0x0012D1DC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012D4D8 | 3d model | 1 | 759 bytes | validated | `0x0012D4D8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00554CAC | 3d model | 1 | 759 bytes | validated | `0x00554CAC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000AF3A8 | 3d model | 1 | 755 bytes | validated | `0x000AF3A8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA5260 | 3d model | 1 | 754 bytes | validated | `0x00FA5260` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00776EFC | 3d model | 1 | 752 bytes | validated | `0x00776EFC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000B01CC | 3d model | 1 | 749 bytes | validated | `0x000B01CC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000AEFF0 | 3d model | 1 | 744 bytes | validated | `0x000AEFF0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005F9C54 | 3d model | 1 | 744 bytes | validated | `0x005F9C54` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9DE50 | 3d model | 1 | 743 bytes | validated | `0x00F9DE50` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA5DB0 | 3d model | 1 | 743 bytes | validated | `0x00FA5DB0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00772E14 | 3d model | 1 | 741 bytes | validated | `0x00772E14` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005FB4F8 | 3d model | 1 | 739 bytes | validated | `0x005FB4F8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8BBB8 | 3d model | 1 | 738 bytes | validated | `0x00F8BBB8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000AFBEC | 3d model | 1 | 737 bytes | validated | `0x000AFBEC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA5ACC | 3d model | 1 | 735 bytes | validated | `0x00FA5ACC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000B308C | 3d model | 1 | 732 bytes | validated | `0x000B308C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005FC30C | 3d model | 1 | 732 bytes | validated | `0x005FC30C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000B3370 | 3d model | 1 | 731 bytes | validated | `0x000B3370` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F91318 | 3d model | 1 | 728 bytes | validated | `0x00F91318` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002450BC | 3d model | 1 | 722 bytes | validated | `0x002450BC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006841F4 | 3d model | 1 | 721 bytes | validated | `0x006841F4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00776124 | 3d model | 1 | 721 bytes | validated | `0x00776124` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00925890 | 3d model | 1 | 718 bytes | validated | `0x00925890` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040DF20 | 3d model | 1 | 717 bytes | validated | `0x0040DF20` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005FC038 | 3d model | 1 | 717 bytes | validated | `0x005FC038` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F99768 | 3d model | 1 | 712 bytes | validated | `0x00F99768` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8B3F8 | 3d model | 1 | 711 bytes | validated | `0x00F8B3F8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x009255C4 | 3d model | 1 | 709 bytes | validated | `0x009255C4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000AE67C | 3d model | 1 | 708 bytes | validated | `0x000AE67C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x009252F8 | 3d model | 1 | 708 bytes | validated | `0x009252F8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0037EBA0 | 3d model | 1 | 707 bytes | validated | `0x0037EBA0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00683770 | 3d model | 1 | 707 bytes | validated | `0x00683770` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005FBD6C | 3d model | 1 | 706 bytes | validated | `0x005FBD6C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9D724 | 3d model | 1 | 706 bytes | validated | `0x00F9D724` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BCDCC | 3d model | 1 | 704 bytes | validated | `0x008BCDCC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0037EE6C | 3d model | 1 | 703 bytes | validated | `0x0037EE6C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005FBAA8 | 3d model | 1 | 703 bytes | validated | `0x005FBAA8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005FB7E4 | 3d model | 1 | 702 bytes | validated | `0x005FB7E4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA5808 | 3d model | 1 | 699 bytes | validated | `0x00FA5808` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00779AA0 | 3d model | 1 | 695 bytes | validated | `0x00779AA0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00775E68 | 3d model | 1 | 694 bytes | validated | `0x00775E68` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0055771C | 3d model | 1 | 693 bytes | validated | `0x0055771C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0077949C | 3d model | 1 | 693 bytes | validated | `0x0077949C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0068598C | 3d model | 1 | 690 bytes | validated | `0x0068598C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F98E20 | 3d model | 1 | 690 bytes | validated | `0x00F98E20` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012CA74 | 3d model | 1 | 685 bytes | validated | `0x0012CA74` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F994B4 | 3d model | 1 | 684 bytes | validated | `0x00F994B4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012A5A8 | 3d model | 1 | 680 bytes | validated | `0x0012A5A8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002CDFB0 | 3d model | 1 | 679 bytes | validated | `0x002CDFB0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA555C | 3d model | 1 | 679 bytes | validated | `0x00FA555C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012AC88 | 3d model | 1 | 677 bytes | validated | `0x0012AC88` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C5EA0 | 3d model | 1 | 669 bytes | validated | `0x004C5EA0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C6144 | 3d model | 1 | 667 bytes | validated | `0x004C6144` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00775110 | 3d model | 1 | 665 bytes | validated | `0x00775110` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F983D4 | 3d model | 1 | 661 bytes | validated | `0x00F983D4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002D35AC | 3d model | 1 | 659 bytes | validated | `0x002D35AC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x011296E0 | 3d model | 1 | 659 bytes | validated | `0x011296E0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040FB64 | 3d model | 1 | 655 bytes | validated | `0x0040FB64` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00683350 | 3d model | 1 | 635 bytes | validated | `0x00683350` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x01121238 | 3d model | 1 | 630 bytes | validated | `0x01121238` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA34E4 | 3d model | 1 | 629 bytes | validated | `0x00FA34E4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0111B558 | 3d model | 1 | 629 bytes | validated | `0x0111B558` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C38A4 | 3d model | 1 | 625 bytes | validated | `0x004C38A4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005F9634 | 3d model | 1 | 625 bytes | validated | `0x005F9634` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x011251D8 | 3d model | 1 | 625 bytes | validated | `0x011251D8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012DB48 | 3d model | 1 | 622 bytes | validated | `0x0012DB48` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040D6F4 | 3d model | 1 | 622 bytes | validated | `0x0040D6F4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006FE598 | 3d model | 1 | 622 bytes | validated | `0x006FE598` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080DB1C | 3d model | 1 | 622 bytes | validated | `0x0080DB1C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0037E7E8 | 3d model | 1 | 620 bytes | validated | `0x0037E7E8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040D480 | 3d model | 1 | 619 bytes | validated | `0x0040D480` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080AC7C | 3d model | 1 | 616 bytes | validated | `0x0080AC7C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008C09A0 | 3d model | 1 | 615 bytes | validated | `0x008C09A0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BF23C | 3d model | 1 | 614 bytes | validated | `0x008BF23C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008C0734 | 3d model | 1 | 610 bytes | validated | `0x008C0734` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C4EE4 | 3d model | 1 | 609 bytes | validated | `0x004C4EE4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008C04D0 | 3d model | 1 | 608 bytes | validated | `0x008C04D0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0112947C | 3d model | 1 | 607 bytes | validated | `0x0112947C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005FA9E0 | 3d model | 1 | 606 bytes | validated | `0x005FA9E0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BB10C | 3d model | 1 | 605 bytes | validated | `0x008BB10C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008C026C | 3d model | 1 | 605 bytes | validated | `0x008C026C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C5150 | 3d model | 1 | 603 bytes | validated | `0x004C5150` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00683DC4 | 3d model | 1 | 600 bytes | validated | `0x00683DC4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00685730 | 3d model | 1 | 596 bytes | validated | `0x00685730` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006FD0D4 | 3d model | 1 | 596 bytes | validated | `0x006FD0D4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00774CF0 | 3d model | 1 | 596 bytes | validated | `0x00774CF0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000B04C0 | 3d model | 1 | 588 bytes | validated | `0x000B04C0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00191E5C | 3d model | 1 | 588 bytes | validated | `0x00191E5C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x001ECCD4 | 3d model | 1 | 588 bytes | validated | `0x001ECCD4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006FD494 | 3d model | 1 | 587 bytes | validated | `0x006FD494` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BF4A8 | 3d model | 1 | 581 bytes | validated | `0x008BF4A8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA804C | 3d model | 1 | 581 bytes | validated | `0x00FA804C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002D2E9C | 3d model | 1 | 578 bytes | validated | `0x002D2E9C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00779014 | 3d model | 1 | 577 bytes | validated | `0x00779014` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA8298 | 3d model | 1 | 575 bytes | validated | `0x00FA8298` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C4CA0 | 3d model | 1 | 573 bytes | validated | `0x004C4CA0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000AF9B0 | 3d model | 1 | 567 bytes | validated | `0x000AF9B0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00779260 | 3d model | 1 | 567 bytes | validated | `0x00779260` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040E1F4 | 3d model | 1 | 566 bytes | validated | `0x0040E1F4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00554A70 | 3d model | 1 | 563 bytes | validated | `0x00554A70` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00962B28 | 3d model | 1 | 563 bytes | validated | `0x00962B28` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00962F80 | 3d model | 1 | 563 bytes | validated | `0x00962F80` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0037FF94 | 3d model | 2 | 562 bytes | validated | `0x0037FF94` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00554630 | 3d model | 1 | 556 bytes | validated | `0x00554630` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00773BF0 | 3d model | 1 | 555 bytes | validated | `0x00773BF0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005FB2C4 | 3d model | 1 | 553 bytes | validated | `0x005FB2C4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F8CE74 | 3d model | 1 | 553 bytes | validated | `0x00F8CE74` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00192290 | 3d model | 1 | 552 bytes | validated | `0x00192290` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00774AC4 | 3d model | 1 | 551 bytes | validated | `0x00774AC4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040DCF4 | 3d model | 1 | 550 bytes | validated | `0x0040DCF4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002D12CC | 3d model | 1 | 549 bytes | validated | `0x002D12CC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080C1F0 | 3d model | 1 | 545 bytes | validated | `0x0080C1F0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA5034 | 3d model | 1 | 545 bytes | validated | `0x00FA5034` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x001924BC | 3d model | 1 | 544 bytes | validated | `0x001924BC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BF018 | 3d model | 1 | 540 bytes | validated | `0x008BF018` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C49C0 | 3d model | 1 | 538 bytes | validated | `0x004C49C0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FABA7C | 3d model | 1 | 533 bytes | validated | `0x00FABA7C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA2B08 | 3d model | 1 | 531 bytes | validated | `0x00FA2B08` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00962D64 | 3d model | 1 | 529 bytes | validated | `0x00962D64` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9E5A0 | 3d model | 1 | 524 bytes | validated | `0x00F9E5A0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x011146D4 | 3d model | 1 | 524 bytes | validated | `0x011146D4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C47AC | 3d model | 1 | 523 bytes | validated | `0x004C47AC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005FA11C | 3d model | 1 | 523 bytes | validated | `0x005FA11C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x007742E0 | 3d model | 1 | 518 bytes | validated | `0x007742E0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA1E84 | 3d model | 1 | 516 bytes | validated | `0x00FA1E84` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C43B0 | 3d model | 1 | 515 bytes | validated | `0x004C43B0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005F7F64 | 3d model | 1 | 515 bytes | validated | `0x005F7F64` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00554864 | 3d model | 1 | 514 bytes | validated | `0x00554864` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005FAC44 | 3d model | 1 | 508 bytes | validated | `0x005FAC44` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00244A70 | 3d model | 1 | 502 bytes | validated | `0x00244A70` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BDFA0 | 3d model | 1 | 502 bytes | validated | `0x008BDFA0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00557008 | 3d model | 1 | 501 bytes | validated | `0x00557008` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00557204 | 3d model | 1 | 500 bytes | validated | `0x00557204` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F990DC | 3d model | 1 | 496 bytes | validated | `0x00F990DC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040CE70 | 3d model | 1 | 493 bytes | validated | `0x0040CE70` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002D10D8 | 3d model | 1 | 491 bytes | validated | `0x002D10D8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x011262D4 | 3d model | 1 | 490 bytes | validated | `0x011262D4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005FAE48 | 3d model | 1 | 489 bytes | validated | `0x005FAE48` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x009476D0 | 3d model | 1 | 486 bytes | validated | `0x009476D0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002D3848 | 3d model | 1 | 485 bytes | validated | `0x002D3848` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040AC74 | 3d model | 1 | 485 bytes | validated | `0x0040AC74` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x009474E4 | 3d model | 1 | 485 bytes | validated | `0x009474E4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040AA88 | 3d model | 1 | 484 bytes | validated | `0x0040AA88` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x009478BC | 3d model | 1 | 483 bytes | validated | `0x009478BC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00947114 | 3d model | 1 | 482 bytes | validated | `0x00947114` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA4E48 | 3d model | 1 | 482 bytes | validated | `0x00FA4E48` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00947300 | 3d model | 1 | 478 bytes | validated | `0x00947300` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000B2BC8 | 3d model | 1 | 476 bytes | validated | `0x000B2BC8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0012A9B8 | 3d model | 1 | 475 bytes | validated | `0x0012A9B8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00190BF0 | 3d model | 1 | 475 bytes | validated | `0x00190BF0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F992D0 | 3d model | 1 | 475 bytes | validated | `0x00F992D0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00947AA8 | 3d model | 1 | 472 bytes | validated | `0x00947AA8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA06BC | 3d model | 1 | 470 bytes | validated | `0x00FA06BC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005F9A78 | 3d model | 1 | 469 bytes | validated | `0x005F9A78` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x005F9F40 | 3d model | 1 | 469 bytes | validated | `0x005F9F40` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00245398 | 3d model | 1 | 467 bytes | validated | `0x00245398` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080B80C | 3d model | 1 | 465 bytes | validated | `0x0080B80C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080F4D0 | 3d model | 1 | 463 bytes | validated | `0x0080F4D0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080D038 | 3d model | 1 | 462 bytes | validated | `0x0080D038` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C63E8 | 3d model | 1 | 461 bytes | validated | `0x004C63E8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00684020 | 3d model | 1 | 458 bytes | validated | `0x00684020` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00683BF8 | 3d model | 1 | 455 bytes | validated | `0x00683BF8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080BD78 | 3d model | 1 | 450 bytes | validated | `0x0080BD78` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080BBAC | 3d model | 1 | 449 bytes | validated | `0x0080BBAC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0111584C | 3d model | 1 | 449 bytes | validated | `0x0111584C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002D0F14 | 3d model | 1 | 448 bytes | validated | `0x002D0F14` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006FE3D4 | 3d model | 1 | 448 bytes | validated | `0x006FE3D4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080B9E8 | 3d model | 1 | 446 bytes | validated | `0x0080B9E8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9ACB8 | 3d model | 1 | 446 bytes | validated | `0x00F9ACB8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA48AC | 3d model | 1 | 446 bytes | validated | `0x00FA48AC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0111E108 | 3d model | 1 | 445 bytes | validated | `0x0111E108` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004C53B4 | 3d model | 1 | 444 bytes | validated | `0x004C53B4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0080D20C | 3d model | 1 | 444 bytes | validated | `0x0080D20C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00774F4C | 3d model | 1 | 443 bytes | validated | `0x00774F4C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00683A3C | 3d model | 1 | 440 bytes | validated | `0x00683A3C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000AEE34 | 3d model | 1 | 439 bytes | validated | `0x000AEE34` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x004074A4 | 3d model | 1 | 436 bytes | validated | `0x004074A4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00F9AB04 | 3d model | 1 | 432 bytes | validated | `0x00F9AB04` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x008BF6F4 | 3d model | 1 | 431 bytes | validated | `0x008BF6F4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040B1B4 | 3d model | 1 | 429 bytes | validated | `0x0040B1B4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002CF354 | 3d model | 1 | 427 bytes | validated | `0x002CF354` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00772538 | 3d model | 1 | 427 bytes | validated | `0x00772538` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040B51C | 3d model | 1 | 426 bytes | validated | `0x0040B51C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040B368 | 3d model | 1 | 425 bytes | validated | `0x0040B368` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006831A4 | 3d model | 1 | 423 bytes | validated | `0x006831A4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002D2CF0 | 3d model | 1 | 421 bytes | validated | `0x002D2CF0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x0040B6D0 | 3d model | 1 | 421 bytes | validated | `0x0040B6D0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x007798F4 | 3d model | 1 | 418 bytes | validated | `0x007798F4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x000B2DAC | 3d model | 1 | 416 bytes | validated | `0x000B2DAC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006FD6E8 | 3d model | 1 | 416 bytes | validated | `0x006FD6E8` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002D21EC | 3d model | 1 | 409 bytes | validated | `0x002D21EC` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x002444C0 | 3d model | 1 | 407 bytes | validated | `0x002444C0` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x00FA680C | 3d model | 1 | 407 bytes | validated | `0x00FA680C` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |
| EMsh mesh · 0x006835D4 | 3d model | 1 | 403 bytes | validated | `0x006835D4` | 0 | RNC output byte sum, mesh table sizes and polygon references agree. |

176 more are in decompdecomp.

## The game's functions

The game's own code for graphics, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80103170` | [func\_80103170](../src/code_80103060_003D70/func_80103170.c "[[func_80103170]]") |  | Calls osViBlack | Matched C |
| `0x80103210` | [func\_80103210](../src/code_80103060_003E10/func_80103210.c "[[func_80103210]]") |  | Calls osViBlack | Matched C |
| `0x80105AB0` | [func\_80105AB0](../src/code_80103060_0066B0/func_80105AB0.c "[[func_80105AB0]]") |  | Calls osViSetEvent | Matched C |
| `0x80105D98` | [func\_80105D98](../src/code_80103060_006998/func_80105D98.c "[[func_80105D98]]") |  | Calls osViSwapBuffer | Matched C |
| `0x80106A90` | `func_80106A90` |  | Calls osViBlack | Not matched yet |
| `0x8021DDE8` | [initFrameDisplayLists](../progress/src/initFrameDisplayLists.c "[[initFrameDisplayLists]]") | Starts the display lists for the current frame buffer: the main list gets the framebuffer setup, the overlay list gets render-mode setup, and the fill list gets its fill-mode commands. | Its description | Matched C |
| `0x8021DFEC` | [buildFrameTask](../progress/src/buildFrameTask.c "[[buildFrameTask]]") | Ends the main and overlay display lists for this frame, reserves gfx words, and fills in the RSP task entry for the current frame buffer. | Filed in gfx | Matched C |
| `0x8021E344` | [allocGfxWords](../progress/src/allocGfxWords.c "[[allocGfxWords]]") |  | Its name | Matched C |
| `0x8021E3F0` | [gfxLoadTexTile](../progress/src/gfxLoadTexTile.c "[[gfxLoadTexTile]]") | Appends the RDP commands that load a texture into tile 0 of the display list: the image address, tile setup, and tile size. texSize selects the texel size (0 = 4-bit, 1 = 8-bit, 2 = 16-bit, 3 = 32-bit). Returns the position after the last command. | Its name | Matched C |
| `0x8021E990` | [spriteAddBillboard](../progress/src/spriteAddBillboard.c "[[spriteAddBillboard]]") | Projects a billboard sprite at world position (x, y, z) into screen space and appends it to the sprite list. Culls it when it is behind the camera, off screen, too small, or disabled by attr11. | Its name | Matched C |
| `0x8021ECEC` | [emitTexturedRect](../progress/src/emitTexturedRect.c "[[emitTexturedRect]]") | Appends an RDP textured-rectangle command sequence to a display list. The rect is clipped at the top-left screen edge and the texture coordinates are adjusted to match. | Its description | Matched C |
| `0x8021F16C` | [scrollSpriteTable](../progress/src/scrollSpriteTable.c "[[scrollSpriteTable]]") |  | Its name | Matched C |
| `0x8021F1FC` | [emitNodeDisplayList](../progress/src/emitNodeDisplayList.c "[[emitNodeDisplayList]]") | Emits the RDP commands for one draw node chain: matrix push/pop when the matrix changes, display list calls, and triangle strips for vertex-only nodes. Returns the advanced command pointer. | Its description | Matched C |
| `0x8021F4D0` | [drawNodeList](../progress/src/drawNodeList.c "[[drawNodeList]]") | Draws the node list at D_80058E04 into the display list: sets up the matrix and render mode, then emits each node's texture tile and its pass (flagged nodes use the two drawing helpers, switching render mode as needed). | Its name | Matched C |
| `0x8021F804` | [allocSpriteRecord](../progress/src/allocSpriteRecord.c "[[allocSpriteRecord]]") |  | Its name | Matched C |
| `0x8021F8CC` | [queueSprite](../progress/src/queueSprite.c "[[queueSprite]]") | Queues one textured sprite for the draw list, scaled about the pivot (cx, cy). Skipped when fully transparent or off screen. Palette sprites cost less draw-list space than direct-color ones; sprites too large for one list chunk are split into several rows and their cost is added to spriteListCost. | Its name | Matched C |
| `0x8021FB8C` | [queueTexRect](../progress/src/queueTexRect.c "[[queueTexRect]]") | Queues a textured rectangle sprite record if it is on screen, splitting large textures into chunks that fit the list budget. | Its name | Matched C |
| `0x8021FDEC` | [queueSpriteRecord](../progress/src/queueSpriteRecord.c "[[queueSpriteRecord]]") | Queues one sprite into the sprite list if it is on screen, computes how many chunks its texture needs, and adds the list cost of those chunks. | Its name | Matched C |
| `0x80220028` | [gfxTexRect](../progress/src/gfxTexRect.c "[[gfxTexRect]]") | Appends a textured rectangle (load tile, then G_TEXRECT with its s/t and dsdx/dtdy words) to the display list, clipped to the screen. | Its name | Matched C |
| `0x802203FC` | [gfxSpriteRows](../progress/src/gfxSpriteRows.c "[[gfxSpriteRows]]") | Draws a tall texture as stacked strips: splits its rows into chunks that fit the texture-load size, draws each chunk that is on screen, then draws any leftover rows. | Its name | Matched C |
| `0x802206D4` | [gfxScaledSpriteRows](../progress/src/gfxScaledSpriteRows.c "[[gfxScaledSpriteRows]]") | Draws a sprite as a stack of texture-memory tiles, each tile covering as many source rows as fit in the load budget and stretched to the sprite's screen size. Stops at the clip height. Returns the advanced display list pointer. | Its name | Matched C |
| `0x80220B14` | [drawSpriteList](../progress/src/drawSpriteList.c "[[drawSpriteList]]") | Builds the display list for every sprite in gSpriteList, loading palettes as needed and emitting each sprite as texture rectangles. | Its name | Matched C |
| `0x80220F7C` | [drawWorldLabel](../progress/src/drawWorldLabel.c "[[drawWorldLabel]]") |  | Its name | Matched C |
| `0x802214F8` | [drawCenteredText](../progress/src/drawCenteredText.c "[[drawCenteredText]]") |  | Its name | Matched C |
| `0x80221A50` | [drawWrappedText](../progress/src/drawWrappedText.c "[[drawWrappedText]]") | Draws a string word by word, breaking to a new line when the next word would pass maxWidth. Newlines are honoured. | Its name | Matched C |
| `0x80221CE8` | [drawTextString](../progress/src/drawTextString.c "[[drawTextString]]") |  | Its name | Matched C |
| `0x80222D10` | [drawTexturedPolyStrip](../progress/src/drawTexturedPolyStrip.c "[[drawTexturedPolyStrip]]") |  | Its name | Matched C |
| `0x80223F4C` | [drawLayeredObject](../progress/src/drawLayeredObject.c "[[drawLayeredObject]]") | Culls an object's faces and emits up to three display-list layers that draw them with the object's matrix. | Its name | Matched C |
| `0x80224240` | [emitObjectDisplayLists](../progress/src/emitObjectDisplayLists.c "[[emitObjectDisplayLists]]") | Emits the display lists for an object's visible faces into the three render passes, lighting the vertices first when the flags ask for it. | Its description | Matched C |
| `0x802245B8` | [emitLayeredObjectGfx](../progress/src/emitLayeredObjectGfx.c "[[emitLayeredObjectGfx]]") | Writes the display-list commands for one layered object: a world matrix, optional glow texture, then one list per layer flag. | Its name | Matched C |
| `0x80225AF0` | [emitPendingGeometryClears](../progress/src/emitPendingGeometryClears.c "[[emitPendingGeometryClears]]") | Queues G_GEOMETRYMODE clear commands for pending geometry flags into the display lists selected by the bits of flags. | Its description | Matched C |
| `0x80225E2C` | [collectVisibleRegionFaces](../progress/src/collectVisibleRegionFaces.c "[[collectVisibleRegionFaces]]") | Walks the faces of one region of sweepMesh and adds the ones facing the view point to the draw lists. With checkClip set, faces are also tested against the clip flags. | Its description | Matched C |
| `0x80226BCC` | [drawStepHeightMesh](../progress/src/drawStepHeightMesh.c "[[drawStepHeightMesh]]") | Draws the step-height mesh: builds its matrix, allocates trail vertices, then appends a display-list block for each of the three layers that have commands, and decays the state's velocity by the per-frame drag. | Its name | Matched C |
| `0x80227E00` | [drawStatusHud](../progress/src/drawStatusHud.c "[[drawStatusHud]]") | Draws the status HUD: pickup icons for the set flags, the current counter and label, and the alpha-faded panel, then the bottom line. | Its name | Matched C |
| `0x80228CE0` | [updateTextScroll](../progress/src/updateTextScroll.c "[[updateTextScroll]]") | Scrolls the credits text up one step, draws each visible line, and runs the end-of-text sequence when the text has finished. | Its description | Matched C |
| `0x80229F98` | [updateTextWindow](../progress/src/updateTextWindow.c "[[updateTextWindow]]") | Advances the text window state, runs the page hooks, handles line selection and value edits, then draws the current and secondary pages. | Its description | Matched C |
| `0x8022A3B4` | [drawTextLines](../progress/src/drawTextLines.c "[[drawTextLines]]") | Draws a linked list of text lines, filling each line's value into its format string, aligning it, and stacking lines by font height. | Its name | Matched C |
| `0x8022A7EC` | [drawTextImages](../progress/src/drawTextImages.c "[[drawTextImages]]") |  | Its name | Matched C |
| `0x8022A984` | [drawStaticTextLines](../progress/src/drawStaticTextLines.c "[[drawStaticTextLines]]") | Draws a linked list of text lines for one window, fading their alpha when useFade is set. | Its name | Matched C |
| `0x8022C360` | [readImageBlock](../progress/src/readImageBlock.c "[[readImageBlock]]") | Reads one image block from the stream into the destination buffer, expanding its 16-bit palette colors to RGB with alpha. Returns the number of bytes consumed from the stream. | Its description | Matched C |
| `0x8022D91C` | [updateViewFromCamera](../progress/src/updateViewFromCamera.c "[[updateViewFromCamera]]") | Recomputes the view's depth, scale and range windows from the camera offset and the clip size, then stores them in the view. | Filed in gfx | Matched C |
| `0x8022DAF0` | [setVideoMode](../progress/src/setVideoMode.c "[[setVideoMode]]") | Switches the display to a video mode, resizing the clip area and viewport and swapping to the next frame buffer, with a VI reset when the mode changes. | Its description | Matched C |
| `0x8022E848` | [drawTrailSegment](../progress/src/drawTrailSegment.c "[[drawTrailSegment]]") | Draws a glow quad stretched between two points (from, to): both ends are moved into the view space of stepHeightState, then four vertices are built across the segment, \`halfWidth\` either side, and drawn with the glow texture at texIndex. | Its name | Matched C |
| `0x8022ECC0` | [setScissorAndViewport](../progress/src/setScissorAndViewport.c "[[setScissorAndViewport]]") | Sets the scissor on all three display lists from a scaled offset and the clip size, and sets a viewport (the default one when the offset is zero, otherwise a per-frame entry). | Its name | Matched C |
| `0x80231DC8` | [checkZoneTriggers](../progress/src/checkZoneTriggers.c "[[checkZoneTriggers]]") | Walks the active skin's zones: draws zone labels when the debug flag is set, and runs each zone's type action when the point is inside it. | Its description | Matched C |
| `0x80232414` | [walkRegionTree](../progress/src/walkRegionTree.c "[[walkRegionTree]]") | Walks the region BSP from a node reference: a negative ref is a leaf (drawn if visible), a positive one splits by plane and visits the near child first. | Its description | Matched C |
| `0x80233B0C` | [computeSkinNodeBounds](../progress/src/computeSkinNodeBounds.c "[[computeSkinNodeBounds]]") | Recursively walks a skin's BSP tree. At each leaf (negative ref) it records the vertex range and triangle count of the leaf's mesh entries, then widens the global sweep bounds. | Its description | Matched C |
| `0x80234F44` | [collectSphereFaceContacts](../progress/src/collectSphereFaceContacts.c "[[collectSphereFaceContacts]]") | Collects mesh faces that a moving sphere probe touches, appending each hit to gSweepContacts. | Its description | Matched C |
| `0x80235470` | [gatherSweepContacts](../progress/src/gatherSweepContacts.c "[[gatherSweepContacts]]") | Collects the mesh nodes whose spheres and planes touch a sphere at xform/radius. | Its description | Matched C |
| `0x80235FD8` | [sweepSphereAgainstMeshes](../progress/src/sweepSphereAgainstMeshes.c "[[sweepSphereAgainstMeshes]]") | Sweeps a sphere of \`radius\` from \`start\` to \`end\` against the sweep contacts and records the nearest hit (index, fraction, probe). Returns 1 if any contact was hit. | Its name | Matched C |
| `0x80237054` | [applyPointLight](../progress/src/applyPointLight.c "[[applyPointLight]]") | Lights the sweep mesh from a point light: for each group near the light, lights the polygons facing it, saves their original colours once, and adds the falloff-weighted light colour. | Its description | Matched C |
| `0x80238A54` | [emitLightsGfx](../progress/src/emitLightsGfx.c "[[emitLightsGfx]]") | Rotates each active light's direction by the given 3x3 transform and appends the display-list commands that load the ambient and light entries; returns the advanced display-list pointer, or NULL if there are no lights. | Its name | Matched C |
| `0x8023AF20` | [renderObject](../progress/src/renderObject.c "[[renderObject]]") |  | Its name | Matched C |
| `0x8023E2AC` | [drawObjectIfVisible](../progress/src/drawObjectIfVisible.c "[[drawObjectIfVisible]]") | Draws one object if it is on screen: transforms each part's bounds by the view matrix, and when some part is inside the view, emits its display lists. | Its name | Matched C |
| `0x802401D0` | [sweepSegmentAgainstMesh](../progress/src/sweepSegmentAgainstMesh.c "[[sweepSegmentAgainstMesh]]") | Sweeps a segment against the active object's mesh with the enabled filters and returns the hit distance, or 0 when nothing is hit. | Its name | Matched C |
| `0x80240BC4` | [sweepMeshTriangles](../progress/src/sweepMeshTriangles.c "[[sweepMeshTriangles]]") | Sweeps the moving sphere in sweepState against triangles first..first+count-1 of sweepMesh. Records the nearest hit, or only sets the hit flag when sweepStopOnHit is set. | Its name | Matched C |
| `0x80241070` | [spherePolyBoundsTest](../progress/src/spherePolyBoundsTest.c "[[spherePolyBoundsTest]]") |  | Its name | Matched C |
| `0x80241EF8` | [updatePaletteCycles](../progress/src/updatePaletteCycles.c "[[updatePaletteCycles]]") | Steps the 8 palette cycles once per decay step, rewriting paletteIndexMap for each cycle's range, then scrolls the fragment offsets. | Its name | Matched C |
| `0x8024249C` | [emitStepperDisplayList](../progress/src/emitStepperDisplayList.c "[[emitStepperDisplayList]]") | Sets up the stepper's draw state, then emits its display-list commands when the marker is visible and the draw flags allow it. | Its description | Matched C |
| `0x80242BDC` | [updateTriggerZones](../progress/src/updateTriggerZones.c "[[updateTriggerZones]]") | Per-frame update of the trigger zones: each entry fires when the player enters its box or point and is cleared when they leave, and linked render-state entries are reset from their flags. | Its description | Matched C |
| `0x80247A20` | [updateShatterFragments](../progress/src/updateShatterFragments.c "[[updateShatterFragments]]") | Per-frame update of shattered mesh fragments: pushes each face's vertices along its velocity, spins each face about its centroid, decays the velocity, and ends the effect when the timer runs out. | Its description | Matched C |
| `0x80249EA8` | [updateSwingingActor](../progress/src/updateSwingingActor.c "[[updateSwingingActor]]") | Swings an actor back and forth along x or z by a sine offset, plays a sound at each direction change, and draws its ground shadow. | Its description | Matched C |
| `0x8024A1C0` | [updateBobbingObject](../progress/src/updateBobbingObject.c "[[updateBobbingObject]]") | Bobs an object's position along a sine wave from its rest point, then draws its ground shadow. | Its description | Matched C |
| `0x8025A550` | [updateActorBeamEffects](../progress/src/updateActorBeamEffects.c "[[updateActorBeamEffects]]") | Draws a beam from the actor upward for mode 1, and for mode 2 also draws a beam plus five sparks around the actor that fly off with random velocity. | Its description | Matched C |
| `0x8025B6C0` | [updateAndDrawActor](../progress/src/updateAndDrawActor.c "[[updateAndDrawActor]]") | Runs the actor's per-frame update when enabled, then transforms and clips the object and renders it if it is on screen for the active team. | Its name | Matched C |
| `0x8025D2AC` | [drawGameFrame](../progress/src/drawGameFrame.c "[[drawGameFrame]]") | Draws one game frame: world, objects, effects, HUD overlays and the level-transition checks, in fixed draw order. | Its name | Matched C |
| `0x8025DD7C` | [drawEffectObject](../progress/src/drawEffectObject.c "[[drawEffectObject]]") |  | Its name | Matched C |
| `0x8025F550` | [drawItemMenu](../progress/src/drawItemMenu.c "[[drawItemMenu]]") | Draws the item menu: frame, selected item's label and stats, the item grid with selection highlight, and the cursor. | Its name | Matched C |
| `0x8026554C` | [fireShotFromSlot](../progress/src/fireShotFromSlot.c "[[fireShotFromSlot]]") | Fires one shot from a weapon slot: finds the muzzle, picks a direction (toward the stepper target, a lock-on target, or the slot's forward axis), sweeps the path against the level mesh, and spawns two tracer effects. | Its description | Matched C |
| `0x80265F64` | [spawnSlotEffect](../progress/src/spawnSlotEffect.c "[[spawnSlotEffect]]") | Spawns a spirit effect node for \`slot\` (0 or 1): aims it at the slot's target or along its matrix direction, sweeps the start point against the mesh, and plays the spirit sound when the spawn fails. | Its description | Matched C |
| `0x802668BC` | [launchSpiritShot](../progress/src/launchSpiritShot.c "[[launchSpiritShot]]") | Fires one spirit shot from the given hand slot: aims it at the target or along the slot's direction, sweeps the start point against the mesh, and spawns the shot effect. | Its description | Matched C |
| `0x802673F0` | [updateFragmentVelocity](../progress/src/updateFragmentVelocity.c "[[updateFragmentVelocity]]") | Updates a fragment's velocity: decays it, blends it toward a direction from the level target's rotation, and pushes the result into the fragment's render velocity. | Its description | Matched C |
| `0x802688E8` | [drawActiveActorOverlay](../progress/src/drawActiveActorOverlay.c "[[drawActiveActorOverlay]]") | Draws the active actor's overlay layer when its bit is set in the active skin and object updates are not paused, using the actor's camera-relative matrix. | Its name | Matched C |
| `0x8026B17C` | [spawnEffectSetParts](../progress/src/spawnEffectSetParts.c "[[spawnEffectSetParts]]") | Creates the display objects for every part of the effect set playing in the slot of one spawn request, setting each part's texture, model, scale, alpha and spin. | Its description | Matched C |
| `0x8026C95C` | [emitRippleEffect](../progress/src/emitRippleEffect.c "[[emitRippleEffect]]") | Builds a ripple effect at origin: samples the effect texture, sets up the ripple vertices, and composes the transform matrix before drawing. | Its description | Matched C |
| `0x8026CB74` | [updateRippleVertices](../progress/src/updateRippleVertices.c "[[updateRippleVertices]]") | Animates a ripple model: each vertex's UVs are scrolled by a sine wave, and its color and alpha fade as \`t\` runs from 0 to 1. Vertices closer than one unit to the ripple centre are drawn fully lit. | Its description | Matched C |
| `0x8026CF68` | [animateWaterVertices](../progress/src/animateWaterVertices.c "[[animateWaterVertices]]") | Animates a water mesh's vertices: sets each vertex's color and fades it with height, and scrolls its texture coordinates with sine waves. | Its description | Matched C |
| `0x8026D250` | [effectDrawRibbon](../progress/src/effectDrawRibbon.c "[[effectDrawRibbon]]") | Draws the glowing ribbon between the two rows of trail marks: each segment is a quad whose color fades from orange to yellow along the ribbon, and whose mark widths shrink over time while the game is not paused. | Its name | Matched C |
| `0x80294F10` | [effectDrawSwirl](../progress/src/effectDrawSwirl.c "[[effectDrawSwirl]]") | Draws the swirl effect: while young, sprites trail from four points toward the anchor; once old, shrinking dots trace the same paths; then the particles orbit the anchor and are drawn as sprites. | Its name | Matched C |
| `0x80295904` | [updateSwirlEffect](../progress/src/updateSwirlEffect.c "[[updateSwirlEffect]]") | Per-frame update of the swirl effect: phase 0 plays the rise sound and grows the scale until it reaches 0xA0; phase 1 spins each of the 256 particles toward the anchor and draws its billboard, shrinking the start index until the swirl has finished. | Its description | Matched C |
| `0x80295DBC` | [initSwirlEffect](../progress/src/initSwirlEffect.c "[[initSwirlEffect]]") | Creates the swirl effect state once: random angles, speeds, directions and positions, then plays the swirl sounds at the anchor and each texture point. | Its description | Matched C |
| `0x8029617C` | [updateSwirlPhases](../progress/src/updateSwirlPhases.c "[[updateSwirlPhases]]") | Runs the swirl effect's three-phase state machine: grows the swirl, then pulls its points inward while drawing sparkles, and finally stops. | Its description | Matched C |
| `0x802968C0` | [effectSampleTexture](../progress/src/effectSampleTexture.c "[[effectSampleTexture]]") |  | Its name | Matched C |
| `0x80296D8C` | [updateAndDrawObjects](../progress/src/updateAndDrawObjects.c "[[updateAndDrawObjects]]") | Runs the per-frame update and draw of every live object, skipping objects that belong to other levels unless their type is listed as level-independent. | Its name | Matched C |
| `0x802973F4` | [updateSweptObject](../progress/src/updateSweptObject.c "[[updateSweptObject]]") | Moves an object by its velocity, sweeping its path against the level mesh. On a hit it stops at the surface, or bounces off it with the velocity scaled by \`bounce\`. Returns 1 while the object is still moving. | Its description | Matched C |
| `0x80297BDC` | [updateGlowTrailEffect](../progress/src/updateGlowTrailEffect.c "[[updateGlowTrailEffect]]") | Per-frame update for a glow trail: grows the width, fades the life, and while alive builds a camera-facing quad of 4 vertices from the rotation matrix, positions it at the object, and submits it with the glow texture. Quits early if the trail buffer or texture is missing. | Its description | Matched C |
| `0x80299DE0` | [updateBillboardParticle](../progress/src/updateBillboardParticle.c "[[updateBillboardParticle]]") | Moves one billboard particle, applies gravity unless flagged, advances its animation frame and draws it while it is alive. | Its name | Matched C |
| `0x8029A05C` | [updateGlowQuadParticle](../progress/src/updateGlowQuadParticle.c "[[updateGlowQuadParticle]]") | Advances a glow particle (position, growth, frame), then builds its camera-facing quad and submits it with the current animation frame's texture. | Its description | Matched C |
| `0x8029A778` | [updateRingWarpEffect](../progress/src/updateRingWarpEffect.c "[[updateRingWarpEffect]]") | Updates a ring warp effect: spawns particles around the anchor in a circle that shrinks and grows, advances its phase, and draws the flash with alpha from its intensity. | Its description | Matched C |
| `0x8029AD6C` | [updateSpiritParticle](../progress/src/updateSpiritParticle.c "[[updateSpiritParticle]]") | Advances one spirit particle: applies its drift and decays its timer, lets the spirit-type 0x1A rise and sparkle near the effect target, and emits its sprite for the frame while the timer runs. | Its description | Matched C |
| `0x8029BCE4` | [updateParticleSprite](../progress/src/updateParticleSprite.c "[[updateParticleSprite]]") | Advances one particle: moves it, applies gravity unless flagged, ages it, fades its alpha and draws its glow billboard. | Its name | Matched C |
| `0x8029C5E4` | [updateGlowSprite](../progress/src/updateGlowSprite.c "[[updateGlowSprite]]") | Moves one glow sprite under gravity, fades its alpha over its life, and draws it as a billboard. | Its name | Matched C |
| `0x8029CD30` | [updateEffectPart](../progress/src/updateEffectPart.c "[[updateEffectPart]]") | Ages one effect particle (fade, fall, then shrink-out), and draws it as a sprite or as a scaled quad when shrinking out. | Its description | Matched C |
| `0x8029D040` | [updateFadingGlowPart](../progress/src/updateFadingGlowPart.c "[[updateFadingGlowPart]]") | Moves a glow particle under gravity, grows it while its life is running and fades its alpha out, then adds it as a billboard on the glow texture. | Its description | Matched C |
| `0x8029D2F8` | [updateFallingTargetEffect](../progress/src/updateFallingTargetEffect.c "[[updateFallingTargetEffect]]") | Moves a falling object toward the level target until it arrives, then lets it drop and fade while drawing its effect. | Its description | Matched C |
| `0x8029D5E0` | [updateSpiritMeshes](../progress/src/updateSpiritMeshes.c "[[updateSpiritMeshes]]") | Advances the spirit mesh animation one frame: spins each of the ten arms (randomly flipping spin direction), rotates its tip, and fills the trail ring buffer used for the spirit's streaks. | Its name | Matched C |
| `0x8029DB24` | [drawSpiritTrail](../progress/src/drawSpiritTrail.c "[[drawSpiritTrail]]") | Draws one spirit trail: fades it with its remaining life, builds a ribbon of quads for each of its 10 arms from the stored point history, and submits them as a textured strip. | Its name | Matched C |
| `0x8029E020` | [updateSpiritHoming](../progress/src/updateSpiritHoming.c "[[updateSpiritHoming]]") | Homes a spirit object toward the player once it is close enough, then animates it, draws its trail and billboard, and updates its alpha. | Its description | Matched C |
| `0x8029E6A8` | [updateGlowEffect](../progress/src/updateGlowEffect.c "[[updateGlowEffect]]") | Advances one glow effect: it drifts toward the target and ignites when the target is near, then fades out and draws its billboard and attached particles each frame. | Its description | Matched C |
| `0x8029EBBC` | [updateStepSparkObject](../progress/src/updateStepSparkObject.c "[[updateStepSparkObject]]") | Per-frame update for a step spark object: advances its frame and cooldown, spawns surface sparks when the step anchor is close, then draws its glow part. | Its description | Matched C |
| `0x8029EEBC` | [buildGlowTrailQuad](../progress/src/buildGlowTrailQuad.c "[[buildGlowTrailQuad]]") | Builds a four-vertex glow quad oriented along the object's direction and behind the player, then submits it with the glow texture. | Its description | Matched C |
| `0x8029F170` | [drawGroundShadow](../progress/src/drawGroundShadow.c "[[drawGroundShadow]]") | Draws a ground shadow quad: returns if the point is off-screen or has no floor below it, orients the quad to the floor normal, and submits four projected vertices as a textured polygon. | Its name | Matched C |
| `0x8029F6F8` | [updateLensFlare](../progress/src/updateLensFlare.c "[[updateLensFlare]]") | Updates one lens flare: refreshes its visibility, fades its brightness, queues it for drawing and adds a billboard when it is on screen. | Its description | Matched C |
| `0x8029FE00` | [updateGlowHalo](../progress/src/updateGlowHalo.c "[[updateGlowHalo]]") | Jitters a glow halo's position, fades it out over its lifetime, and queues two sprite draws (the glow and a faint pulsing overlay) around its orbit point. | Its description | Matched C |
| `0x802A0224` | [updateSpiritGlow](../progress/src/updateSpiritGlow.c "[[updateSpiritGlow]]") | Animates a spirit glow overlay: drifts its center, fades it in and out over its duration, and draws two orbiting halo quads. | Its description | Matched C |
| `0x802A0E30` | [updateSpriteParticle](../progress/src/updateSpriteParticle.c "[[updateSpriteParticle]]") | Moves and grows one sprite particle, fades its color over its life, and submits a textured quad for it. | Its name | Matched C |
| `0x802A12A8` | [updateParticle](../progress/src/updateParticle.c "[[updateParticle]]") | Advances one particle (fade in, move, spin, drag) and writes its textured quad for drawing. | Its description | Matched C |
| `0x802A17E0` | [updateSparkTrail](../progress/src/updateSparkTrail.c "[[updateSparkTrail]]") | Moves a spark with its velocity, throws sparkles behind it, and records its position in the trail ring buffer; draws the trail when the glow texture is loaded. | Its description | Matched C |
| `0x802A1DE0` | [drawEffectPart](../progress/src/drawEffectPart.c "[[drawEffectPart]]") | Draws one effect part: advances its fade timer, then draws it with a fade-based or color-based pass depending on its flags. | Its name | Matched C |
| `0x802A2C6C` | [emitRandomParticle](../progress/src/emitRandomParticle.c "[[emitRandomParticle]]") | Runs a particle emitter for one frame: counts its timer down, and when it is ready spawns a particle with a randomly jittered velocity and a random sprite. | Its description | Matched C |
| `0x802A73A8` | [sweepOwnerMotion](../progress/src/sweepOwnerMotion.c "[[sweepOwnerMotion]]") | Sweeps an owner's motion this frame against the level mesh when its item flags ask for it, and records a collision entry when the sweep hits a tagged object. | Its description | Matched C |
| `0x802ADE84` | [updateSparkParticle](../progress/src/updateSparkParticle.c "[[updateSparkParticle]]") | Advances one spark particle: applies gravity and drag, bounces it while it is on the ground, homes it toward its target in the second phase, then draws its sprites and trail and frees it when it runs out of life. | Its description | Matched C |
| `0x802AE290` | [drawFadingEffect](../progress/src/drawFadingEffect.c "[[drawFadingEffect]]") | Draws a fading effect: a trail along the path points for path effects, or a shrinking, fading object for the other kind. | Its name | Matched C |
| `0x802AEB60` | [drawGlowTrail](../progress/src/drawGlowTrail.c "[[drawGlowTrail]]") | Draws a glowing trail through the list's points, one segment at a time, with the segment color faded by the trail's age ratio. Does nothing if the glow texture or points are missing. | Its name | Matched C |
| `0x802AF97C` | [updateActorGlowEffect](../progress/src/updateActorGlowEffect.c "[[updateActorGlowEffect]]") | Updates an actor's glow effect: for kind 3 it spawns the glow handle, fills the glow texture's alpha from the actor's scale, and draws two scaled glow passes; then it runs the actor's attached effect list. | Its description | Matched C |
| `0x802B471C` | [spawnBeamEffects](../progress/src/spawnBeamEffects.c "[[spawnBeamEffects]]") | Spawns this frame's beam effect. Variant 0 draws a three-segment streak stepping out from both endpoints; variant 1 draws a pulse whose strength follows elapsed / duration. | Its description | Matched C |
| `0x802B83F4` | [emitTrailSparks](../progress/src/emitTrailSparks.c "[[emitTrailSparks]]") | Emits sparkle and effect particles along a mesh's vertices, trailing them through last frame's positions while the emitter is active; with no mesh, it scatters sparkles around the actor. | Its description | Matched C |
| `0x802BA800` | [testPointInSweepPoly](../progress/src/testPointInSweepPoly.c "[[testPointInSweepPoly]]") | Tests a projected point against every edge of a sweep polygon. The dominant axis of the polygon normal picks the 2D plane; returns 0 as soon as the point is outside one edge, otherwise 1. | Its name | Matched C |
| `0x802BAF28` | [updateAnchorCollision](../progress/src/updateAnchorCollision.c "[[updateAnchorCollision]]") | Keeps effectAnchor clear of the ground and walls: checks the terrain height below it in both mesh groups, then probes forward along its motion and applies the correction when it would hit something. | Its description | Matched C |
| `0x802BF5B4` | [updateGlowObject](../progress/src/updateGlowObject.c "[[updateGlowObject]]") | Updates a glow object each frame: skips it while the marker is close enough, otherwise refreshes its motion and glow texture, and swaps its glow level when the timer step changes. | Its description | Matched C |
| `0x802D5668` | [drawFragmentEffects](../progress/src/drawFragmentEffects.c "[[drawFragmentEffects]]") | Draws the fragment effects. The active channel advances once per decay step; when it reaches the end of its length the camera state is marked finished. Each of the four channels, rotated by fragRotation, is then drawn unless pendingLevel\[2\] is set. | Its name | Matched C |
| `0x802D65E8` | [drawWorldFrame](../progress/src/drawWorldFrame.c "[[drawWorldFrame]]") | Draws one world frame: the scene layers, then the pending-level banner with a pulsing alpha. | Its name | Matched C |
| `0x802D7DD0` | [drawTextScreenFrame](../progress/src/drawTextScreenFrame.c "[[drawTextScreenFrame]]") | Draws one frame of the text screen: sets up the display list state, paints the backdrop rect while a page is active, advances the text window, and draws any fade overlay. | Its name | Matched C |
| `0x802DA9F0` | [drawFadeOverlay](../progress/src/drawFadeOverlay.c "[[drawFadeOverlay]]") |  | Its name | Matched C |
| `0x802DAF40` | [updateSlideshowFrame](../progress/src/updateSlideshowFrame.c "[[updateSlideshowFrame]]") | Advances the sprite slideshow one frame: fades each slide in and out, draws it, and moves to the next slide when its timer runs out. | Its description | Matched C |
| `0x802DB324` | [drawItemInfoPanel](../progress/src/drawItemInfoPanel.c "[[drawItemInfoPanel]]") | Draws the item info panel: a title and footer label plus one row per collected item ID, all faded by the item's alpha. | Its name | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x80115D00` | [osViBlack](../src/code_80103060_016900/osViBlack.c "[[osViBlack]]") | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x801161A0` | [osViSetEvent](../src/code_80103060_016DA0/osViSetEvent.c "[[osViSetEvent]]") | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x801163C0` | [osViSwapBuffer](../src/code_80103060_016FC0/osViSwapBuffer.c "[[osViSwapBuffer]]") | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
