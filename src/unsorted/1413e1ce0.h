#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413e1ce0_32 s_140001550_32
#define s_1413e1ce0_33 s_140003a10_33
#define s_1413e1ce0_34 s_140003fc0_33

struct s_1413e1ce0_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1ce0_0) == 81, "");

struct s_1413e1ce0_0;

struct s_1413e1ce0_0 *sub_1413e1ce0(struct s_1413e1ce0_0 *a1);

#ifdef __cplusplus
}
#endif
