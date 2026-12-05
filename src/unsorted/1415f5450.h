#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415f5460_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[5];
            uint32_t f0xd_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint64_t f0x5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5460_0) == 17, "");

struct s_1415f5460_0;

void sub_1415f5450(uint64_t a1, struct s_1415f5460_0 *a2);
struct s_1415f5460_0 *sub_1415f5460(struct s_1415f5460_0 *a1);

#ifdef __cplusplus
}
#endif
