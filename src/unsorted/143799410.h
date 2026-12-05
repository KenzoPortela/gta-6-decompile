#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143799410_1 s_140086830_43
#define s_143799410_32 s_140001440_32
#define s_143799410_38 s_140293fa0_33
#define s_143799410_40 s_140001440_32
#define s_143799410_41 s_140001440_34

struct s_143799410_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143799410_33) == 152, "");
struct s_143799410_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143799410_34) == 40, "");
struct s_143799410_35 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[801];
    uint8_t f0x351_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143799410_35) == 850, "");
struct s_143799410_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143799410_36) == 48, "");
struct s_143799410_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143799410_37) == 24, "");
struct s_143799410_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143799410_39) == 24, "");

struct s_140086830_43;

int32_t class_14650be50__vf5(uint64_t a1, struct s_143799410_1 *a2);

#ifdef __cplusplus
}
#endif
