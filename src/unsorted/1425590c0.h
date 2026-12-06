#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425590c0_16 s_1405906d0_36
#define s_1425590c0_32 s_140001440_32
#define s_1425590c0_33 s_140002320_36
#define s_1425590c0_34 s_1400019e0_34
#define s_1425590c0_35 s_140002320_36

struct s_1425590c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425590c0_0) == 16, "");

struct s_1425590c0_0;
struct s_1405906d0_36;

struct s_1425590c0_16 *sub_1425590c0(struct s_1425590c0_0 *a1);

#ifdef __cplusplus
}
#endif
