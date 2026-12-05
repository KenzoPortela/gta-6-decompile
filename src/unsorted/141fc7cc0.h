#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc7cc0_1 s_14023b840_38
#define s_141fc7cc0_33 s_140d23920_36

struct s_141fc7cc0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc7cc0_32) == 24, "");

struct s_14023b840_38;

int32_t sub_141fc7cc0(uint32_t a1, struct s_141fc7cc0_1 *a2);

#ifdef __cplusplus
}
#endif
