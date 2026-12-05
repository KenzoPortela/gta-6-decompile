#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141be68f0_0 s_140d76970_0
#define s_141be68f0_32 s_14000b5b0_33
#define s_141be6c10_0 s_140004ce0_1

struct s_141be68f0_33 {
    uint8_t _pad_0x0[10872];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[580];
    uint64_t f0x2cc0_64;
    uint8_t _pad_0x2cc8[4];
    uint32_t f0x2ccc_32;
    uint8_t _pad_0x2cd0[752];
    uint32_t f0x2fc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be68f0_33) == 12228, "");

struct s_140d76970_0;
struct s_140004ce0_1;

int32_t sub_141be68f0(struct s_141be68f0_0 *a1);
struct s_141be6c10_0 *sub_141be6c10(struct s_141be6c10_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
