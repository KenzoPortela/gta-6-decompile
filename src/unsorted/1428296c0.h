#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142829c00_0 s_141d06bf0_0
#define s_14282a550_1 s_141d06bf0_0
#define s_14282a550_32 s_141d06bf0_0
#define s_14282a8e0_0 s_141d06bf0_0
#define s_14282a8e0_1 s_141d06bf0_0
#define s_142829c00_32 s_1400f9050_43
#define s_14282a8e0_32 s_1400f9050_43
#define s_14282a8e0_33 s_142829c00_33
#define s_14282a8e0_34 s_142829c00_33
#define s_14282a8e0_35 s_140001830_35
#define s_14282a8e0_36 s_1400f9050_43

struct s_142829c00_33 {
    uint8_t _pad_0x0[31];
    uint64_t f0x1f_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142829c00_33) == 39, "");
struct s_14282a550_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14282a550_0) == 16, "");
struct s_14282b7c0_3 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[25];
    uint64_t f0x1d_64;
    uint8_t _pad_0x25[27];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[71];
    uint64_t f0x8f_64;
    uint8_t _pad_0x97[1];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[7];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
    uint8_t _pad_0xca[6];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[7];
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14282b7c0_3) == 226, "");

struct s_141d06bf0_0;
struct s_14282a550_0;
struct s_141d06bf0_0;
struct s_141d06bf0_0;
struct s_141d06bf0_0;
struct s_14282b7c0_3;

void sub_1428296c0(void *a1, void *a2);
void sub_142829c00(struct s_142829c00_0 *a1, void *a2);
struct s_14282a550_0 *sub_14282a550(struct s_14282a550_0 *a1, struct s_14282a550_1 *a2, void *a3);
void sub_14282a8e0(struct s_14282a8e0_0 *a1, struct s_14282a8e0_1 *a2);
uint64_t sub_14282b7c0(void *a1, int64_t a2, uint64_t a3, struct s_14282b7c0_3 *a4);

#ifdef __cplusplus
}
#endif
