#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dfbbb0_33 s_140001830_35

struct s_143dfbbb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfbbb0_0) == 16, "");
struct s_143dfbbb0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfbbb0_32) == 20, "");

struct s_143dfbbb0_0;

uint64_t sub_143dfbb80(void *a1, uint64_t a2, uint64_t a3);
void sub_143dfbbb0(struct s_143dfbbb0_0 *a1);

#ifdef __cplusplus
}
#endif
