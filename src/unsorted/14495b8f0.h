#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495b900_32 s_14001b020_1

struct s_14495b900_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495b900_0) == 16, "");

struct s_14495b900_0;

uint64_t sub_14495b8f0(uint32_t a1);
int8_t sub_14495b900(struct s_14495b900_0 *a1);

#ifdef __cplusplus
}
#endif
