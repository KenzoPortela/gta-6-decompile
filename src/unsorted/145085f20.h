#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145085f20_0 s_1401c3760_2
#define s_145085f20_1 s_140007b80_0
#define s_145085f20_33 s_142307850_0

struct s_145085f20_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145085f20_32) == 16, "");

struct s_1401c3760_2;
struct s_140007b80_0;

void sub_145085f20(struct s_145085f20_0 *a1, struct s_145085f20_1 *a2);

#ifdef __cplusplus
}
#endif
