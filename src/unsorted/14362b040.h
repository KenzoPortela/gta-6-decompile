#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647b1c8 \
    fn_t vf0; \
    fn_t vf1;
struct class_14647b1c8_vtbl { FD_SLOTS_class_14647b1c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b1c8_vtbl) == 16, "");
#define FD_SLOTS_class_14647b1d8 \
    fn_t vf0; \
    fn_t vf1;
struct class_14647b1d8_vtbl { FD_SLOTS_class_14647b1d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b1d8_vtbl) == 16, "");
#define FD_FIELDS_class_14647b1c8 \
    uint32_t f0x8_32; \
    union { uint32_t f0xc_32; float f0xc_f32; };
struct class_14647b1c8 { union { struct class_14647b1c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b1c8 
#ifdef __cplusplus
uint128_t vf1(uint128_t a2, uint128_t a3, float a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b1c8) == 16, "");
#define FD_FIELDS_class_14647b1d8 \
    uint32_t f0x8_32; \
    union { uint32_t f0xc_32; float f0xc_f32; }; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[4];
struct class_14647b1d8 { union { struct class_14647b1d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b1d8 
#ifdef __cplusplus
uint128_t vf1(float a2, uint128_t a3, float a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b1d8) == 24, "");

struct class_14647b1c8;
struct class_14647b1d8;

extern const uint8_t g_14647b1c8[];
extern const uint8_t g_14647b1d8[];

uint64_t sub_14362b040(uint32_t a1, float a2);
uint64_t sub_14362b1b0(uint32_t a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
