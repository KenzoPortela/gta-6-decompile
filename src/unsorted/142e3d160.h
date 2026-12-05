#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e3e260_0 s_1400016d0_33
#define s_142e3d750_0 s_14000d780_1
#define s_142e3d160_0 s_140001550_33
#define s_142e3d3b0_0 s_142e3d250_0
#define s_142e3d3b0_1 s_140008a30_3
#define s_142e3d610_0 s_140001550_33
#define s_142e3d750_3 s_140001550_33
#define s_142e3d750_32 s_140005030_32
#define s_142e3e260_32 s_14016a190_32
#define s_142e3e260_33 s_14000bb80_34
#define s_142e3e260_34 s_140001830_35
#define s_142e3e260_35 s_1400ea130_2
#define s_142e3e260_36 s_1400095a0_32
#define s_142e3e260_38 s_14023b840_38
#define s_142e3e260_39 s_1400dd220_37
#define s_1400d0320_1 s_1400016d0_33

struct s_142e3d250_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[780];
    union { uint32_t f0x314_32; float f0x314_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e3d250_0) == 792, "");
struct s_142e3e260_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[9];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[4];
    uint8_t f0x36_8;
    uint8_t _pad_0x37[121];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e3e260_37) == 177, "");

struct s_1400016d0_33;
struct s_140001550_33;
struct s_142e3d250_0;
struct s_142e3d250_0;
struct s_140008a30_3;
struct s_140001550_33;
struct s_14000d780_1;
struct s_140001550_33;
struct s_1400016d0_33;

int8_t sub_142e3d160(struct s_142e3d160_0 *a1, float a2, float a3);
int32_t sub_142e3d250(struct s_142e3d250_0 *a1, void *a2, void *a3);
void sub_142e3d3b0(struct s_142e3d3b0_0 *a1, struct s_142e3d3b0_1 *a2, float a3);
void sub_142e3d610(struct s_142e3d610_0 *a1, void *a2, void *a3);
int8_t sub_142e3d750(struct s_142e3d750_0 *a1, void *a2, void *a3, struct s_142e3d750_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint8_t a13);
int32_t sub_142e3e260(struct s_142e3e260_0 *a1, struct s_1400d0320_1 *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
