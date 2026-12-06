#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f5de60_36 s_140004430_0
#define s_144f5d9d0_1 s_1435a6030_1
#define s_144f5da20_16 s_1400c4de0_33
#define s_144f5da20_32 s_140001550_32
#define s_144f5db00_0 s_14078b230_32
#define s_144f5db00_32 s_140001550_32
#define s_144f5db00_33 s_140031a00_38
#define s_144f5db00_35 s_140003a10_33
#define s_144f5dc60_32 s_140001550_32
#define s_144f5dc60_33 s_140003a10_33
#define s_144f5dc60_35 s_140003a10_33
#define s_144f5dc60_36 s_140003a10_33
#define s_144f5dc60_37 s_140003a10_33
#define s_144f5dc60_38 s_140003a10_33
#define s_144f5dc60_39 s_140003a10_33
#define s_144f5de40_32 s_140001550_32
#define s_144f5de60_32 s_140001550_32
#define s_144f5de60_34 s_140003a10_33
#define s_144f5de60_35 s_140003a10_33
#define s_144f5de60_37 s_140003a10_33
#define s_144f5de60_38 s_140003a10_33

struct s_144f5db00_34 {
    uint8_t _pad_0x0[2424];
    uint32_t f0x978_32;
    uint8_t f0x97c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5db00_34) == 2429, "");
struct s_144f5dc60_34 {
    uint8_t _pad_0x0[2424];
    uint32_t f0x978_32;
    uint8_t f0x97c_8;
    uint8_t _pad_0x97d[2307];
    uint8_t f0x1280_8;
    uint8_t _pad_0x1281[15];
    uint32_t f0x1290_32;
    uint8_t f0x1294_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5dc60_34) == 4757, "");
struct s_144f5de40_33 {
    uint8_t _pad_0x0[1971];
    uint8_t f0x7b3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5de40_33) == 1972, "");
struct s_144f5de60_33 {
    uint8_t _pad_0x0[2424];
    uint32_t f0x978_32;
    uint8_t _pad_0x97c[2348];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5de60_33) == 4800, "");

struct s_1400c5130_0;
struct s_1435a6030_1;
struct s_1400c4de0_33;
struct s_14078b230_32;

void sub_144f5d9d0(struct s_1400c5130_0 *a1, struct s_144f5d9d0_1 *a2);
struct s_144f5da20_16 *sub_144f5da20(uint32_t a1);
void sub_144f5da40(struct s_144f5db00_0 *a1);
uint64_t sub_144f5da70(struct s_144f5db00_0 *a1);
uint64_t sub_144f5db00(struct s_144f5db00_0 *a1);
void sub_144f5dc60(void);
int8_t sub_144f5de40(void);
void sub_144f5de60(void);

#ifdef __cplusplus
}
#endif
