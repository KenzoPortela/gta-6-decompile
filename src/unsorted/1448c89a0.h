#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146690288 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146690288_vtbl { FD_SLOTS_class_146690288 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690288_vtbl) == 16, "");
#define FD_FIELDS_class_146690288 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146690288 { union { struct class_146690288_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690288 
#ifdef __cplusplus
struct class_146690288 * ctor(); struct class_146690288 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690288) == 32, "");

struct class_146690288;

extern const uint8_t g_146690288[];

struct class_146690288 *sub_1448c89a0(void);
void sub_1448c89d0(uint64_t a1, struct class_146690288 *a2);

#ifdef __cplusplus
}
#endif
