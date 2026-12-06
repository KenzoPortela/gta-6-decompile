#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439c1f00_32 s_140001440_32
#define s_1439c1f00_33 s_140001440_34
#define s_1439c1f00_34 s_140c11710_37

struct s_1439c1f00_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c1f00_0) == 16, "");

struct s_1439c1f00_0;

uint64_t sub_1439c1f00(struct s_1439c1f00_0 *a1);

#ifdef __cplusplus
}
#endif
