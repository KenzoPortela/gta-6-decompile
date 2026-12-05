#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14454bc20_37 s_1400b2010_0
#define s_14454bc20_0 s_14018e5b0_0
#define s_14454bc20_38 s_1401a30f0_1
#define s_14454bbf0_32 s_140001830_35
#define s_14454bc20_34 s_1400e7bc0_33
#define s_14454bc20_36 s_14002e3c0_35
#define s_14454bc20_39 s_140007de0_32
#define s_14454bc20_40 s_14088e740_33
#define s_14454bc20_43 s_1401279b0_32
#define s_14454bc20_44 s_1401279b0_32
#define s_14454c000_0 s_140052c00_37

struct s_14454bc20_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454bc20_33) == 160, "");
struct s_14454bc20_35 {
    uint8_t _pad_0x0[4480];
    uint64_t f0x1180_64;
    uint8_t _pad_0x1188[24];
    uint32_t f0x11a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454bc20_35) == 4516, "");
struct s_14454bc20_41 {
    uint8_t _pad_0x0[14400];
    uint64_t f0x3840_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454bc20_41) == 14408, "");
struct s_14454bc20_42 {
    uint8_t _pad_0x0[524];
    union { uint32_t f0x20c_32; float f0x20c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454bc20_42) == 528, "");
#define s_14454bc20_32 class_1465fb480

struct class_14662b290;
struct s_140052c00_37;

void *class_14662b290__vf7(uint64_t a1, void *a2);
uint64_t class_14662b290__vf8(void);
void sub_14454bc20(struct class_14662b290 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
float sub_14454c000(struct s_14454c000_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
