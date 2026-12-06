#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442f6fa0_32 s_140014c20_0
#define s_1442f6fa0_33 s_1413991f0_32

struct s_1442f6fa0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f6fa0_0) == 32, "");

struct s_1442f6fa0_0;

uint64_t sub_1442f6fa0(struct s_1442f6fa0_0 *a1);

#ifdef __cplusplus
}
#endif
