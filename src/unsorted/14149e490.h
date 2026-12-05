#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14149e490_32 s_140115030_32
#define s_14149e490_33 s_140001440_32
#define s_14149e490_35 s_14003aff0_32

struct s_14149e490_0 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149e490_0) == 8, "");
struct s_14149e490_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149e490_34) == 48, "");

struct s_14149e490_0;

int32_t sub_14149e490(struct s_14149e490_0 *a1);

#ifdef __cplusplus
}
#endif
