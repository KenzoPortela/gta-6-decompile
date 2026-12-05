#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443c6650_0 s_1401d77d0_1
#define s_1443c67c0_33 s_1401d77d0_1
#define s_1443c6950_0 s_1401d77d0_1
#define s_1443c67c0_35 s_1443c6070_36
#define s_1443c66c0_0 s_140057960_0
#define s_1443c66c0_32 s_140001550_32
#define s_1443c66c0_34 s_140178310_34
#define s_1443c67c0_32 s_140001550_32
#define s_1443c67c0_36 s_1400065c0_32
#define s_1443c67c0_37 s_14006bd80_33
#define s_1443c67c0_39 s_1400b7600_39

struct s_1443c66c0_33 {
    uint8_t _pad_0x0[4408];
    uint32_t f0x1138_32;
    uint8_t _pad_0x113c[204];
    uint64_t f0x1208_64;
    uint32_t f0x1210_32;
    uint8_t _pad_0x1214[132];
    uint64_t f0x1298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c66c0_33) == 4768, "");
struct s_1443c67c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c67c0_0) == 40, "");
struct s_1443c67c0_34 {
    uint8_t _pad_0x0[4376];
    uint64_t f0x1118_64;
    uint8_t _pad_0x1120[240];
    uint32_t f0x1210_32;
    uint8_t _pad_0x1214[4];
    uint64_t f0x1218_64;
    uint8_t _pad_0x1220[120];
    uint64_t f0x1298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c67c0_34) == 4768, "");
struct s_1443c67c0_38 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[3168];
            uint64_t f0xc68_64;
            uint64_t f0xc70_64;
            uint64_t f0xc78_64;
            uint8_t _pad_0xc80[125];
            uint8_t f0xcfd_8;
            uint8_t _pad_0xcfe[18];
            uint32_t f0xd10_32;
            uint8_t _pad_0xd14[71188];
            uint64_t f0x12328_64;
            uint8_t _pad_0x12330[56];
            uint32_t f0x12368_32;
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[110];
            uint32_t f0x123e8_32;
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
            uint64_t f0x12520_64;
            uint8_t _pad_0x12528[536];
            uint8_t f0x12740_8;
            uint8_t f0x12741_8;
            uint8_t f0x12742_8;
            uint8_t f0x12743_8;
            uint8_t _pad_0x12744[4];
            uint64_t f0x12748_64;
            uint8_t f0x12750_8;
            uint8_t _pad_0x12751[1];
            uint16_t f0x12752_16;
            uint16_t f0x12754_16;
            uint8_t _pad_0x12756[2];
            uint32_t f0x12758_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c67c0_38) == 75612, "");

struct s_1401d77d0_1;
struct s_140057960_0;
struct s_1443c67c0_0;
struct s_1401d77d0_1;

uint64_t sub_1443c6650(struct s_1443c6650_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4);
uint64_t sub_1443c66c0(struct s_1443c66c0_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint64_t a5, uint32_t a6);
uint64_t sub_1443c67c0(struct s_1443c67c0_0 *a1, int32_t a2);
uint64_t sub_1443c6950(struct s_1443c6950_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
