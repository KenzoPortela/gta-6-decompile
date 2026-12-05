#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440b6000_32 s_14013fff0_0
#define s_1440b6620_0 s_14013fff0_0
#define s_1440b6000_36 s_1401424c0_35
#define s_1440b6000_33 s_1421c39c0_33
#define s_1440b6000_34 s_1421de9a0_34
#define s_1440b6000_35 s_1421de9a0_35
#define s_1440b5d80_32 s_140c99400_33
#define s_1440b5d80_33 s_14003d350_40
#define s_1440b5f00_32 s_140006c10_32
#define s_1440b5fc0_0 s_1400065c0_32
#define s_1440b5fc0_32 s_14000b5b0_33
#define s_1440b6290_1 s_14003aff0_32
#define s_1440b6290_33 s_140001440_34
#define s_1440b6290_34 s_140001440_34
#define s_1440b6290_35 s_140001440_34
#define s_1440b6290_36 s_140001440_34
#define s_1440b6290_37 s_1401aded0_32
#define s_1440b6620_32 s_140001440_34
#define s_1440b6620_33 s_140001440_34
#define s_1440b6780_32 s_140006c10_32

struct s_1440b6290_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440b6290_0) == 16, "");
struct s_1440b6290_32 {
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
_Static_assert(sizeof(struct s_1440b6290_32) == 452, "");

struct s_14179e3c0_0;
struct s_1400065c0_32;
struct s_1440b6290_0;
struct s_14003aff0_32;
struct s_14013fff0_0;

void sub_1440b5d80(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
void sub_1440b5ee0(struct s_14179e3c0_0 *a1);
void sub_1440b5ef0(struct s_14179e3c0_0 *a1);
void sub_1440b5f00(struct s_14179e3c0_0 *a1);
int8_t sub_1440b5fc0(struct s_1440b5fc0_0 *a1, uint16_t a2);
int32_t sub_1440b6000(void *a1);
void sub_1440b6290(struct s_1440b6290_0 *a1, struct s_1440b6290_1 *a2);
void sub_1440b6620(struct s_1440b6620_0 *a1, int32_t a2);
void sub_1440b6780(struct s_14179e3c0_0 *a1);

#ifdef __cplusplus
}
#endif
