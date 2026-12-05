#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438209f0_33 s_1400016d0_33
#define s_1438209f0_32 s_14006d010_1
#define s_1438210b0_32 s_14006d010_1
#define s_143821140_32 s_14006d010_1
#define s_143821070_2 s_1438209f0_1
#define s_1438209f0_34 s_140001440_32
#define s_1438209f0_35 s_140001440_32
#define s_1438209f0_37 s_140001440_32
#define s_1438209f0_38 s_14000a5e0_32
#define s_1438209f0_39 s_140049ac0_32
#define s_1438209f0_40 s_14004a9e0_33
#define s_1438209f0_41 s_1400f3720_50
#define s_1438209f0_42 s_140001440_32
#define s_1438210b0_33 s_140001440_32
#define s_1438210b0_34 s_1402cde80_32
#define s_1438210b0_35 s_140001440_32
#define s_1438210b0_36 s_140004330_32
#define s_143821140_33 s_140003340_34
#define s_143821140_34 s_140049ac0_32
#define s_143821140_35 s_14155a610_50
#define s_143821140_37 s_1402cde80_32
#define s_143821500_32 s_1402cde80_32
#define s_143821500_33 s_140049ac0_32
#define s_143821500_34 s_14004a9e0_33
#define s_143821500_35 s_140003a10_33
#define s_143821500_36 s_14004a9e0_33

struct s_1438209f0_1 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[34];
    uint16_t f0x2a68_16;
    uint8_t f0x2a6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438209f0_1) == 10859, "");
struct s_1438209f0_36 {
    uint8_t _pad_0x0[696];
    union { uint32_t f0x2b8_32; float f0x2b8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438209f0_36) == 700, "");
struct s_143821140_36 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[671];
    uint8_t f0x2a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143821140_36) == 681, "");
#define s_1438210b0_0 class_146511f80
#define s_143821140_0 class_146511f80

struct class_146511f80;
struct s_1438209f0_1;
struct s_1438209f0_1;

void sub_143821070(int32_t a1, void *a2, struct s_143821070_2 *a3);
int8_t sub_1438210b0(struct class_146511f80 *a1);
void sub_143821140(struct class_146511f80 *a1, uint128_t a2);
uint128_t sub_143821500(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
