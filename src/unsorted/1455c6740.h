#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c6740_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4496];
            uint64_t f0x1190_64;
            uint64_t f0x1198_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4499];
            uint8_t f0x1193_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c6740_32) == 4512, "");

uint64_t sub_1455c6740(int32_t a1, void *a2, float a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
