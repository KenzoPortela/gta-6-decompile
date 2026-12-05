#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443b4c30_0 s_1401bd0b0_0
#define s_1443b50a0_0 s_1401bd0b0_0
#define s_1443b4c30_32 s_140004ce0_1
#define s_1443b4c30_35 s_140001550_33
#define s_1443b50a0_32 s_14000bb80_34
#define s_1443b50a0_33 s_1401774e0_33
#define s_1443b50a0_34 s_140001830_35
#define s_1443b50a0_35 s_140002320_36
#define s_1443b50a0_36 s_1400dd220_37

struct s_1443b4c30_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b4c30_33) == 2352, "");
struct s_1443b4c30_34 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[163];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b4c30_34) == 184, "");

struct s_1401bd0b0_0;
struct s_1401bd0b0_0;

void sub_1443b4c30(struct s_1443b4c30_0 *a1);
int32_t sub_1443b50a0(struct s_1443b50a0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
