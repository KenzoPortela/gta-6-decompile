#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ecebc0_0 s_14007ba80_0

struct s_144ecea30_0 {
    uint8_t _pad_0x0[12296];
    uint32_t f0x3008_32;
    uint8_t _pad_0x300c[4];
    uint32_t f0x3010_32;
    uint32_t f0x3014_32;
    uint32_t f0x3018_32;
    uint8_t _pad_0x301c[4];
    uint64_t f0x3020_64;
    uint64_t f0x3028_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecea30_0) == 12336, "");

struct s_144ecea30_0;
struct s_14007ba80_0;

extern uint16_t g_149af4f30;

void sub_144ecea30(struct s_144ecea30_0 *a1);
int32_t sub_144ecebc0(struct s_144ecebc0_0 *a1);

#ifdef __cplusplus
}
#endif
