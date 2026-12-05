#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14517c090_0 s_140299310_0
#define s_14517c090_1 s_140299310_1
#define s_14517c090_2 s_140299310_2
#define s_14517c090_34 s_140299310_32
#define s_14517c090_32 s_140299310_33
#define s_14517c090_33 s_140299310_34
#define s_14517c950_0 s_14029a0d0_1
#define s_14517c950_32 s_14029a0d0_32
#define s_14517c950_33 s_14029a0d0_33
#define s_14517c090_35 s_1402ac1e0_2
#define s_14517c090_36 s_1402ac1e0_2
#define s_14517cab0_0 s_1402ac1e0_2
#define s_14517cff0_3 s_1402ac1e0_2
#define s_14517c090_3 s_14193c5d0_37
#define s_14517cc10_0 s_14193c5d0_37
#define s_14517ce80_0 s_14193c5d0_37
#define s_14517d2c0_0 s_14193c5d0_37
#define s_14517c090_37 s_145162950_40
#define s_14517c090_38 s_145162950_42
#define s_14517c090_39 s_14006bd80_33
#define s_14517c090_40 s_140007de0_32
#define s_14517c090_41 s_1400955c0_34
#define s_14517c090_42 s_140007de0_32
#define s_14517c090_43 s_1400955c0_34
#define s_14517cc10_32 s_1401e3f70_32
#define s_14517ccc0_1 s_142d76580_2
#define s_14517ccc0_32 s_1400955c0_34
#define s_14517ce80_32 s_140086830_45
#define s_14517ce80_33 s_1400955c0_34
#define s_14517cff0_32 s_140003c30_33
#define s_14517d1a0_0 s_1401bd830_32
#define s_14517d2c0_32 s_140086830_45
#define s_14517d2c0_33 s_1400955c0_34
#define s_1402ac3e0_1 s_140006c10_32

struct s_14517cb20_0 {
    uint8_t _pad_0x0[240];
    uint16_t f0xf0_16;
    uint16_t f0xf2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14517cb20_0) == 244, "");
struct s_14517cff0_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[160];
    uint32_t f0xe0_32;
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint32_t f0xe8_32;
    union { uint32_t f0xec_32; float f0xec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14517cff0_0) == 240, "");

struct class_14651c7e0;
struct s_140006c10_32;
struct s_140299310_0;
struct s_140299310_1;
struct s_140299310_2;
struct s_14193c5d0_37;
struct s_14029a0d0_1;
struct s_1402ac1e0_2;
struct s_14517cb20_0;
struct s_14193c5d0_37;
struct s_142d76580_2;
struct s_14193c5d0_37;
struct s_14517cff0_0;
struct s_1402ac1e0_2;
struct s_14193c5d0_37;

void sub_14517c090(struct s_14517c090_0 *a1, struct s_14517c090_1 *a2, struct s_14517c090_2 *a3, struct s_14517c090_3 *a4);
uint64_t sub_14517c950(struct s_14517c950_0 *a1, void *a2, uint16_t a3);
uint64_t sub_14517cab0(struct s_14517cab0_0 *a1, uint64_t a2);
struct s_14517cb20_0 *sub_14517cb20(struct s_14517cb20_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint16_t a6, uint16_t a7);
uint64_t sub_14517cc10(struct s_14517cc10_0 *a1, struct s_1402ac3e0_1 *a2, int32_t a3, uint32_t a4);
int8_t sub_14517ccc0(void *a1, struct s_14517ccc0_1 *a2, int32_t a3);
int32_t sub_14517ce80(struct s_14517ce80_0 *a1, void *a2, void *a3);
void sub_14517cfe0(uint64_t a1);
uint64_t sub_14517cff0(struct s_14517cff0_0 *a1, uint64_t a2, uint64_t a3, struct s_14517cff0_3 *a4, uint64_t a5);
uint64_t sub_14517d180(uint32_t a1);
void *sub_14517d1a0(struct class_14651c7e0 *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);
int32_t sub_14517d2c0(struct s_14517d2c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
