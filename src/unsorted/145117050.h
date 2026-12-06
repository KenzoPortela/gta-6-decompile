#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145117050_1 s_140008a30_3
#define s_145117050_2 s_1400095e0_32
#define s_145117a90_0 s_140481920_32
#define s_145117a90_32 s_140003fc0_0
#define s_145117a90_33 s_140001140_32
#define s_145117d10_2 s_140fbc780_37
#define s_14241c690_0 s_140003c30_33

struct s_145117050_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[12];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145117050_32) == 136, "");
#define s_145117050_0 class_146681f30

struct s_140003c30_33;
#define s_145117050_0 class_146681f30
struct class_146681f30;
struct s_140008a30_3;
struct s_1400095e0_32;
struct s_140481920_32;
struct s_140fbc780_37;

void sub_145117050(struct s_145117050_0 *a1, struct s_145117050_1 *a2, struct s_145117050_2 *a3);
void sub_145117a90(struct s_145117a90_0 *a1, struct s_14241c690_0 *a2, void *a3, struct s_145117d10_2 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8);
void sub_145117d10(void *a1, uint32_t a2, struct s_145117d10_2 *a3);
int32_t sub_145117db0(struct s_14241c690_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
