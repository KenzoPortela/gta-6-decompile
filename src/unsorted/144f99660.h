#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f99710_0 s_1400fc120_0

struct s_144f996a0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f996a0_0) == 26, "");

struct s_144f996a0_0;
struct s_1400fc120_0;

void sub_144f99660(void);
void sub_144f996a0(struct s_144f996a0_0 *a1);
void sub_144f996d0(struct s_144f99710_0 *a1, uint16_t a2);
void sub_144f99710(struct s_144f99710_0 *a1);

#ifdef __cplusplus
}
#endif
