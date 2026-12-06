#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647b720 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14647b720_vtbl { FD_SLOTS_class_14647b720 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b720_vtbl) == 48, "");
#define FD_FIELDS_class_14647b720 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6];
struct class_14647b720 { union { struct class_14647b720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b720 
#ifdef __cplusplus
struct class_14647b540 * vf4(uint64_t a2); struct class_14647b720 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b720) == 16, "");

struct class_14647b720;

extern const uint8_t g_14647b720[];

struct class_14647b720 *sub_143651c40(void);
void sub_143651c70(uint64_t a1, struct class_14647b720 *a2);

#ifdef __cplusplus
}
#endif
