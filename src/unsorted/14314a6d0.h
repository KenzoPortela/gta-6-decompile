#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314a6d0_0 s_14023cbc0_0
#define s_14314a780_0 s_14023cbc0_0
#define s_14314a780_33 s_14023d040_32
#define s_14314ac50_37 s_14023dde0_0
#define s_14314ac50_0 s_140246e20_0
#define s_14314ac50_32 s_140247060_33
#define s_14314a780_32 s_140245e50_0
#define s_14314a780_34 s_140133910_0
#define s_14314a780_35 s_140246db0_0
#define s_14314ac50_33 s_140e90860_32
#define s_14314ac50_34 s_140c18350_32
#define s_14314ac50_35 s_1400b1780_35

struct s_14314a780_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
            uint64_t f0x24_64;
            uint64_t f0x2c_64;
            uint8_t _pad_0x34[260];
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[1];
            uint8_t f0x13d_8;
            uint8_t _pad_0x13e[2];
            uint8_t f0x140_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[312];
            uint64_t f0x138_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314a780_3) == 321, "");
struct s_14314a780_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314a780_36) == 144, "");
struct s_14314ac50_36 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314ac50_36) == 72, "");
struct s_14314ac50_38 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[260];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314ac50_38) == 320, "");

struct s_14023cbc0_0;
struct s_14023cbc0_0;
struct s_14314a780_3;
struct s_140246e20_0;

uint64_t sub_14314a6d0(struct s_14314a6d0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4);
int32_t sub_14314a780(struct s_14314a780_0 *a1, uint32_t a2, uint32_t a3, struct s_14314a780_3 *a4, uint8_t a5);
int8_t sub_14314ac50(struct s_14314ac50_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
