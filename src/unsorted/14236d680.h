#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14236d680_1 s_14006a130_0

struct s_14236d680_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14236d680_0) == 32, "");

struct s_14236d680_0;
struct s_14006a130_0;

int8_t sub_14236d680(struct s_14236d680_0 *a1, struct s_14236d680_1 *a2);

#ifdef __cplusplus
}
#endif
