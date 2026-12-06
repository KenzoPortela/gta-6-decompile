#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418cff50_33 s_1400016d0_33
#define s_1418d0150_1 s_1400016d0_33
#define s_1418d02b0_1 s_1400016d0_33
#define s_1418d02f0_0 s_1400016d0_33
#define s_1418d0340_1 s_1400016d0_33
#define s_1418cff50_32 s_140001550_32
#define s_1418cff50_34 s_140003a10_33
#define s_1418cff50_35 s_140003fc0_33
#define s_1418cff50_36 s_14001cf20_0
#define s_1418cff50_37 s_140003a10_33
#define s_1418cff50_38 s_140003a10_33
#define s_1418d0150_32 s_140001550_32
#define s_1418d0150_33 s_1400019e0_34
#define s_1418d0150_34 s_140003a10_33
#define s_1418d0150_35 s_140003fc0_33
#define s_1418d0150_36 s_140003a10_33
#define s_1418d02b0_32 s_140050480_35
#define s_1418d02f0_32 s_14001cf20_0
#define s_1418d0340_32 s_140001550_32
#define s_1418d0340_33 s_140001440_34
#define s_1418d0340_34 s_140003a10_33
#define s_1418d0340_35 s_1400019e0_34
#define s_1418d0340_36 s_14000bb80_33
#define s_1418d0340_37 s_140001440_32
#define s_1418d0340_38 s_140003a10_33
#define s_1418d0340_39 s_140001440_34
#define s_1418d0340_40 s_140127da0_36
#define s_1418d0340_41 s_140003a10_33
#define s_1418d0340_42 s_140003a10_33
#define s_1418d0340_44 s_140003a10_33
#define s_1418d0340_45 s_140003fc0_33
#define s_1418d0340_46 s_140003a10_33

struct s_1418cff50_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cff50_1) == 52, "");
struct s_1418d0150_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t f0x26_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0150_0) == 39, "");
struct s_1418d0340_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t f0x26_8;
            uint8_t _pad_0x27[5153];
            uint64_t f0x1448_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0340_0) == 5200, "");
struct s_1418d0340_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[192];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0340_43) == 264, "");

struct s_1418cff50_1;
struct s_1418d0150_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1418d0340_0;
struct s_1400016d0_33;

void sub_1418cff50(struct s_1418d0340_1 *a1, struct s_1418cff50_1 *a2);
struct s_1418d0150_0 *sub_1418d0150(struct s_1418d0150_0 *a1, struct s_1418d0150_1 *a2, void *a3);
uint64_t sub_1418d02b0(void *a1, struct s_1418d02b0_1 *a2);
int32_t sub_1418d02f0(struct s_1418d02f0_0 *a1);
void sub_1418d0340(struct s_1418d0340_0 *a1, struct s_1418d0340_1 *a2);

#ifdef __cplusplus
}
#endif
