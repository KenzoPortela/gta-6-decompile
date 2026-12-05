#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142975650_1 s_140335de0_33
#define s_142975650_32 s_140001550_32
#define s_142975650_33 s_140003a10_33
#define s_142975650_34 s_140003fc0_33

struct s_142975650_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[1184];
            uint32_t f0x4b0_32;
            uint32_t f0x4b4_32;
            uint32_t f0x4b8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1200];
            uint64_t f0x4b0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142975650_0) == 1212, "");

struct s_142975650_0;
struct s_140335de0_33;

void sub_142975650(struct s_142975650_0 *a1, struct s_142975650_1 *a2);

#ifdef __cplusplus
}
#endif
