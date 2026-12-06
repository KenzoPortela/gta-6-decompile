#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412ce050_0 s_1400b2080_37
#define s_1412ce0d0_0 s_1412ce050_32
#define s_1412ce4e0_0 s_1412ce050_32
#define s_1412ce0d0_32 s_14001b020_1
#define s_1412ce0d0_34 s_14003d350_40
#define s_1412ce0d0_35 s_1400019e0_34
#define s_1412ce4c0_0 s_140129c40_0
#define s_1412ce560_2 s_140103c40_33
#define s_1412ce560_16 s_140005a50_0
#define s_1412ce560_32 s_140005a50_0

struct s_1412ce050_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[96];
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[12];
    uint16_t f0x96_16;
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[6];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[60];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[4];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[4];
    uint8_t f0x10c_8;
    uint8_t f0x10d_8;
    uint8_t f0x10e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ce050_32) == 271, "");
struct s_1412ce560_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ce560_0) == 80, "");
#define s_1412ce0d0_1 class_1462e6510
#define s_1412ce050_33 class_1462e68f0
#define s_1412ce0d0_33 class_1462e68f0

struct s_1400b2080_37;
struct s_1412ce050_32;
#define s_1412ce0d0_1 class_1462e6510
struct class_1462e6510;
struct s_140129c40_0;
struct s_1412ce050_32;
struct s_1412ce560_0;
struct s_140103c40_33;

void sub_1412cdfe0(void);
void sub_1412ce050(struct s_1412ce050_0 *a1, uint16_t a2, uint16_t a3);
void sub_1412ce0d0(struct s_1412ce0d0_0 *a1, struct s_1412ce0d0_1 *a2, uint32_t a3);
int8_t sub_1412ce4c0(struct s_1412ce4c0_0 *a1);
int32_t sub_1412ce4e0(struct s_1412ce4e0_0 *a1, uint32_t a2);
void sub_1412ce560(struct s_1412ce560_0 *a1, void *a2, struct s_1412ce560_2 *a3);

#ifdef __cplusplus
}
#endif
