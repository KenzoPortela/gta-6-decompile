#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a19e40_33 s_140c14570_0
#define s_142a19e40_32 s_140001550_32
#define s_142a19e40_34 s_140004ce0_1
#define s_142a19e40_35 s_140aede00_33
#define s_142a19e40_37 s_140307320_34
#define s_142a19e40_38 s_140aede00_36
#define s_142a19e40_39 s_140060340_1
#define s_142a19e40_40 s_1401004e0_37

struct s_142a19e40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a19e40_0) == 32, "");
struct s_142a19e40_36 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a19e40_36) == 78098, "");

struct s_142a19e40_0;

uint64_t sub_142a19e40(struct s_142a19e40_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
