#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453f8780_0 s_1403484f0_0
#define s_1453f8780_32 s_140465aa0_0
#define s_1453f8780_33 s_140032130_34
#define s_1453f8780_34 s_140becc00_33
#define s_1453f8780_35 s_140007b80_0
#define s_1453f89e0_0 s_1408452c0_2
#define s_1453f89e0_1 s_140001830_35
#define s_1453f8a80_32 s_140049890_33
#define s_1453f8a80_33 s_140077e60_33

struct s_1453f8a80_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[63];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[160];
    uint16_t f0xe8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f8a80_0) == 234, "");

struct s_1403484f0_0;
struct s_1408452c0_2;
struct s_140001830_35;
struct s_1453f8a80_0;

void sub_1453f8780(struct s_1453f8780_0 *a1, uint32_t a2, uint64_t a3);
void sub_1453f89e0(struct s_1453f89e0_0 *a1, struct s_1453f89e0_1 *a2, void *a3);
void *sub_1453f8a80(struct s_1453f8a80_0 *a1);

#ifdef __cplusplus
}
#endif
