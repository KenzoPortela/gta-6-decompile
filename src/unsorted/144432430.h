#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144432430_0 s_140989e00_0
#define s_144432430_32 s_14033ded0_1

struct s_144432430_1 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[46];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144432430_1) == 64, "");

struct s_140989e00_0;
struct s_144432430_1;

void sub_144432430(struct s_144432430_0 *a1, struct s_144432430_1 *a2);

#ifdef __cplusplus
}
#endif
