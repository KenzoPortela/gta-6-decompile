#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450ea090_0 s_14003ef50_0
#define s_1450ea090_32 s_14021fd30_32
#define s_1450ea090_34 s_1450ea090_33

struct s_1450ea090_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ea090_33) == 248, "");

struct s_14003ef50_0;

int32_t sub_1450ea090(struct s_1450ea090_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
