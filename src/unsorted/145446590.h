#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145446590_32 s_140060330_0
#define s_145446590_0 s_140346ea0_0
#define s_145446590_34 s_14000b5b0_33
#define s_145446590_35 s_14000b5b0_33
#define s_145446590_36 s_14000b5b0_33
#define s_145446590_37 s_14000b5b0_33
#define s_145446590_38 s_14139b400_0

struct s_145446590_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145446590_33) == 20, "");

struct s_140346ea0_0;

void sub_145446590(struct s_145446590_0 *a1);

#ifdef __cplusplus
}
#endif
