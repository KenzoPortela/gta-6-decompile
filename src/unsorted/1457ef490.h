#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457ef490_0 s_1400016d0_33
#define s_1457ef490_33 s_1400019e0_34
#define s_1457ef490_34 s_14003d350_38
#define s_1457ef490_35 s_1400019e0_34
#define s_1457ef660_0 s_1400155c0_1

struct s_1457ef490_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[195];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[12];
    uint8_t f0x10c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457ef490_32) == 269, "");

struct s_1400016d0_33;
struct s_1400155c0_1;

void sub_1457ef490(struct s_1457ef490_0 *a1, float a2);
void sub_1457ef660(struct s_1457ef660_0 *a1, void *a2);
void sub_1457ef830(uint32_t a1);

#ifdef __cplusplus
}
#endif
