#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c8c530_32 s_140001550_32
#define s_142c8c530_33 s_1400095e0_32
#define s_142c8c530_34 s_140061300_0
#define s_142c8c530_36 s_14003eee0_32
#define s_142c8c530_37 s_140003a10_33
#define s_142c8c530_38 s_140003a10_33

struct s_142c8c530_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c8c530_35) == 32, "");

void sub_142c8c530(void);

#ifdef __cplusplus
}
#endif
