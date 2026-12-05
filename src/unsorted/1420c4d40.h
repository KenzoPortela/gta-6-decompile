#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c4d40_32 s_1400016d0_33
#define s_1420c4d40_1 s_14002dec0_36
#define s_1420c4d40_37 s_1402d7080_32
#define s_1420c4d40_38 s_140001440_34
#define s_1420c4d40_39 s_1402137d0_37

struct s_1420c4d40_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c4d40_33) == 32, "");
struct s_1420c4d40_34 {
    uint8_t _pad_0x0[1382];
    uint8_t f0x566_8;
    uint8_t _pad_0x567[145];
    uint32_t f0x5f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c4d40_34) == 1532, "");
struct s_1420c4d40_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c4d40_35) == 40, "");
struct s_1420c4d40_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c4d40_36) == 48, "");

struct s_14002dec0_36;

int32_t class_1465c69c0__vf4(uint64_t a1, struct s_1420c4d40_1 *a2);

#ifdef __cplusplus
}
#endif
