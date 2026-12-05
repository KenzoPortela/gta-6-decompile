#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c88b20_32 s_1400016d0_33
#define s_142c88b20_34 s_140324010_0
#define s_142c88b20_0 s_142c20a40_0

struct s_142c88b20_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[33];
            uint8_t f0x21_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c88b20_1) == 36, "");
struct s_142c88b20_33 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c88b20_33) == 200, "");

struct s_142c20a40_0;
struct s_142c88b20_1;

int32_t sub_142c88b20(struct s_142c88b20_0 *a1, struct s_142c88b20_1 *a2);

#ifdef __cplusplus
}
#endif
