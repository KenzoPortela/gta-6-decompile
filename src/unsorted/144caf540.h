#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144caf580_32 s_140001550_32
#define s_144caf580_33 s_140003a10_33
#define s_144caf580_34 s_140003fc0_33

#define FD_SLOTS_class_14671f610 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671f610_vtbl { FD_SLOTS_class_14671f610 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671f610_vtbl) == 40, "");
#define FD_SLOTS_class_14671f6a0 FD_SLOTS_class_14671f610
struct class_14671f6a0_vtbl { FD_SLOTS_class_14671f6a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671f6a0_vtbl) == 40, "");
#define FD_FIELDS_class_14671f610 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12]; \
    uint64_t f0x30_64;
struct class_14671f610 { union { struct class_14671f610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671f610 
#ifdef __cplusplus
struct class_14671f610 * ctor(); struct class_14671f610 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671f610) == 56, "");
#define FD_FIELDS_class_14671f6a0 FD_FIELDS_class_14671f610 \
    uint64_t f0x38_64; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[36];
struct class_14671f6a0 { union { struct class_14671f6a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671f6a0 
#ifdef __cplusplus
struct class_14671f6a0 * ctor(); struct class_14671f6a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671f6a0) == 120, "");

struct class_14671f6a0;

extern const uint8_t g_14671f6a0[];

struct class_14671f6a0 *sub_144caf540(void);
void sub_144caf570(uint64_t a1, struct class_14671f6a0 *a2);

#ifdef __cplusplus
}
#endif
