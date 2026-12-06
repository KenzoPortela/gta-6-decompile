#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145748ca0_1 s_1400016d0_33
#define s_145749390_1 s_1400016d0_33
#define s_1457493d0_1 s_1400016d0_33
#define s_145749b80_1 s_1400016d0_33
#define s_1457493d0_33 s_14000e2a0_36
#define s_145748ca0_0 s_14025f410_0
#define s_145748f00_33 s_140589990_39
#define s_1457493d0_2 s_140589990_39
#define s_145748f00_1 s_14126e260_35
#define s_145749b80_37 s_141271a90_34
#define s_1457493d0_0 s_145748f00_32
#define s_145748f00_34 s_14000b0e0_35
#define s_145748f00_35 s_140001000_32
#define s_145749280_2 s_14003d350_38
#define s_145749280_32 s_1400019e0_34
#define s_1457493d0_34 s_14003cf60_32
#define s_1457493d0_35 s_14000b0e0_35
#define s_145749950_32 s_14000b830_32
#define s_145749950_34 s_140755c60_0
#define s_145749990_0 s_1400155c0_1
#define s_145749b80_32 s_140007de0_32
#define s_145749b80_34 s_1402720a0_2
#define s_145749b80_35 s_1400019e0_34
#define s_141213170_1 s_140fdecc0_1

struct s_145748f00_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[28];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145748f00_32) == 93, "");
struct s_145749950_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145749950_33) == 26, "");
#define s_145749b80_33 class_14633aab0
#define s_145749390_0 class_1463ca1c0
#define s_145749b80_0 class_1463ca1c0
#define s_145749b80_36 class_1463ca1c0
#define s_1457493d0_32 class_1463e5de0

struct class_1466beb80;
struct class_1466bf460;
struct s_140fdecc0_1;
struct s_14025f410_0;
struct s_1400016d0_33;
struct s_14126e260_35;
struct s_14003d350_38;
struct s_1400016d0_33;
struct s_145748f00_32;
struct s_1400016d0_33;
struct s_140589990_39;
struct s_1400155c0_1;
struct s_1400016d0_33;

extern const uint8_t g_1466bf460[];
extern uint8_t g_14a9522c0[];

void sub_145748ca0(struct s_145748ca0_0 *a1, struct s_145748ca0_1 *a2);
void sub_145748d10(void *a1, uint32_t a2);
int32_t sub_145748d20(void *a1);
void sub_145748d30(uint64_t a1, uint32_t a2);
void sub_145748de0(struct class_1466beb80 *a1);
int32_t sub_145748e40(uint64_t a1);
void sub_145748f00(struct s_1457493d0_1 *a1, struct s_145748f00_1 *a2, uint32_t a3);
int32_t sub_1457491b0(uint64_t a1);
void sub_145749390(struct class_1466beb80 *a1, struct s_145749390_1 *a2);
int32_t sub_1457493d0(struct s_1457493d0_0 *a1, struct s_1457493d0_1 *a2, struct s_1457493d0_2 *a3, void *a4);
int8_t sub_145749950(uint32_t a1);
void sub_145749990(struct s_145749990_0 *a1, void *a2);
void sub_145749b80(struct class_1466beb80 *a1, struct s_145749b80_1 *a2);
int32_t sub_14574a0d0(void *a1, void *a2);
void sub_14574a100(uint32_t a1);

#ifdef __cplusplus
}
#endif
