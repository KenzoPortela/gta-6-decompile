#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418f7a10_32 s_140001550_32
#define s_1418f7a10_33 s_140003a10_33
#define s_1418f7a10_34 s_140003fc0_33
#define s_1418f7a10_35 s_140003a10_33
#define s_1418f7a10_36 s_140003a10_33
#define s_1418f7a10_37 s_140003a10_33

struct s_1418f7a10_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[22808];
            uint32_t f0x5930_32;
            uint8_t _pad_0x5934[39188];
            uint32_t f0xf248_32;
            uint8_t _pad_0xf24c[20];
            uint64_t f0xf260_64;
            uint64_t f0xf268_64;
            uint8_t _pad_0xf270[64];
            uint32_t f0xf2b0_32;
            uint8_t _pad_0xf2b4[4];
            uint32_t f0xf2b8_32;
            uint8_t _pad_0xf2bc[4];
            uint32_t f0xf2c0_32;
            uint8_t _pad_0xf2c4[4];
            uint8_t f0xf2c8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
            uint8_t _pad1_0x1c[62116];
            uint64_t f0xf2c0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7a10_0) == 62153, "");

struct s_1418f7a10_0;
struct s_1418f8060_0;

struct s_1418f7a10_0 *sub_1418f7a10(struct s_1418f7a10_0 *a1);
struct s_1418f8060_0 *sub_1418f8040(struct s_1418f8060_0 *a1);

#ifdef __cplusplus
}
#endif
