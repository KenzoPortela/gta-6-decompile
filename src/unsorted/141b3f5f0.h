#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b3f5f0_32 s_140001550_32
#define s_141b3f5f0_34 s_140006c10_32
#define s_141b3f5f0_35 s_140003a10_33

struct s_141b3f5f0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[6];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b3f5f0_0) == 19, "");
struct s_141b3f5f0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b3f5f0_1) == 18, "");
struct s_141b3f5f0_33 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
    uint8_t _pad_0x1260[488];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b3f5f0_33) == 5200, "");

struct s_141b3f5f0_0;
struct s_141b3f5f0_1;

void sub_141b3f5f0(struct s_141b3f5f0_0 *a1, struct s_141b3f5f0_1 *a2);

#ifdef __cplusplus
}
#endif
