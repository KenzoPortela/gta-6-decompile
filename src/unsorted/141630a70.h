#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141630a70_33 s_1400065c0_32

struct s_141630a70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141630a70_0) == 16, "");
struct s_141630a70_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141630a70_32) == 16, "");

struct s_141630a70_0;

int32_t sub_141630a70(struct s_141630a70_0 *a1);
int32_t sub_141630b00(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
