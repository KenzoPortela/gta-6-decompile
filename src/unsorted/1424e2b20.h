#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424e2b20_33 s_140007210_32
#define s_1424e2b20_34 s_14000bb40_32

struct s_1424e2b20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e2b20_0) == 16, "");
struct s_1424e2b20_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e2b20_32) == 64, "");

struct s_1424e2b20_0;

void sub_1424e2b20(struct s_1424e2b20_0 *a1);

#ifdef __cplusplus
}
#endif
