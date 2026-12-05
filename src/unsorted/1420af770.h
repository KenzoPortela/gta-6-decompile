#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420af770_32 s_1400016d0_33
#define s_1420af770_0 s_14050b920_0
#define s_1420af770_1 s_140001440_32
#define s_1420af770_34 s_14026bf10_0
#define s_1420af770_35 s_1401f7500_74

struct s_1420af770_33 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420af770_33) == 4224, "");

struct s_14050b920_0;
struct s_140001440_32;

extern uint32_t g_14a9ad8bc;

int8_t sub_1420af770(struct s_1420af770_0 *a1, struct s_1420af770_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
