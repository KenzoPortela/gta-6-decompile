#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b6b0d0_0 s_1400016d0_33
#define s_142b6b280_0 s_1400016d0_33
#define s_142b6bba0_0 s_1400016d0_33
#define s_142b6bba0_1 s_1400016d0_33
#define s_142b6c0c0_0 s_1400016d0_33
#define s_142b6b0d0_32 s_140302130_0
#define s_142b6b280_32 s_140001550_32
#define s_142b6b280_34 s_1401ee9a0_33
#define s_142b6b280_35 s_1401a5af0_34
#define s_142b6b280_36 s_1400095a0_32
#define s_142b6b280_38 s_1401aded0_32
#define s_142b6b280_39 s_140003fc0_33
#define s_142b6b280_40 s_140003a10_33
#define s_142b6bba0_32 s_142865500_32
#define s_142b6bba0_33 s_14000bb80_34
#define s_142b6bba0_35 s_1400dd220_37
#define s_142b6c0c0_1 s_1401004e0_33
#define s_142b6c0c0_32 s_140019720_34
#define s_142b6c0c0_34 s_140054fa0_32
#define s_142b6c0c0_35 s_14003d350_38

struct s_142b6b090_32 {
    uint8_t _pad_0x0[816];
    uint32_t f0x330_32;
    uint8_t f0x334_8;
    uint8_t _pad_0x335[187];
    uint32_t f0x3f0_32;
    uint8_t f0x3f4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6b090_32) == 1013, "");
struct s_142b6b0d0_33 {
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[143];
    uint16_t f0x130_16;
    uint8_t _pad_0x132[3];
    uint8_t f0x135_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6b0d0_33) == 310, "");
struct s_142b6b280_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6b280_33) == 24, "");
struct s_142b6b280_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
    uint8_t _pad_0x156[99];
    uint8_t f0x1b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6b280_37) == 442, "");
struct s_142b6bba0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6bba0_2) == 37, "");
struct s_142b6bba0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6bba0_34) == 24, "");
struct s_142b6c0c0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6c0c0_33) == 144, "");
#define s_142b6c1f0_32 class_146628a10

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_142b6bba0_2;
struct s_1400016d0_33;
struct s_1401004e0_33;

void *sub_142b6b090(uint32_t a1);
uint64_t sub_142b6b0d0(struct s_142b6b0d0_0 *a1, uint8_t a2, void *a3);
void sub_142b6b280(struct s_142b6b280_0 *a1, uint8_t a2);
void sub_142b6bb50(void *a1);
int32_t sub_142b6bba0(struct s_142b6bba0_0 *a1, struct s_142b6bba0_1 *a2, struct s_142b6bba0_2 *a3);
uint64_t sub_142b6c0c0(struct s_142b6c0c0_0 *a1, struct s_142b6c0c0_1 *a2);
void sub_142b6c1f0(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
