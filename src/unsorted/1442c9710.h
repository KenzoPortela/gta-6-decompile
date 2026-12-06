#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442c9710_32 s_140002320_36

struct s_1442c9710_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c9710_0) == 16, "");

struct s_1442c9710_0;

uint64_t sub_1442c9710(struct s_1442c9710_0 *a1);

#ifdef __cplusplus
}
#endif
