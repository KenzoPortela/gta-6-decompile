#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14197e160_32 s_140117740_0

struct s_14197e160_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197e160_0) == 16, "");

struct s_14197e160_0;

int8_t sub_14197e160(struct s_14197e160_0 *a1);
int8_t sub_14197e1f0(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
