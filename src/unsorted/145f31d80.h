#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f31d80_32 s_14010ab40_32
#define s_145f31d80_33 s_14010ab40_32
#define s_145f31d80_0 s_14036ec40_0
#define s_145f31d80_34 s_140218410_32
#define s_145f31d80_36 s_1413721c0_36

struct s_145f31d80_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f31d80_35) == 56, "");

struct s_14036ec40_0;

int32_t sub_145f31d80(struct s_145f31d80_0 *a1);

#ifdef __cplusplus
}
#endif
