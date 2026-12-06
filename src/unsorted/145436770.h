#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145436770_0 s_1405a6a00_1

struct s_145436770_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145436770_1) == 16, "");
#define s_145436770_32 class_146628a10
#define s_145436770_33 class_146628a10
#define s_145436770_34 class_146628a10

struct s_1405a6a00_1;
struct s_145436770_1;

uint64_t sub_145436770(struct s_145436770_0 *a1, struct s_145436770_1 *a2);

#ifdef __cplusplus
}
#endif
