#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141993050_0 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141993050_0) == 416, "");
struct s_141993050_32 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141993050_32) == 408, "");

struct s_141993050_0;

extern uint64_t g_149e40df8;

void sub_141993050(struct s_141993050_0 *a1);

#ifdef __cplusplus
}
#endif
