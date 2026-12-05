#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aee780_32 s_1400016d0_33
#define s_141aee780_0 s_140007b80_0
#define s_141aee780_36 s_140293fa0_33
#define s_141aee780_40 s_140293fa0_33
#define s_141aee780_42 s_140057c80_38

struct s_141aee780_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aee780_33) == 128, "");
struct s_141aee780_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aee780_34) == 48, "");
struct s_141aee780_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aee780_35) == 24, "");
struct s_141aee780_37 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aee780_37) == 128, "");
struct s_141aee780_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aee780_38) == 48, "");
struct s_141aee780_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aee780_39) == 282, "");
struct s_141aee780_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aee780_41) == 24, "");

struct s_140007b80_0;

int32_t sub_141aee780(struct s_141aee780_0 *a1, uint32_t a2, int32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
