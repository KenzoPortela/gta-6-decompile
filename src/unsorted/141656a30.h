#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141656ab0_0 s_140130150_34
#define s_144dece10_1 s_1400016d0_33
#define s_145302dc0_1 s_1400016d0_33

struct s_141656ab0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[25];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656ab0_32) == 50, "");
struct s_141656d30_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[272];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[256];
    uint32_t f0x27c_32;
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[40];
    uint64_t f0x2b8_64;
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[20];
    uint16_t f0x2dc_16;
    uint8_t _pad_0x2de[1];
    uint8_t f0x2df_8;
    uint8_t _pad_0x2e0[1];
    uint8_t f0x2e1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656d30_0) == 738, "");
struct s_141656eb0_0 {
    uint8_t _pad_0x0[732];
    uint8_t f0x2dc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656eb0_0) == 733, "");

struct s_140130150_34;
struct s_141656d30_0;
struct s_141656eb0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint8_t g_149e75140[];
extern uint64_t g_149e8c698;

int32_t sub_141656a30(struct s_141656ab0_0 *a1, void *a2, struct s_144dece10_1 *a3, void *a4, uint64_t a5);
int32_t sub_141656ab0(struct s_141656ab0_0 *a1, uint64_t a2, struct s_145302dc0_1 *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7);
void sub_141656d30(struct s_141656d30_0 *a1, void *a2, uint64_t a3, struct s_145302dc0_1 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8);
void sub_141656eb0(struct s_141656eb0_0 *a1, uint8_t a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
