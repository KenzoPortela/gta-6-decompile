#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323320 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323320_vtbl { FD_SLOTS_class_146323320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323320_vtbl) == 48, "");
#define FD_FIELDS_class_146323320 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_146323320 { union { struct class_146323320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323320 
#ifdef __cplusplus
struct class_146323320 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323320) == 24, "");

struct class_146323320;

extern const uint8_t g_146323320[];

struct class_146323320 *sub_142ae96c0(void);
void sub_142ae96f0(uint64_t a1, struct class_146323320 *a2);

#ifdef __cplusplus
}
#endif
