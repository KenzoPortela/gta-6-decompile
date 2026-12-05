#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f2c10_0 s_1400016d0_33
#define s_1440f2c10_38 s_1400016d0_33
#define s_1440f2c10_33 s_140253c20_33
#define s_1440f2c10_34 s_14004cb50_0
#define s_1440f2c10_35 s_14000b830_32
#define s_1440f2c10_36 s_140082520_32
#define s_1440f2c10_37 s_14004cb50_0
#define s_1440f2c10_39 s_1400cbc00_34
#define s_1440f2c10_40 s_140001440_32
#define s_1440f2c10_41 s_140081a30_32
#define s_1440f2e00_32 s_140001550_32
#define s_1440f2e00_33 s_140003a10_33
#define s_1440f2e00_34 s_140003fc0_33
#define s_1440f2e00_35 s_140003a10_33
#define s_1440f2e00_36 s_140003a10_33
#define s_1440f2e00_37 s_140003a10_33
#define s_1440f2e00_38 s_140003a10_33
#define s_1440f2e00_39 s_140003a10_33
#define s_1440f2e00_40 s_140003a10_33
#define s_1440f2e00_41 s_140003a10_33

struct s_1440f2c10_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f2c10_32) == 251, "");
struct s_1440f2e00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f2e00_0) == 48, "");

struct s_1400016d0_33;
struct s_1440f2e00_0;

int32_t sub_1440f2c10(struct s_1440f2c10_0 *a1, uint64_t a2, uint64_t a3);
void sub_1440f2e00(struct s_1440f2e00_0 *a1);

#ifdef __cplusplus
}
#endif
