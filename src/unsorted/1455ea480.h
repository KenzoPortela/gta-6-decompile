#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455ea480_32 s_1455dcc30_32
#define s_1455ea480_34 s_1455ea480_33
#define s_1455ea480_36 s_140003fc0_36

struct s_1455ea480_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ea480_33) == 32, "");
struct s_1455ea480_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ea480_35) == 32, "");

uint64_t sub_1455ea480(void *a1);

#ifdef __cplusplus
}
#endif
