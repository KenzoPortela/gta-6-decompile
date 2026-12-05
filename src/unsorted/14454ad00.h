#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14454b5c0_2 s_140196350_32
#define s_14454ad00_34 s_140051d40_34
#define s_14454ad00_35 s_1401279b0_32
#define s_14454ad00_36 s_140003a10_33
#define s_14454ad00_37 s_1400065c0_32
#define s_14454ad00_38 s_1401279b0_32
#define s_14454ad00_39 s_1401279b0_32
#define s_14454ad00_40 s_1401279b0_32
#define s_14454ad00_41 s_1401279b0_32
#define s_14454ad00_42 s_1401279b0_32
#define s_14454ad00_43 s_1401279b0_32
#define s_14454ad00_44 s_1401279b0_32
#define s_14454ad00_45 s_140007210_32
#define s_14454b250_33 s_140001440_32
#define s_14454b250_34 s_1400e7bc0_33
#define s_14454b3e0_32 s_140001830_35
#define s_14454b4a0_33 s_1401279b0_32

struct s_14454ad00_33 {
    uint8_t _pad_0x0[14400];
    uint64_t f0x3840_64;
    uint8_t _pad_0x3848[132];
    union { uint32_t f0x38cc_32; float f0x38cc_f32; };
    uint8_t _pad_0x38d0[44];
    uint8_t f0x38fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454ad00_33) == 14589, "");
struct s_14454b250_35 {
    uint8_t _pad_0x0[4880];
    uint64_t f0x1310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454b250_35) == 4888, "");
struct s_14454b250_36 {
    uint8_t _pad_0x0[14708];
    uint32_t f0x3974_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454b250_36) == 14712, "");
#define s_14454ad00_32 class_1465fb480
#define s_14454b250_32 class_1465fb480
#define s_14454b410_32 class_1465fb480
#define s_14454b4a0_32 class_1465fb480
#define s_14454b5c0_0 class_1465fb480

struct class_14662b3b0;
#define s_14454b5c0_0 class_1465fb480
struct class_1465fb480;
struct s_140196350_32;

void *class_14662b3b0__vf7(uint64_t a1, void *a2);
uint64_t class_14662b3b0__vf8(void);
void sub_14454b5c0(struct s_14454b5c0_0 *a1, void *a2, struct s_14454b5c0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
