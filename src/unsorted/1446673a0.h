#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446673a0_32 s_1400016d0_33
#define s_1446676c0_32 s_1400016d0_33
#define s_1446678f0_32 s_1400016d0_33
#define s_144667a90_0 s_1400016d0_33
#define s_1446673a0_37 s_14002cd70_0
#define s_1446673a0_36 s_1400643a0_34
#define s_1446673a0_33 s_1401f7500_45
#define s_144667820_0 s_141416e10_0
#define s_144667ce0_0 s_141416e10_0
#define s_144667940_32 s_141fd8910_0
#define s_1446673a0_34 s_140003c30_33
#define s_1446673a0_35 s_1404f8660_32
#define s_1446673a0_38 s_14047a810_16
#define s_144667640_2 s_14006a130_0
#define s_1446676c0_33 s_140001440_32
#define s_1446676c0_34 s_1400705e0_33
#define s_1446676c0_35 s_140014250_35
#define s_1446676c0_36 s_1402340c0_33
#define s_144667820_33 s_14005d3e0_43
#define s_144667820_34 s_1402f3050_36
#define s_144667940_33 s_140014250_35
#define s_144667940_34 s_1402340c0_33
#define s_144667a90_32 s_1401004e0_37
#define s_144667ab0_32 s_140001550_32
#define s_144667ab0_34 s_140003a10_33
#define s_144667ab0_35 s_140003a10_33
#define s_144667ab0_36 s_140003a10_33
#define s_144667ab0_37 s_140003a10_33
#define s_144667ab0_38 s_140003a10_33
#define s_144667ab0_39 s_140003a10_33
#define s_144667ce0_32 s_140001550_32
#define s_144667ce0_34 s_140003a10_33
#define s_144667ce0_35 s_140003fc0_33
#define s_140a34d00_2 s_1400016d0_33
#define s_144fe47a0_0 s_1400016d0_33

struct s_144667640_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2460];
    uint32_t f0xa70_32;
    uint8_t _pad_0xa74[185];
    uint8_t f0xb2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144667640_32) == 2862, "");
struct s_144667940_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144667940_0) == 16, "");
struct s_144667ab0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[196];
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[86];
    uint8_t f0x133_8;
    uint8_t _pad_0x134[180];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144667ab0_33) == 496, "");
#define s_144667820_32 class_1462e6510
#define s_1446676c0_1 class_1463ca1c0
#define s_144667ce0_33 class_146628a10
#define s_1446679c0_0 class_14665cbc0

struct class_14665cbc0;
struct s_1400016d0_33;
struct s_14006a130_0;
#define s_1446676c0_1 class_1463ca1c0
struct class_1463ca1c0;
struct s_144667940_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_149e3f644;

void sub_144667820(struct class_14665cbc0 *a1, uint8_t a2);
void sub_1446678f0(void *a1);
uint64_t sub_144667940(struct s_144667940_0 *a1);
void sub_1446679c0(struct class_14665cbc0 *a1);
void sub_144667a60(void *a1);
void sub_144667a90(struct s_144667a90_0 *a1, uint32_t a2);
void sub_144667ab0(void *a1);
void sub_144667ce0(struct class_14665cbc0 *a1, struct s_140a34d00_2 *a2);
void sub_144667eb0(struct class_14665cbc0 *a1, struct s_144fe47a0_0 *a2);

#ifdef __cplusplus
}
#endif
