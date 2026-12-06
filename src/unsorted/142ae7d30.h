#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323620 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323620_vtbl { FD_SLOTS_class_146323620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323620_vtbl) == 48, "");
#define FD_FIELDS_class_146323620 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[104];
struct class_146323620 { union { struct class_146323620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323620 
#ifdef __cplusplus
struct class_146323620 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323620) == 128, "");

struct class_146323620;

extern const uint8_t g_146323620[];

struct class_146323620 *sub_142ae7d30(void);
void sub_142ae7d60(uint64_t a1, struct class_146323620 *a2);

#ifdef __cplusplus
}
#endif
