#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144389410_32 s_1402c8430_33

struct s_144389410_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144389410_0) == 40, "");

struct s_1401b3800_1;
struct s_144389410_0;

int32_t sub_144389410(struct s_144389410_0 *a1, struct s_1401b3800_1 *a2);

#ifdef __cplusplus
}
#endif
