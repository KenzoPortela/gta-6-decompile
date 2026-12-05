#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14159fe20_32 s_1400feec0_32

struct s_14159fe20_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fe20_0) == 16, "");

struct s_14159fe20_0;

int8_t sub_14159fdc0(void *a1, uint8_t a2);
int32_t sub_14159fe20(struct s_14159fe20_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
