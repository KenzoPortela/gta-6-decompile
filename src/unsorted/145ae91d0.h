#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ae9430_0 s_1400f1680_0
#define s_145ae9ec0_0 s_1409cf100_0
#define s_145ae9c40_0 s_141fbb710_0
#define s_145ae9a50_0 s_142b071d0_0
#define s_145ae9b00_0 s_142b071d0_0
#define s_145ae9ec0_1 s_143c98c00_1
#define s_145ae9c40_1 s_143c98cc0_1
#define s_145ae91d0_32 s_14001b020_1
#define s_145ae91d0_33 s_1401cb250_32
#define s_145ae9290_0 s_14004cb50_0
#define s_145ae9290_2 s_140007210_32
#define s_145ae9350_0 s_145ae9290_2
#define s_145ae9300_32 s_14004cba0_33
#define s_145ae9300_33 s_14001b020_1
#define s_145ae94b0_0 s_140003fc0_0
#define s_145ae9510_0 s_140003fc0_0
#define s_145ae9570_0 s_140003fc0_0
#define s_145ae9b00_1 s_140058f30_0
#define s_145ae9b00_32 s_14005d3e0_42
#define s_145ae9b00_33 s_14005d3e0_42
#define s_145aea240_32 s_140001550_32
#define s_145aea240_33 s_140003a10_33
#define s_145aea240_34 s_140003fc0_33
#define s_145aea3b0_0 s_140001550_33
#define s_145aea440_32 s_140001550_32
#define s_145aea440_33 s_140003a10_33
#define s_145aea440_34 s_140003fc0_33
#define s_142b071d0_0 s_140058f30_0
#define s_141fbb710_0 s_141f8bad0_0
#define s_143c98c00_1 s_140003fc0_0

#define FD_FIELDS_class_14653e100 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[40]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[5596]; \
    uint16_t f0x1620_16; \
    uint8_t _pad_0x1622[30]; \
    uint8_t f0x1640_8; \
    uint8_t _pad_0x1641[23]; \
    uint8_t f0x1658_8; \
    uint8_t _pad_0x1659[7]; \
    uint32_t f0x1660_32; \
    uint32_t f0x1664_32; \
    uint64_t f0x1668_64;  \
    uint64_t f0x1670_64; \
    uint32_t f0x1678_32; \
    uint8_t _pad_0x167c[68]; \
    uint32_t f0x16c0_32; \
    uint8_t _pad_0x16c4[60]; \
    uint32_t f0x1700_32;
struct class_14653e100 { union { struct class_14653e100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653e100 
#ifdef __cplusplus
struct class_14653e100 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653e100) == 5892, "");
struct s_145ae92e0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ae92e0_0) == 16, "");
struct s_145ae9300_1 {
    uint8_t _pad_0x0[1168];
    uint64_t f0x490_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ae9300_1) == 1176, "");
struct s_145ae9430_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ae9430_32) == 24, "");
struct s_145ae9600_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[16];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[20];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[20];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[20];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[20];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[23];
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[23];
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[887];
            uint64_t f0x450_64;
            uint32_t f0x458_32;
            uint8_t _pad_0x45c[4];
            uint64_t f0x460_64;
            uint32_t f0x468_32;
            uint8_t _pad_0x46c[4];
            uint64_t f0x470_64;
            uint32_t f0x478_32;
            uint8_t _pad_0x47c[4];
            uint64_t f0x480_64;
            uint32_t f0x488_32;
            uint8_t _pad_0x48c[4];
            uint64_t f0x490_64;
            uint32_t f0x498_32;
            uint8_t _pad_0x49c[4];
            uint64_t f0x4a0_64;
            uint32_t f0x4a8_32;
            uint8_t _pad_0x4ac[4];
            uint64_t f0x4b0_64;
            uint64_t f0x4b8_64;
            uint32_t f0x4c0_32;
            uint8_t _pad_0x4c4[3];
            uint8_t f0x4c7_8;
            uint64_t f0x4c8_64;
            uint32_t f0x4d0_32;
            uint8_t _pad_0x4d4[44];
            uint64_t f0x500_64;
            uint8_t _pad_0x508[48];
            uint32_t f0x538_32;
            uint32_t f0x53c_32;
            uint8_t _pad_0x540[32];
            uint8_t f0x560_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1114];
            uint16_t f0x45a_16;
            uint8_t _pad1_0x45c[14];
            uint16_t f0x46a_16;
            uint8_t _pad1_0x46c[14];
            uint16_t f0x47a_16;
            uint8_t _pad1_0x47c[14];
            uint16_t f0x48a_16;
            uint8_t _pad1_0x48c[14];
            uint16_t f0x49a_16;
            uint8_t _pad1_0x49c[14];
            uint16_t f0x4aa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ae9600_0) == 1377, "");
struct s_145ae9600_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[20];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[23];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[23];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[59];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[824];
    uint64_t f0x450_64;
    uint32_t f0x458_32;
    uint8_t _pad_0x45c[4];
    uint64_t f0x460_64;
    uint32_t f0x468_32;
    uint8_t _pad_0x46c[4];
    uint64_t f0x470_64;
    uint32_t f0x478_32;
    uint8_t _pad_0x47c[4];
    uint64_t f0x480_64;
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[4];
    uint64_t f0x490_64;
    uint32_t f0x498_32;
    uint8_t _pad_0x49c[4];
    uint64_t f0x4a0_64;
    uint32_t f0x4a8_32;
    uint8_t _pad_0x4ac[4];
    uint64_t f0x4b0_64;
    uint64_t f0x4b8_64;
    uint32_t f0x4c0_32;
    uint8_t _pad_0x4c4[3];
    uint8_t f0x4c7_8;
    uint64_t f0x4c8_64;
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[44];
    uint64_t f0x500_64;
    uint8_t _pad_0x508[48];
    uint32_t f0x538_32;
    uint32_t f0x53c_32;
    uint8_t _pad_0x540[32];
    uint8_t f0x560_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ae9600_1) == 1377, "");

struct class_14653e100;
struct class_14653f738;
struct s_14004cb50_0;
struct s_140007210_32;
struct s_145ae92e0_0;
struct s_145ae9300_1;
struct s_140007210_32;
struct s_1400f1680_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_145ae9600_0;
struct s_140058f30_0;
struct s_140058f30_0;
struct s_140058f30_0;
struct s_141f8bad0_0;
struct s_143c98cc0_1;
struct s_1409cf100_0;
struct s_140003fc0_0;
struct s_140001550_33;

extern const uint8_t g_14653e100[];
extern const uint8_t g_14653f740[];
extern const uint8_t g_146540a40[];

uint64_t sub_145ae91d0(void *a1, uint64_t a2, uint32_t a3, struct class_14653e100 *a4);
uint64_t sub_145ae9290(struct s_145ae9290_0 *a1, uint64_t a2, struct s_145ae9290_2 *a3);
void sub_145ae92e0(struct s_145ae92e0_0 *a1, uint64_t a2);
void sub_145ae9300(int32_t a1, struct s_145ae9300_1 *a2, uint64_t a3);
uint64_t class_14653e100__vf1_off1(struct s_145ae9350_0 *a1);
int32_t sub_145ae9430(struct s_145ae9430_0 *a1);
struct s_145ae94b0_0 *sub_145ae94b0(struct s_145ae94b0_0 *a1);
struct s_145ae9510_0 *sub_145ae9510(struct s_145ae9510_0 *a1);
void sub_145ae9570(struct s_145ae9570_0 *a1);
struct s_145ae9600_0 *sub_145ae9600(struct s_145ae9600_0 *a1, struct class_14653f738 *a2);
struct s_145ae9a50_0 *sub_145ae9a50(struct s_145ae9a50_0 *a1, struct s_145ae9b00_1 *a2);
void sub_145ae9b00(struct s_145ae9b00_0 *a1, struct s_145ae9b00_1 *a2);
struct s_145ae9c40_0 *sub_145ae9c40(struct s_145ae9c40_0 *a1, struct s_145ae9c40_1 *a2);
struct s_145ae9ec0_0 *sub_145ae9ec0(struct s_145ae9ec0_0 *a1, struct s_145ae9ec0_1 *a2);
uint64_t sub_145aea3b0(struct s_145aea3b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
