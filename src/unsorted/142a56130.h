#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a56130_1 s_140008d40_0

struct s_142a56130_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a56130_0) == 32, "");

struct s_142a56130_0;
struct s_140008d40_0;

void sub_142a56130(struct s_142a56130_0 *a1, struct s_142a56130_1 *a2);

#ifdef __cplusplus
}
#endif
