#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f3ca30_33 s_14563d310_36
#define s_145f3ca30_34 s_140001550_33

struct s_145f3ca30_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t f0x38_8;
            uint8_t _pad_0x39[15];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[40];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[248];
            uint64_t f0x180_64;
            uint8_t _pad_0x188[16];
            uint64_t f0x198_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3ca30_1) == 416, "");
struct s_145f3ca30_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3ca30_32) == 32, "");

struct s_145f3ca30_1;

int32_t sub_145f3ca30(uint64_t a1, struct s_145f3ca30_1 *a2);

#ifdef __cplusplus
}
#endif
