#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433cc300_32 s_140001440_32

struct s_1433cc300_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433cc300_0) == 12, "");

struct s_1433cc300_0;

uint64_t sub_1433cc300(struct s_1433cc300_0 *a1);

#ifdef __cplusplus
}
#endif
