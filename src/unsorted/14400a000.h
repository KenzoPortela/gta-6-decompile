#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14400a000_32 s_14013fff0_0
#define s_14400a620_0 s_14013fff0_0
#define s_14400a000_36 s_1401424c0_35
#define s_14400a000_33 s_1421c39c0_33
#define s_14400a000_34 s_1421de9a0_34
#define s_14400a000_35 s_1421de9a0_35
#define s_14400a290_1 s_14003aff0_32
#define s_14400a290_33 s_140001440_34
#define s_14400a290_34 s_140001440_34
#define s_14400a290_35 s_140001440_34
#define s_14400a290_36 s_140001440_34
#define s_14400a290_37 s_1401aded0_32
#define s_14400a620_32 s_140001440_34
#define s_14400a620_33 s_140001440_34

struct s_14400a290_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14400a290_0) == 16, "");
struct s_14400a290_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[14];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[168];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[40];
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint8_t _pad_0x118[56];
            uint64_t f0x150_64;
            uint8_t _pad_0x158[58];
            uint16_t f0x192_16;
            uint8_t _pad_0x194[12];
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint32_t f0x1a8_32;
            uint8_t _pad_0x1ac[4];
            uint64_t f0x1b0_64;
            uint64_t f0x1b8_64;
            uint32_t f0x1c0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14400a290_32) == 452, "");

struct s_14400a290_0;
struct s_14003aff0_32;
struct s_14013fff0_0;

int32_t sub_14400a000(void *a1);
void sub_14400a290(struct s_14400a290_0 *a1, struct s_14400a290_1 *a2);
void sub_14400a620(struct s_14400a620_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
