#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc57c0_0 s_142badac0_0
#define s_142badac0_0 s_1400554e0_0

struct s_142bc5800_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc5800_0) == 16, "");

struct s_1400554e0_0;
struct s_142bc5800_0;

void sub_142bc57c0(struct s_142bc57c0_0 *a1, uint64_t a2);
void sub_142bc5800(struct s_142bc5800_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
