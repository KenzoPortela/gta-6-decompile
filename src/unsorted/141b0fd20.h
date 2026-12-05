#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b0fd20_0 s_14003d350_38
#define s_141b0fd20_32 s_14001a900_38

struct s_141b0fd20_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b0fd20_1) == 24, "");

struct s_14003d350_38;
struct s_141b0fd20_1;

int8_t sub_141b0fd20(struct s_141b0fd20_0 *a1, struct s_141b0fd20_1 *a2);

#ifdef __cplusplus
}
#endif
