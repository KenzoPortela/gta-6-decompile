#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e9d260_0 s_14002cb00_34
#define s_144e9d260_32 s_1400b6b80_33
#define s_144e9d290_3 s_140095b40_1
#define s_144e9d290_32 s_140040120_33
#define s_144e9d290_34 s_144e9d290_33
#define s_144e9d290_35 s_144e9d290_33

struct s_144e9ce90_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[4];
    uint8_t f0xa4_8;
    uint8_t f0xa5_8;
    uint8_t _pad_0xa6[50];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[4];
    uint8_t f0xec_8;
    uint8_t f0xed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9ce90_1) == 238, "");
struct s_144e9d060_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[162];
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9d060_1) == 218, "");
struct s_144e9d290_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[4];
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9d290_33) == 56, "");
#define s_144e9d060_0 class_14646f650

struct class_14646f650;
struct s_144e9ce90_1;
struct s_144e9d060_1;
struct s_14002cb00_34;
struct s_140095b40_1;

void sub_144e9ce90(struct class_14646f650 *a1, struct s_144e9ce90_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7);
void sub_144e9d060(struct class_14646f650 *a1, struct s_144e9d060_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
int32_t sub_144e9d260(struct s_144e9d260_0 *a1);
void sub_144e9d290(uint32_t a1, uint64_t a2, uint32_t a3, struct s_144e9d290_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7);
void *sub_144e9d650(void *a1, uint8_t a2, uint32_t a3);
uint64_t sub_144e9d670(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
