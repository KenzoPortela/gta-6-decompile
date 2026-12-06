#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14346aa00_32 s_1400016d0_33
#define s_14346ac50_1 s_1400016d0_33
#define s_14346b310_1 s_1400016d0_33
#define s_14346b6e0_32 s_1400016d0_33
#define s_14346b740_1 s_1400016d0_33
#define s_14346b850_32 s_1400016d0_33
#define s_14346b8b0_32 s_1400016d0_33
#define s_14346b900_1 s_1400016d0_33
#define s_14346bea0_32 s_1400016d0_33
#define s_14346bef0_32 s_1400016d0_33
#define s_14346bf50_32 s_1400016d0_33
#define s_14346bfb0_32 s_1400016d0_33
#define s_14346aaf0_32 s_140001440_32
#define s_14346ac50_32 s_140001550_32
#define s_14346ac50_33 s_1400705e0_33
#define s_14346ac50_34 s_140040610_33
#define s_14346ac50_36 s_140003340_34
#define s_14346ac50_37 s_140001440_32
#define s_14346ac50_38 s_1409073a0_32
#define s_14346ac50_39 s_140003a10_33
#define s_14346ac50_40 s_140315c00_34
#define s_14346b4f0_32 s_140001550_32
#define s_14346b4f0_33 s_140003a10_33
#define s_14346b4f0_34 s_140315c00_34
#define s_14346b6e0_33 s_1402e1410_0
#define s_14346b740_32 s_14025d7f0_33
#define s_14346b850_33 s_1402e1410_0
#define s_14346b8b0_33 s_1402e1410_0
#define s_14346b8b0_34 s_1404e1ac0_32
#define s_14346b900_32 s_140001550_32
#define s_14346b900_33 s_140003a10_33
#define s_14346b900_34 s_140315c00_34
#define s_14346b900_35 s_140001550_33
#define s_14346b900_36 s_140001440_34
#define s_14346b900_37 s_140002320_36
#define s_14346b900_38 s_140001440_34
#define s_14346bea0_33 s_1402e1410_0
#define s_14346bea0_34 s_1406c0e60_32
#define s_14346bef0_33 s_1402e1410_0
#define s_14346bf50_1 s_140007b80_0
#define s_14346bf50_33 s_1402e1410_0
#define s_14346bf50_34 s_140150c90_32
#define s_14346bfb0_16 s_14001a900_33
#define s_14346bfb0_33 s_1402e1410_0
#define s_14346bfb0_35 s_14001a900_33

struct s_14346b310_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14346b310_32) == 4592, "");
struct s_14346b310_33 {
    uint8_t _pad_0x0[5664];
    uint8_t f0x1620_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14346b310_33) == 5665, "");
struct s_14346bfb0_34 {
    uint8_t _pad_0x0[1117];
    uint8_t f0x45d_8;
    uint8_t _pad_0x45e[2];
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14346bfb0_34) == 1124, "");
#define s_14346ac50_35 class_1462f7170
#define s_14346ac00_0 class_1463ca1c0
#define s_14346b370_0 class_1463ca1c0
#define s_14346ac50_0 class_14640d0d0
#define s_14346b900_0 class_14640d0d0
#define s_14346b850_0 class_146413570
#define s_14346bf50_0 class_146413570
#define s_14346bfb0_0 class_146413570
#define s_14346b4f0_0 class_1466d7820
#define s_14346b6e0_0 class_1466d7820
#define s_14346b8b0_0 class_1466d7820
#define s_14346bea0_0 class_1466d7820
#define s_14346bef0_0 class_1466d7820

struct class_14640d0d0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140007b80_0;

extern const uint8_t g_146171080[];

void sub_14346ab40(struct class_14640d0d0 *a1, void *a2);
int32_t sub_14346abc0(struct class_14640d0d0 *a1);
void sub_14346ac00(struct class_14640d0d0 *a1);
int32_t sub_14346ac50(struct class_14640d0d0 *a1, struct s_14346ac50_1 *a2);
void sub_14346b2d0(uint32_t a1);
int32_t sub_14346b310(struct class_14640d0d0 *a1, struct s_14346b310_1 *a2);
int32_t sub_14346b370(struct class_14640d0d0 *a1, void *a2);
int32_t sub_14346b4f0(struct class_14640d0d0 *a1, void *a2);
int32_t sub_14346b6e0(struct class_14640d0d0 *a1);
void sub_14346b740(struct class_14640d0d0 *a1, struct s_14346b740_1 *a2);
int8_t sub_14346b850(struct class_14640d0d0 *a1);
int8_t sub_14346b8b0(struct class_14640d0d0 *a1);
uint128_t sub_14346b900(struct class_14640d0d0 *a1, struct s_14346b900_1 *a2, uint32_t a3, void *a4, uint64_t a5);
int8_t sub_14346bea0(struct class_14640d0d0 *a1);
void sub_14346bef0(struct class_14640d0d0 *a1, void *a2);
void sub_14346bf50(struct class_14640d0d0 *a1, struct s_14346bf50_1 *a2);
void sub_14346bfb0(struct class_14640d0d0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
