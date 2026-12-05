#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc96e0_32 s_140005d90_32
#define s_142bc96e0_33 s_140005030_32

struct s_142bc96e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc96e0_0) == 16, "");
struct s_142bc96e0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc96e0_1) == 16, "");

struct s_142bc96e0_0;
struct s_142bc96e0_1;

void sub_142bc96e0(struct s_142bc96e0_0 *a1, struct s_142bc96e0_1 *a2);

#ifdef __cplusplus
}
#endif
