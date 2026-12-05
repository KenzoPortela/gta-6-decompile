#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496ab00_33 s_1400065c0_32

struct s_14496ab00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496ab00_0) == 16, "");
struct s_14496ab00_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496ab00_32) == 12, "");

struct s_14496ab00_0;

uint64_t sub_14496aaf0(void *a1, uint64_t a2);
void sub_14496ab00(struct s_14496ab00_0 *a1);

#ifdef __cplusplus
}
#endif
