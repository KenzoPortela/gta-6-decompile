#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a1cce0_33 s_1400016d0_33
#define s_143a1d140_35 s_1400016d0_33
#define s_143a1d6d0_33 s_1400016d0_33
#define s_143a1c150_0 s_14339d2d0_0
#define s_143a1c5e0_0 s_14339d2d0_0
#define s_143a1cce0_0 s_14339d2d0_0
#define s_143a1d140_0 s_14339d2d0_0
#define s_143a1d6d0_0 s_14339d2d0_0
#define s_143a1db20_32 s_14339d2d0_0
#define s_143a1c150_32 s_140001440_34
#define s_143a1c150_33 s_14002e3c0_35
#define s_143a1c5e0_32 s_14000bb80_34
#define s_143a1c5e0_33 s_140001830_35
#define s_143a1c5e0_34 s_1403c7870_38
#define s_143a1c5e0_35 s_140001440_34
#define s_143a1c5e0_36 s_14003aff0_32
#define s_143a1c5e0_38 s_1415c9630_1
#define s_143a1c5e0_39 s_1400019e0_34
#define s_143a1c5e0_41 s_140c682e0_0
#define s_143a1c5e0_42 s_140002320_36
#define s_143a1cce0_32 s_140001440_34
#define s_143a1cce0_34 s_140001440_34
#define s_143a1cce0_35 s_140002320_36
#define s_143a1cce0_36 s_140007210_32
#define s_143a1d140_32 s_140001550_32
#define s_143a1d140_33 s_140001440_34
#define s_143a1d140_34 s_140001440_34
#define s_143a1d140_36 s_140001550_33
#define s_143a1d140_37 s_140002320_36
#define s_143a1d140_38 s_143518d00_32
#define s_143a1d140_39 s_140007210_32
#define s_143a1d6d0_32 s_140001440_34
#define s_143a1d6d0_34 s_140001440_34
#define s_143a1d900_32 s_140001440_32
#define s_143a1d900_33 s_140007210_32
#define s_143a1d9a0_0 s_140703c50_49

struct s_143a1c150_34 {
    uint8_t _pad_0x0[406];
    uint16_t f0x196_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a1c150_34) == 408, "");
struct s_143a1c5e0_40 {
    uint8_t _pad_0x0[1576];
    uint32_t f0x628_32;
    uint32_t f0x62c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a1c5e0_40) == 1584, "");
#define s_143a1c5e0_37 class_1462e68f0

struct class_1462e68f0;
struct s_14339d2d0_0;
struct s_14339d2d0_0;
struct s_14339d2d0_0;
struct s_14339d2d0_0;
struct s_14339d2d0_0;
struct s_140703c50_49;

void sub_143a1c150(struct s_143a1c150_0 *a1, float a2);
void sub_143a1c5e0(struct s_143a1c5e0_0 *a1);
void sub_143a1cce0(struct s_143a1cce0_0 *a1);
void sub_143a1d140(struct s_143a1d140_0 *a1);
void sub_143a1d6d0(struct s_143a1d6d0_0 *a1);
void sub_143a1d900(void *a1);
int8_t sub_143a1d980(struct class_1462e68f0 *a1);
uint64_t sub_143a1d9a0(struct s_143a1d9a0_0 *a1, void *a2, void *a3);
int32_t sub_143a1d9d0(void *a1);
void sub_143a1da90(uint128_t a1);
uint64_t sub_143a1db20(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
