#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14430ecd0_1 s_140594db0_1
#define s_14430ecd0_32 s_1400095e0_35

struct s_14430ecd0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430ecd0_0) == 16, "");

struct s_14430ecd0_0;
struct s_140594db0_1;

int8_t sub_14430ecd0(struct s_14430ecd0_0 *a1, struct s_14430ecd0_1 *a2);

#ifdef __cplusplus
}
#endif
