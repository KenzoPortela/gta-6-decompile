#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d57a10_32 s_140001550_32
#define s_143d57a10_33 s_140003a10_33
#define s_143d57a10_34 s_140003fc0_33
#define s_143d57a10_35 s_140003a10_33
#define s_143d57a10_36 s_140003a10_33
#define s_143d57a10_37 s_1400095a0_32
#define s_143d57a10_40 s_14010e990_37

struct s_143d57a10_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint8_t _pad_0x10[32];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d57a10_0) == 56, "");
struct s_143d57a10_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d57a10_38) == 16, "");
struct s_143d57a10_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d57a10_39) == 40, "");

struct s_143d57a10_0;

void sub_143d57a10(struct s_143d57a10_0 *a1);

#ifdef __cplusplus
}
#endif
