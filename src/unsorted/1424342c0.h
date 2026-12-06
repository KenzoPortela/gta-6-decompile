#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424342c0_0 s_140005030_32
#define s_1424342c0_1 s_140001550_33
#define s_1424342c0_32 s_1400193b0_32
#define s_1424342c0_34 s_1403b4f50_33

struct s_1424342c0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424342c0_33) == 56, "");

struct s_140005030_32;
struct s_140001550_33;

struct s_1424342c0_0 *sub_1424342c0(struct s_1424342c0_0 *a1, struct s_1424342c0_1 *a2);

#ifdef __cplusplus
}
#endif
