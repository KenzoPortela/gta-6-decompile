#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14194d230_32 s_1400016d0_33
#define s_14194d230_33 s_1401eb240_34
#define s_14194d230_35 s_1401eb240_34
#define s_14194d230_34 s_140007b80_0
#define s_14194d230_37 s_1400b1780_35
#define s_14194d230_39 s_1400b1780_35

struct s_14194d230_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[596];
    uint32_t f0x25c_32;
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194d230_0) == 616, "");
struct s_14194d230_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194d230_36) == 24, "");
struct s_14194d230_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194d230_38) == 24, "");

struct s_14194d230_0;

void *sub_14194d230(struct s_14194d230_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
