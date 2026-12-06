#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146625b40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5;
struct class_146625b40_vtbl { FD_SLOTS_class_146625b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625b40_vtbl) == 48, "");
#define FD_FIELDS_class_146625b40 \
    uint64_t f0x8_64;  \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[5]; \
    uint8_t f0x17_8;
struct class_146625b40 { union { struct class_146625b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625b40 
#ifdef __cplusplus
struct class_146625b40 * deleting_dtor(uint32_t a2); uint64_t vf4(struct class_1464de9c0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625b40) == 24, "");

struct class_146625b40;

extern const uint8_t g_146625b40[];

struct class_146625b40 *sub_1436cb630(void);
void sub_1436cb670(uint64_t a1, struct class_146625b40 *a2);
int8_t class_146625b40__vf0(uint64_t a1, uint32_t a2);
void *class_146625b40__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
