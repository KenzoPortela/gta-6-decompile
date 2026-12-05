#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c4860_1 s_14002dec0_36
#define s_1420c4860_35 s_1402d7080_32
#define s_1420c4860_36 s_140001440_34
#define s_1420c4860_37 s_140007210_32
#define s_1420c4860_38 s_1402137d0_37

struct s_1420c4860_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c4860_32) == 32, "");
struct s_1420c4860_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c4860_33) == 40, "");
struct s_1420c4860_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c4860_34) == 48, "");

struct s_14002dec0_36;

uint64_t class_1465d4230__vf4(uint64_t a1, struct s_1420c4860_1 *a2);

#ifdef __cplusplus
}
#endif
