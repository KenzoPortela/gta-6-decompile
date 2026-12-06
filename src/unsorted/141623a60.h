#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141623a60_33 s_14001ccd0_0

struct s_141623a60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623a60_0) == 16, "");
struct s_141623a60_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623a60_32) == 12, "");

#define s_1406a0dc0_0 class_146696f80
struct class_146696f80;
struct s_141623a60_0;

int32_t sub_141623a60(struct s_141623a60_0 *a1);
int32_t sub_141623af0(struct s_1406a0dc0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
