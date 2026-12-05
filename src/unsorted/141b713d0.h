#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b713d0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[5];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b713d0_1) == 8, "");
struct s_141b714b0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b714b0_0) == 84, "");

struct s_141b713d0_1;
struct s_141b714b0_0;

void sub_141b713d0(void *a1, struct s_141b713d0_1 *a2, uint64_t a3, void *a4);
int8_t sub_141b714b0(struct s_141b714b0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
