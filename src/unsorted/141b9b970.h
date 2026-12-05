#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b9b970_32 s_1400019e0_34
#define s_141b9ba00_34 s_14023cc30_33
#define s_141b9ba00_35 s_14004a9e0_33
#define s_141b9ba00_36 s_1400019e0_34

struct s_141b9ba00_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9ba00_0) == 32, "");
struct s_141b9ba00_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[95];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b9ba00_32) == 138, "");
#define s_141b9ba00_33 class_146628a10

struct s_141b9ba00_0;

extern uint32_t g_14a922d78;

uint32_t sub_141b9b970(void *a1, void *a2, uint64_t a3, uint8_t a4, uint8_t a5);
int32_t sub_141b9ba00(struct s_141b9ba00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
