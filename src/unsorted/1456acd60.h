#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456acd60_0 s_14024a040_34
#define s_1456acd60_32 s_1401004e0_33

struct s_1456acd60_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456acd60_1) == 16, "");

struct s_14024a040_34;
struct s_1456acd60_1;

uint64_t sub_1456acd60(struct s_1456acd60_0 *a1, struct s_1456acd60_1 *a2);

#ifdef __cplusplus
}
#endif
