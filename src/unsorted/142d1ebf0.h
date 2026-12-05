#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d1ec70_32 s_140001550_32
#define s_142d1ec70_33 s_140350c70_33
#define s_142d1ec70_34 s_140068c00_35
#define s_142d1ec70_35 s_140003a10_33
#define s_142d1edb0_32 s_140040120_33
#define s_142d1f0b0_32 s_140001550_32
#define s_142d1f0b0_33 s_140003a10_33
#define s_142d1f0b0_34 s_140003a10_33
#define s_142d1f5e0_32 s_140001550_32
#define s_142d1f5e0_33 s_140003a10_33
#define s_142d1f5e0_34 s_140003a10_33
#define s_142d1f5e0_35 s_140003fc0_33
#define s_142d1f740_32 s_140001550_32
#define s_142d1f740_33 s_140003a10_33
#define s_142b1d680_0 s_14025cfe0_0

struct s_142d1ebf0_32 {
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1ebf0_32) == 97, "");
#define s_142d1ebf0_0 class_14636b720

struct class_14636b4e0;
struct class_146536b90;
struct s_14025cfe0_0;

extern const uint8_t g_146536b90[];

void sub_142d1ebf0(struct class_14636b4e0 *a1, struct s_142b1d680_0 *a2, uint8_t a3);
void sub_142d1ec70(void *a1, uint32_t a2);
void sub_142d1edb0(void *a1, void *a2);
void sub_142d1f0b0(void *a1, struct s_142b1d680_0 *a2);
void *sub_142d1f5e0(void *a1);

#ifdef __cplusplus
}
#endif
