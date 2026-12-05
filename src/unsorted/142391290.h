#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423912a0_0 s_140691870_32
#define s_1423912f0_32 s_141bca570_33
#define s_1423912f0_33 s_141699640_1
#define s_142391660_0 s_140691870_32
#define s_142391660_1 s_140609a20_1

struct s_1423912a0_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[22];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423912a0_1) == 90, "");
struct s_1423912f0_0 {
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t f0x5a_8;
    uint8_t f0x5b_8;
    uint8_t _pad_0x5c[84];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[83];
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t f0x108_8;
    uint8_t f0x109_8;
    uint8_t _pad_0x10a[98];
    union { uint32_t f0x16c_32; float f0x16c_f32; };
    uint8_t f0x170_8;
    uint8_t f0x171_8;
    uint8_t _pad_0x172[526];
    uint32_t f0x380_32;
    uint8_t _pad_0x384[1];
    uint8_t f0x385_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423912f0_0) == 902, "");

struct s_1423911e0_0;
struct s_140691870_32;
struct s_1423912a0_1;
struct s_1423912f0_0;
struct s_140691870_32;
struct s_140609a20_1;

void sub_142391290(void *a1, struct s_1423912a0_1 *a2);
void sub_1423912a0(struct s_1423912a0_0 *a1, struct s_1423912a0_1 *a2);
void sub_1423912f0(struct s_1423912f0_0 *a1, void *a2, uint16_t a3, uint8_t a4);
void sub_1423915d0(struct s_1423911e0_0 *a1, uint32_t a2);
void sub_142391620(struct s_1423911e0_0 *a1, uint32_t a2);
void sub_142391650(void *a1, struct s_142391660_1 *a2);
void sub_142391660(struct s_142391660_0 *a1, struct s_142391660_1 *a2);

#ifdef __cplusplus
}
#endif
