#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14554dca0_0 s_141cf0e80_0
#define s_14554dca0_1 s_142255eb0_0
#define s_14554dca0_33 s_1452a8ff0_33

struct s_14554dca0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14554dca0_32) == 26, "");

struct s_141cf0e80_0;
struct s_142255eb0_0;

void sub_14554dca0(struct s_14554dca0_0 *a1, struct s_14554dca0_1 *a2);

#ifdef __cplusplus
}
#endif
