#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438a7dd0_1 s_1402452f0_33

struct s_1438a7dd0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438a7dd0_0) == 16, "");

struct s_1438a7dd0_0;
struct s_1402452f0_33;

void sub_1438a7dd0(struct s_1438a7dd0_0 *a1, struct s_1438a7dd0_1 *a2);

#ifdef __cplusplus
}
#endif
