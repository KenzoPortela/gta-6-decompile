#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323150 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146323150_vtbl { FD_SLOTS_class_146323150 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323150_vtbl) == 32, "");
#define FD_SLOTS_class_146536c10 FD_SLOTS_class_146323150
struct class_146536c10_vtbl { FD_SLOTS_class_146536c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146536c10_vtbl) == 32, "");
#define FD_FIELDS_class_146323150 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[28]; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[72]; \
    uint32_t f0x90_32; \
    uint8_t _pad_0x94[28]; \
    uint16_t f0xb0_16; \
    uint8_t _pad_0xb2[6]; \
    uint64_t f0xb8_64; \
    uint32_t f0xc0_32;
struct class_146323150 { union { struct class_146323150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323150 
#ifdef __cplusplus
struct class_146323150 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323150) == 196, "");
#define FD_FIELDS_class_146536c10 FD_FIELDS_class_146323150 \
    uint8_t _pad_0xc4[12]; \
    uint32_t f0xd0_32; \
    uint8_t _pad_0xd4[12];
struct class_146536c10 { union { struct class_146536c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146536c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146536c10) == 224, "");

struct class_146536c10;

extern const uint8_t g_146536c10[];

struct class_146536c10 *sub_142ae9a80(void);
void sub_142ae9ac0(uint64_t a1, struct class_146536c10 *a2);

#ifdef __cplusplus
}
#endif
