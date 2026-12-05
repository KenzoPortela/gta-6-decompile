#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430621c0_32 s_14056acb0_35
#define s_1430621c0_33 s_14000bb80_34
#define s_1430621c0_35 s_140001830_35
#define s_1430621c0_36 s_140014c20_0
#define s_1430621c0_37 s_14000bb80_34
#define s_1430621c0_38 s_1400065c0_32

struct s_1430620b0_0 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430620b0_0) == 41, "");
struct s_1430621c0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
    uint16_t f0x4e_16;
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430621c0_0) == 85, "");
struct s_1430621c0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430621c0_34) == 42, "");
#define s_1430621c0_1 class_1462e6510

#define s_142f8cad0_1 class_1462e6510
struct class_1462e6510;
struct s_1430620b0_0;
struct s_1430621c0_0;
#define s_1430621c0_1 class_1462e6510
struct class_1462e6510;

int32_t sub_1430620b0(struct s_1430620b0_0 *a1, struct s_142f8cad0_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6);
void sub_1430621a0(void *a1, struct s_142f8cad0_1 *a2, uint64_t a3, void *a4);
int32_t sub_1430621c0(struct s_1430621c0_0 *a1, struct s_1430621c0_1 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
