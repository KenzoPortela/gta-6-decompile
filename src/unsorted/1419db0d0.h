#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419db0d0_0 s_14050c330_0
#define s_1419db0d0_1 s_14108abf0_1
#define s_1419db0d0_32 s_140596da0_50
#define s_1419db0d0_34 s_140dab070_32
#define s_14108abf0_1 s_140007b80_0

struct s_1419db0d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419db0d0_33) == 16, "");

struct s_14050c330_0;
struct s_140007b80_0;

int32_t sub_1419db0d0(struct s_1419db0d0_0 *a1, struct s_1419db0d0_1 *a2);

#ifdef __cplusplus
}
#endif
