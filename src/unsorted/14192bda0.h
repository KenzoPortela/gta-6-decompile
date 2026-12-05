#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14192bda0_0 s_1400016d0_33
#define s_14192c0c0_0 s_1400016d0_33
#define s_14192c0c0_1 s_1400016d0_33
#define s_14192c4f0_1 s_1400016d0_33
#define s_14192c0c0_33 s_14000b5b0_33
#define s_14192c0c0_34 s_140870dc0_35
#define s_14192c0c0_35 s_14000b5b0_33
#define s_14192c0c0_36 s_1402713e0_1
#define s_14192c0c0_38 s_1404224a0_33
#define s_14192c0c0_39 s_140082520_32
#define s_14192c550_0 s_140251fc0_0

struct s_14192c0c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[60];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192c0c0_32) == 92, "");
struct s_14192c0c0_37 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[139];
    uint8_t f0xa5_8;
    uint8_t _pad_0xa6[52190];
    uint32_t f0xcc84_32;
    uint8_t _pad_0xcc88[4];
    uint8_t f0xcc8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192c0c0_37) == 52365, "");
struct s_14192c4f0_32 {
    uint8_t _pad_0x0[324];
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192c4f0_32) == 328, "");
#define s_14192bda0_3 class_14665ade0
#define s_14192c0c0_3 class_14665ade0

struct class_1463fa7c0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140251fc0_0;
struct s_142d72d70_0;

void sub_14192bda0(struct s_14192bda0_0 *a1, void *a2, uint128_t a3, struct class_1463fa7c0 *a4, uint8_t a5, uint8_t a6);
int32_t sub_14192c0c0(struct s_14192c0c0_0 *a1, struct s_14192c0c0_1 *a2, uint8_t a3, struct class_1463fa7c0 *a4, uint8_t a5);
float sub_14192c4f0(struct s_142d72d70_0 *a1, struct s_14192c4f0_1 *a2);
void sub_14192c550(struct s_14192c550_0 *a1, struct s_14192c550_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
