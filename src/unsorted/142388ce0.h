#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cc3a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461cc3a0_vtbl { FD_SLOTS_class_1461cc3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc3a0_vtbl) == 64, "");
#define FD_FIELDS_class_1461cc3a0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[8];
struct class_1461cc3a0 { union { struct class_1461cc3a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc3a0 
#ifdef __cplusplus
struct class_1461cc3a0 * vf4(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc3a0) == 48, "");

struct class_1461cc3a0;

extern const uint8_t g_1461cc3a0[];

struct class_1461cc3a0 *sub_142388ce0(void);
void sub_142388d20(uint64_t a1, struct class_1461cc3a0 *a2);

#ifdef __cplusplus
}
#endif
