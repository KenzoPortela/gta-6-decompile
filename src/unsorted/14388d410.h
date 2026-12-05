#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14388d410_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[65];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388d410_32) == 290, "");
struct s_14388d410_33 {
    uint8_t _pad_0x0[291];
    uint8_t f0x123_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388d410_33) == 292, "");

int8_t sub_14388d410(uint32_t a1);

#ifdef __cplusplus
}
#endif
