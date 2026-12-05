#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e99940_0 s_140052c00_37
#define s_144e99940_32 s_1400095a0_32
#define s_144e99940_39 s_140014250_35
#define s_144e99940_40 s_1409a5220_0
#define s_144e99bf0_32 s_140077fc0_33
#define s_145068250_0 s_14003afa0_32

struct s_144e99940_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t _pad_0x2a[6];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e99940_1) == 64, "");
struct s_144e99940_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e99940_33) == 64, "");
struct s_144e99940_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e99940_34) == 64, "");
struct s_144e99940_35 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e99940_35) == 176, "");
struct s_144e99940_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[26];
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e99940_36) == 83, "");
struct s_144e99940_37 {
    uint8_t _pad_0x0[622];
    uint8_t f0x26e_8;
    uint8_t _pad_0x26f[693];
    uint32_t f0x524_32;
    uint64_t f0x528_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e99940_37) == 1328, "");
struct s_144e99940_38 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e99940_38) == 176, "");

struct s_14005b720_0;
struct s_140052c00_37;
struct s_144e99940_1;
struct s_14003afa0_32;

int32_t sub_144e99940(struct s_144e99940_0 *a1, struct s_144e99940_1 *a2, struct s_145068250_0 *a3, struct s_14005b720_0 *a4, uint64_t a5);
int8_t sub_144e99bf0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
