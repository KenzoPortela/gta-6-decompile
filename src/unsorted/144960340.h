#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144960340_32 s_144960260_16
#define s_144960380_0 s_140095400_0

struct s_144960340_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960340_0) == 16, "");

struct s_144960340_0;
struct s_140095400_0;

void sub_144960340(struct s_144960340_0 *a1, void *a2);
void *sub_144960380(struct s_144960380_0 *a1);

#ifdef __cplusplus
}
#endif
