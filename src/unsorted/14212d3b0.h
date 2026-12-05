#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212d3b0_32 s_14010ab40_32
#define s_14212d3b0_33 s_14010ab40_32
#define s_14212d3b0_0 s_14036ec40_0
#define s_14212d3b0_34 s_140218410_32
#define s_14212d3b0_35 s_14016fd00_40
#define s_14212d3b0_36 s_14047fdb0_32
#define s_14212d3b0_39 s_14001de10_33

struct s_14212d3b0_37 {
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[15007];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212d3b0_37) == 15160, "");
struct s_14212d3b0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212d3b0_38) == 15160, "");

struct class_146697e90;

uint64_t sub_14212d3b0(struct class_146697e90 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
