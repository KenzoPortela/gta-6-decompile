#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc5020_32 s_1400f9c40_0
#define s_144fc50e0_0 s_1400f9c40_0

struct s_144fc5020_0 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc5020_0) == 336, "");

struct s_144fc5020_0;
struct s_1400f9c40_0;

int32_t sub_144fc5010(struct s_144fc5020_0 *a1);
int32_t sub_144fc5020(struct s_144fc5020_0 *a1, uint32_t a2);
int8_t sub_144fc50d0(uint8_t a1, uint32_t a2);
int8_t sub_144fc50e0(struct s_144fc50e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
