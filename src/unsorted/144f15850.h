#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f15db0_1 s_1400262f0_0

struct s_144f15850_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2484];
    uint8_t f0x9b8_8;
    uint8_t f0x9b9_8;
    uint8_t f0x9ba_8;
    uint8_t f0x9bb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f15850_32) == 2492, "");
struct s_144f15db0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[2400];
            uint32_t f0x978_32;
            uint8_t _pad_0x97c[4];
            uint64_t f0x980_64;
            uint8_t _pad_0x988[24];
            uint32_t f0x9a0_32;
            uint32_t f0x9a4_32;
            uint32_t f0x9a8_32;
            uint32_t f0x9ac_32;
            uint32_t f0x9b0_32;
            uint32_t f0x9b4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2480];
            uint64_t f0x9b0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f15db0_0) == 2488, "");

struct s_144f15db0_0;
struct s_1400262f0_0;

extern uint8_t g_14928e608[];
extern uint8_t g_14928efb4[];
extern uint8_t g_14928efb8[];

void sub_144f15850(void);
int8_t sub_144f15cd0(uint32_t a1);
int8_t sub_144f15d00(uint32_t a1);
int8_t sub_144f15d30(uint32_t a1);
int8_t sub_144f15d70(uint32_t a1);
void sub_144f15db0(struct s_144f15db0_0 *a1, struct s_144f15db0_1 *a2);

#ifdef __cplusplus
}
#endif
