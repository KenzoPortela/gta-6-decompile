#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450e0a60_0 s_1407312a0_0

struct s_1450e0a60_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e0a60_32) == 40, "");
struct s_1450e0a60_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e0a60_33) == 40, "");

struct s_1407312a0_0;

int32_t sub_1450e0a60(struct s_1450e0a60_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
