#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b40080_32 s_1400682f0_33

struct s_141b40570_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b40570_0) == 28, "");

struct s_141b40570_0;

extern uint8_t g_14999aae8;

void sub_141b40080(void);
uint128_t sub_141b40570(struct s_141b40570_0 *a1);

#ifdef __cplusplus
}
#endif
