#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145885300_33 s_1400065c0_32

struct s_145885300_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145885300_0) == 16, "");
struct s_145885300_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145885300_32) == 12, "");

struct s_145885300_0;

int8_t sub_145885300(struct s_145885300_0 *a1);
uint64_t sub_145885390(void *a1, float a2);

#ifdef __cplusplus
}
#endif
