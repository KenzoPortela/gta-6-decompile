#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668dad0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14668dad0_vtbl { FD_SLOTS_class_14668dad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668dad0_vtbl) == 32, "");
#define FD_FIELDS_class_14668dad0 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6];
struct class_14668dad0 { union { struct class_14668dad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668dad0 
#ifdef __cplusplus
struct class_14668dad0 * ctor(); struct class_14670d5d0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668dad0) == 16, "");

struct class_14668dad0;

extern const uint8_t g_14668dad0[];

struct class_14668dad0 *sub_1448d2650(void);
void sub_1448d2680(uint64_t a1, struct class_14668dad0 *a2);

#ifdef __cplusplus
}
#endif
