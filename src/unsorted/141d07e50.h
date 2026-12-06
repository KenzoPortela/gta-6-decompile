#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d08050_2 s_140007b80_0
#define s_141d08050_32 s_14003eee0_32
#define s_141d080d0_0 s_1417297d0_0

struct s_141d07e50_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint64_t f0x38_64;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
            uint8_t _pad_0x44[20];
            uint8_t f0x58_8;
            uint8_t _pad_0x59[7];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[28];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[64];
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[4];
            uint32_t f0xe4_32;
            uint64_t f0xe8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
            uint8_t _pad1_0x44[38];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d07e50_0) == 240, "");
struct s_141d07e50_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d07e50_32) == 104, "");
struct s_141d07e50_33 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d07e50_33) == 105, "");
#define s_141d07e50_34 class_146568df0

struct s_141d07e50_0;
struct s_140007b80_0;
struct s_1417297d0_0;

void sub_141d07e50(struct s_141d07e50_0 *a1);
int32_t sub_141d07ff0(void);
void sub_141d08000(void *a1, void *a2, ...);
uint64_t sub_141d08050(uint64_t a1, uint32_t a2, struct s_141d08050_2 *a3);
void sub_141d080d0(struct s_141d080d0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
