#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a68150_0 s_141a680e0_0
#define s_141a680e0_32 s_140001550_32
#define s_141a680e0_33 s_140003a10_33
#define s_141a680e0_34 s_140003fc0_33

struct s_141a680e0_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint16_t f0x2d_16;
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a680e0_0) == 48, "");

struct s_141a680e0_0;
struct s_141a680e0_0;

struct s_141a680e0_0 *sub_141a680e0(struct s_141a680e0_0 *a1);
int32_t sub_141a68150(struct s_141a68150_0 *a1);

#ifdef __cplusplus
}
#endif
