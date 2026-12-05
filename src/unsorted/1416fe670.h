#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416fe670_32 s_14003d350_38

#define FD_SLOTS_class_146476220 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146476220_vtbl { FD_SLOTS_class_146476220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476220_vtbl) == 72, "");
#define FD_FIELDS_class_146476220 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_146476220 { union { struct class_146476220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476220 
#ifdef __cplusplus
struct class_146476220 * ctor(); struct class_146476220 * deleting_dtor(uint64_t a2); uint64_t vf1(struct s_1416fe670_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476220) == 56, "");
struct s_1416fe670_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fe670_1) == 24, "");
#define s_1416fe670_33 class_146628a10

struct class_146476220;
struct class_146476890;
struct s_1416fe670_1;

extern const uint8_t g_146476890[];


#ifdef __cplusplus
}
#endif
