#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14430bf90_1 s_14002dec0_36
#define s_14430bf90_32 s_140001440_32
#define s_14430bf90_36 s_1402d7080_32
#define s_14430bf90_39 s_140001440_34
#define s_14430bf90_40 s_140229490_36

struct s_14430bf90_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430bf90_33) == 32, "");
struct s_14430bf90_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430bf90_34) == 40, "");
struct s_14430bf90_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430bf90_35) == 48, "");
struct s_14430bf90_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430bf90_37) == 40, "");
struct s_14430bf90_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430bf90_38) == 48, "");

struct s_14002dec0_36;

int32_t class_1465d42f0__vf4(uint64_t a1, struct s_14430bf90_1 *a2);

#ifdef __cplusplus
}
#endif
