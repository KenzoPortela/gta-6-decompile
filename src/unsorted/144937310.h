#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144937310_33 s_14010ab40_32
#define s_144937310_34 s_14010ab40_32
#define s_144937310_32 s_14036ec40_0

struct s_144937310_0 {
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[29];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144937310_0) == 48, "");

struct s_144937310_0;

int8_t sub_144937310(struct s_144937310_0 *a1);

#ifdef __cplusplus
}
#endif
