#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cc340 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1461cc340_vtbl { FD_SLOTS_class_1461cc340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc340_vtbl) == 96, "");
#define FD_FIELDS_class_1461cc340 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;
struct class_1461cc340 { union { struct class_1461cc340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc340 
#ifdef __cplusplus
struct class_1461cc340 * vf4(uint32_t a2); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc340) == 56, "");

struct class_1461cc340;

extern const uint8_t g_1461cc340[];

struct class_1461cc340 *sub_142389080(void);
void sub_1423890d0(uint64_t a1, struct class_1461cc340 *a2);

#ifdef __cplusplus
}
#endif
