#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f87230_1 s_140008b80_1
#define s_141f87230_32 s_140001550_32
#define s_141f87230_33 s_140003a10_33
#define s_141f87230_34 s_140046740_34

struct s_141f87230_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f87230_0) == 52, "");

struct s_141f87230_0;
struct s_140008b80_1;

uint64_t sub_141f87230(struct s_141f87230_0 *a1, struct s_141f87230_1 *a2);

#ifdef __cplusplus
}
#endif
