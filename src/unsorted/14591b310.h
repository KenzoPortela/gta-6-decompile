#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14591b310_0 s_1402246e0_0
#define s_14591b310_32 s_140001550_33

struct s_14591b310_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t _pad_0xe[2];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14591b310_1) == 29, "");

struct s_1402246e0_0;
struct s_14591b310_1;

void sub_14591b310(struct s_14591b310_0 *a1, struct s_14591b310_1 *a2);

#ifdef __cplusplus
}
#endif
