#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146694560 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146694560_vtbl { FD_SLOTS_class_146694560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694560_vtbl) == 24, "");
#define FD_FIELDS_class_146694560 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146694560 { union { struct class_146694560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694560 
#ifdef __cplusplus
int8_t vf1(struct class_1463cd830 *a2, void *a3); struct class_146694560 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146694560) == 24, "");

struct class_146694560;

extern const uint8_t g_146694560[];

struct class_146694560 *sub_1448bc050(void);
void sub_1448bc090(uint64_t a1, struct class_146694560 *a2);

#ifdef __cplusplus
}
#endif
