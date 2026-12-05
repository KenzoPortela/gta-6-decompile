#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143130330_0 s_1400262f0_0
#define s_143130330_32 s_14000b830_32
#define s_143130330_33 s_14004a9e0_33

struct s_143130330_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143130330_1) == 40, "");

struct s_1400262f0_0;
struct s_143130330_1;

int32_t sub_143130330(struct s_143130330_0 *a1, struct s_143130330_1 *a2);

#ifdef __cplusplus
}
#endif
