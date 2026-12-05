#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144556bc0_0 s_1400016d0_33
#define s_144556b80_32 s_140001830_35
#define s_144556bc0_32 s_140086070_32
#define s_144556bc0_33 s_1400019e0_34
#define s_144556d40_32 s_140001440_34
#define s_144556d40_33 s_1401279b0_32

struct s_144556d40_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144556d40_0) == 32, "");
struct s_144556f70_2 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144556f70_2) == 44, "");
#define s_144556f70_1 class_1462e6510

struct s_1400016d0_33;
struct s_144556d40_0;
#define s_144556f70_1 class_1462e6510
struct class_1462e6510;
struct s_144556f70_2;

void *sub_144556b80(void *a1);
void sub_144556bc0(struct s_144556bc0_0 *a1, float a2, float a3);
void sub_144556d40(struct s_144556d40_0 *a1);
void sub_144556f70(void *a1, struct s_144556f70_1 *a2, struct s_144556f70_2 *a3);

#ifdef __cplusplus
}
#endif
