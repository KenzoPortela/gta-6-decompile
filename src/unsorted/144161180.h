#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144164a60_0 s_1400016d0_33
#define s_144161510_1 s_14031ef90_34
#define s_144164a60_1 s_14031ef90_34
#define s_1441645d0_32 s_140ac3850_0
#define s_144163ac0_33 s_141cb41a0_0
#define s_144163710_32 s_144161180_1
#define s_144161580_32 s_140164480_33
#define s_144161f80_2 s_140066da0_32
#define s_144162dd0_32 s_140001550_32
#define s_144162dd0_34 s_140001550_33
#define s_144162dd0_36 s_1400e8f70_37
#define s_144163010_32 s_1400019e0_34
#define s_144163180_32 s_143384230_34
#define s_144163710_33 s_14000bb80_34
#define s_144163ac0_34 s_1400095e0_32
#define s_144163ac0_35 s_14000c2f0_35
#define s_144163c10_1 s_140118050_0
#define s_144164810_1 s_140103c40_33
#define s_144164a10_32 s_140084350_38
#define s_144164a10_33 s_140051d40_34
#define s_144164a10_34 s_140084350_37
#define s_144164ce0_1 s_14157baa0_32
#define s_144a22970_1 s_1400016d0_33

#define FD_SLOTS_class_1465b2370 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_1465b2370_vtbl { FD_SLOTS_class_1465b2370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2370_vtbl) == 24, "");
#define FD_FIELDS_class_1465b2370 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[1560]; \
    uint32_t f0x640_32; \
    uint32_t f0x644_32; \
    uint64_t f0x648_64;  \
    uint8_t _pad_0x650[48]; \
    uint64_t f0x680_64;
struct class_1465b2370 { union { struct class_1465b2370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b2370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2370) == 1672, "");
struct s_144161180_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144161180_1) == 64, "");
struct s_144164c50_1 {
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64;
    uint64_t f0x280_64;
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144164c50_1) == 656, "");
#define s_144163ac0_0 class_1463d8fe0
#define s_144164c50_0 class_1463d8fe0
#define s_144164ce0_0 class_1463d8fe0
#define s_144162dd0_33 class_14655f280
#define s_144162dd0_35 class_1465a3000
#define s_144161390_0 class_1465adc20
#define s_144162330_0 class_1465adc20
#define s_1441623e0_0 class_1465adc20
#define s_144162400_0 class_1465adc20
#define s_144162800_0 class_1465adc20
#define s_144162dd0_0 class_1465adc20
#define s_144163010_0 class_1465adc20
#define s_144163150_0 class_1465adc20
#define s_144163180_0 class_1465adc20
#define s_1441632b0_0 class_1465adc20
#define s_144163710_0 class_1465adc20
#define s_144163bd0_0 class_1465adc20
#define s_144163c10_0 class_1465adc20
#define s_144163ee0_0 class_1465adc20
#define s_1441645d0_0 class_1465adc20
#define s_144164690_0 class_1465adc20
#define s_144164810_0 class_1465adc20
#define s_144161410_32 class_146628a10
#define s_144161580_33 class_146628a10
#define s_144163ac0_32 class_146719da0

struct class_14655f2f0;
struct class_1465adc20;
struct class_1465addd0;
struct class_1465b2370;
struct s_144161180_1;
#define s_144161390_0 class_1465adc20
struct class_1465adc20;
struct s_14031ef90_34;
struct s_140066da0_32;
#define s_144163ac0_0 class_1463d8fe0
struct class_1463d8fe0;
struct s_140118050_0;
struct s_140103c40_33;
struct s_1400016d0_33;
struct s_14031ef90_34;
#define s_144164c50_0 class_1463d8fe0
struct class_1463d8fe0;
struct s_144164c50_1;
#define s_144164ce0_0 class_1463d8fe0
struct class_1463d8fe0;
struct s_14157baa0_32;
struct s_1400016d0_33;

extern const uint8_t g_1465adc20[];

int32_t sub_144161390(struct s_144161390_0 *a1);
int8_t class_1465adc20__vf1(uint64_t a1, uint32_t a2);
void *sub_144161500(uint64_t a1, void *a2);
void sub_144162330(struct class_1465adc20 *a1, uint128_t a2);
void sub_1441623e0(struct class_1465adc20 *a1);
int8_t sub_144162400(struct class_1465adc20 *a1, uint128_t a2);
void sub_144162800(struct class_1465adc20 *a1);
void sub_144162dd0(struct class_1465adc20 *a1);
void sub_144163010(struct class_1465adc20 *a1);
float sub_144163150(struct class_1465adc20 *a1);
float sub_144163180(struct class_1465adc20 *a1);
int32_t sub_144163710(struct class_1465adc20 *a1, void *a2, uint64_t a3);
struct class_1465b2370 *sub_144163a30(struct class_1465b2370 *a1, uint32_t a2);
uint64_t sub_144163ac0(struct s_144163ac0_0 *a1, uint64_t a2, uint32_t a3);
uint128_t sub_144163bd0(struct class_1465adc20 *a1, uint128_t a2);
void sub_144163c10(struct class_1465adc20 *a1, struct s_144163c10_1 *a2, uint128_t a3);
float sub_144163e90(float a1, float a2, float a3);
uint128_t sub_144163eb0(float a1, float a2, uint128_t a3);
void sub_144163ee0(struct class_1465adc20 *a1, void *a2, uint128_t a3);
int8_t sub_144164540(struct class_14655f2f0 *a1, uint128_t a2, void *a3);
void sub_144164590(struct class_14655f2f0 *a1, uint128_t a2, void *a3);
void sub_1441645d0(struct class_1465adc20 *a1, uint128_t a2);
float sub_144164650(void *a1);
int32_t sub_144164690(struct class_1465adc20 *a1, void *a2);
void sub_144164810(struct class_1465adc20 *a1, struct s_144164810_1 *a2);
void *sub_144164a10(void);
void sub_144164a60(struct s_144164a60_0 *a1, struct s_144164a60_1 *a2, uint8_t a3, uint8_t a4);
void sub_144164c50(struct s_144164c50_0 *a1, struct s_144164c50_1 *a2);
int32_t sub_144164ce0(struct s_144164ce0_0 *a1, struct s_144164ce0_1 *a2);

#ifdef __cplusplus
}
#endif
